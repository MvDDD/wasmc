import . void write_stdin(i8) from "native.stdin.write";  import . void write_stdout(i8) from "native.stdout.write";  import . void write_stderr(i8) from "native.stderr.write";
import . void write_stdin(u8) from "native.stdin.write";  import . void write_stdout(u8) from "native.stdout.write";  import . void write_stderr(u8) from "native.stderr.write";
import . void write_stdin(i16) from "native.stdin.write"; import . void write_stdout(i16) from "native.stdout.write"; import . void write_stderr(i16) from "native.stderr.write";
import . void write_stdin(u16) from "native.stdin.write"; import . void write_stdout(u16) from "native.stdout.write"; import . void write_stderr(u16) from "native.stderr.write";
import . void write_stdin(i32) from "native.stdin.write"; import . void write_stdout(i32) from "native.stdout.write"; import . void write_stderr(i32) from "native.stderr.write";
import . void write_stdin(u32) from "native.stdin.write"; import . void write_stdout(u32) from "native.stdout.write"; import . void write_stderr(u32) from "native.stderr.write";
import . void write_stdin(i64) from "native.stdin.write"; import . void write_stdout(i64) from "native.stdout.write"; import . void write_stderr(i64) from "native.stderr.write";
import . void write_stdin(u64) from "native.stdin.write"; import . void write_stdout(u64) from "native.stdout.write"; import . void write_stderr(u64) from "native.stderr.write";
/*
export void putch(i32 buffer, i32 char) {
	if (buffer == 0) {
		putch_0(char);
	} else {
		if (buffer == 1) {
			putch_1(char);
			
		} else {
			if (buffer == 2) {
				putch_2(char);
			} else {
				//                writeBuffer(buffer - 2, char);
			}
		}
	}
}

export i32 putstr(i32 ptr) {
	i32 index = 0;
	i32 val = get_u8(ptr);
	while (val != 0) {
		putch(1, val);
		ptr = ptr + 1;
		val = get_u8(ptr);
		index = index + 1;
	}
	return index; // number of characters printed (excluding null)
}

export i32 putstr_err(i32 ptr) {
	i32 index = 0;
	i32 val = get_u8(ptr);
	while (val != 0) {
		putch(2, val);
		ptr = ptr + 1;
		val = get_u8(ptr);
		index = index + 1;
	}
	return index; // number of characters printed (excluding null)
}

export i32 putInt(i32 value, i32 buff) {
    if (value < 0) {
        set_u8(buff, '-');
        // Write digits after minus sign, advance buffer by 1
        return 1 + putInt(-value, buff + 1);
    }

    if (value >= 10) {
        // Write all digits except last, recursively
        i32 len = putInt(value / 10, buff);
        set_u8(buff + len, '0' + (value % 10));
        return len + 1;
    } else {
        // Base case: single digit
        set_u8(buff, '0' + value);
        return 1;
    }
}

// Optional wrapper to add a newline
export void putIntLn(i32 value) {
	i32 b = malloc(10);
	set_u8(b+putInt(value, b),0);
	putstr(b);
	free(b);
}

export i32 snprintf(i32 result, i32 maxlen, i32 format, i32 mem) {
	i32 ptr = format;
	i32 index = 0;
	i32 arg = 0;
	i32 val = get_u8(ptr);
	
	while (val != 0 && index < maxlen - 1) { // Leave space for null
		if (val == '%') {
			ptr += 1;
			val = get_u8(ptr);
			
			if (val == 's') {
				i32 str_ptr = get_i32(mem + arg);
				i32 len = strlen(str_ptr);
				i32 i = 0;
				while (i < len && index < maxlen - 1) {
					set_u8(result + index, get_u8(str_ptr + i));
					index += 1;
					i += 1;
				}
			} else {
				if (val == 'c') {
					set_u8(result + index, get_u8(get_u32(mem + arg)));
					index += 1;
				} else {
					if (val == 'd') {
						index += putInt(get_u32(get_u32(mem + arg)), result+index);
					} else {
					}
				}
			}
			arg += 4;
			ptr += 1;
		} else {
			set_u8(result + index, val);
			index += 1;
			ptr += 1;
		}
		val = get_u8(ptr);
	}
	
	set_u8(result + index, 0); // Null-terminate
	return index;
}*/