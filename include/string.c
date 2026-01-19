export i32 strlen(i32 ptr){
    i32 origin = ptr;
	i32 val = get_u8(ptr);
	while (val != 0) {
		ptr = ptr + 1;
		val = get_u8(ptr);
	}
	return ptr - origin;
}

i32 strdup(i32 src) {
    i32 length = strlen(src);
    i32 dest = malloc(length + 1);
    if (dest == 0){
    	return 0;
    }
    i32 index = 0;
    while (index <= length) {
        set_u8(dest + index, get_u8(src + index));
        index = index + 1;
    }
    return dest;
}

export i32 strcpy(i32 dest, i32 src){
    i32 index = 0;
    i32 char = get_u8(src + index);
	while (char) {
		set_u8(dest + index, char);
		index = index + 1;
	}
	return dest;
}

export i32 strncpy(i32 dest, i32 src, i32 len){
	i32 origin = src;
	i32 count = 0;
	i32 char = get_u8(src);
	while (char && count < len){
		set_u8(dest + count, char);
		count = count + 1;
		char = get_u8(src+count);
	}
	while (count < len){
		set_u8(dest + count, 0);
		count = count + 1;
	}
	return dest;
}

export i32 strcpy_count(i32 dest, i32 src) {
	i32 index = 0;
	i32 ch = get_u8(src + index);
	while (ch != 0) {
		set_u8(dest + index, ch);
		index = index + 1;
		ch = get_u8(src + index);
	}
	set_u8(dest + index, 0); // null-terminate
	return index; // number of bytes copied (excluding null)
}