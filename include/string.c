i32 strlen(i8* ptr){
	i32 count = 0;
	while (*ptr != 0) {
		ptr += 1;
		count += 1;
	}
	return count;
}

i8* strdup(i8* src) {
	i32 length = strlen(src);
	i8 *dest = (i8*)malloc(length + 1);
	if (dest == (i8*)0){
		return (i8*)0;
	}
	i8 *d2 = dest;
	while (*src != 0) {
		set(d2, *src);
		src += 1;
		d2 += 1;
	}
	set(d2, (i8)0);
	return dest;
}


native void *memcpy(void*a,void*b,i32 c){
	local i32 srcorigin;
	local i32 src;
	local i32 dst;
	local i32 len;
	a;local.set dst;
	b;local.tee src;local.set srcorigin;
	c;local.set len;
	
	local.get len;
	i32.const 8;
	i32.gt_u;
	if void;
		block void;
			loop void;
								local.get src;
								i32.const 8;
							i32.rem_u;
						i32.eqz;
								local.get dst;
								i32.const 8;
							i32.rem_u;
						i32.eqz;
					i32.and;
				br_if 1;
					local.get dest;
					local.get src;
					i32.load8;
					i32.store8;
					local.get src;
					i32.const 1;
					i32.add;
					local.set src;
					local.get dst;
					i32.const 1;
					i32.add;
					local.set dst;
					local.get len;
					i32.const 1;
					i32.sub;
					local.set len;
				br 0;
			end;
		end;
	end;
	
	
	
	block void;
			loop void;
			i32.const 0;
			local.get len;
			i32.eq;
		br_if 1;
		if void;
			local.get dest;
			local.get src;
			i64.load;
			i64.store;
			local.get src;
			i32.const 8;
			i32.add;
			local.set src;
			local.get dst;
			i32.const 8;
			i32.add;
			local.set dst;
			local.get len;
			i32.const 8;
			i32.sub;
			local.set len;
		else;
			local.get dest;
			local.get src;
			i32.load8;
			i32.store8;
			local.get src;
			i32.const 1;
			i32.add;
			local.set src;
			local.get dst;
			i32.const 1;
			i32.add;
			local.set dst;
			local.get len;
			i32.const 1;
			i32.sub;
			local.set len;
		end;
		br 0;
		end;
	end;
	local.get srcorigin;
}

i8 *stpcpy(i8 *dst, i8 *src) {
	i32 len = strlen(src);
	memcpy((void *)dst, (void *)src, len);
	set(dst + len, (i8)0);
	return dst + len;
}

export i32 strcpy(i8 *dst, i8 *src){
	return memcpy((void *)dst, (void *)src, strlen(src));
}

export i32 strncpy(i8* dst, i8* src, i32 len){
	i32 count = 0;
	while (count < len && *src != (i8)0){
		set(dst, *src);
		dst+=1;src+=1;count+=1;
	}
	set(dst,(i8)0);
}