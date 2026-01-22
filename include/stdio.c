#include <vararg.c>

import . void write_stdin(i8) from "native.stdin.write";  import . void write_stdout(i8) from "native.stdout.write";  import . void write_stderr(i8) from "native.stderr.write";
import . void write_stdin(u8) from "native.stdin.write";  import . void write_stdout(u8) from "native.stdout.write";  import . void write_stderr(u8) from "native.stderr.write";
import . void write_stdin(i16) from "native.stdin.write"; import . void write_stdout(i16) from "native.stdout.write"; import . void write_stderr(i16) from "native.stderr.write";
import . void write_stdin(u16) from "native.stdin.write"; import . void write_stdout(u16) from "native.stdout.write"; import . void write_stderr(u16) from "native.stderr.write";
import . void write_stdin(i32) from "native.stdin.write"; import . void write_stdout(i32) from "native.stdout.write"; import . void write_stderr(i32) from "native.stderr.write";
import . void write_stdin(u32) from "native.stdin.write"; import . void write_stdout(u32) from "native.stdout.write"; import . void write_stderr(u32) from "native.stderr.write";
import . void write_stdin(i64) from "native.stdin.write"; import . void write_stdout(i64) from "native.stdout.write"; import . void write_stderr(i64) from "native.stderr.write";
import . void write_stdin(u64) from "native.stdin.write"; import . void write_stdout(u64) from "native.stdout.write"; import . void write_stderr(u64) from "native.stderr.write";


//export void putch(i32 buffer, i32 char){
//	if (buffer == 0){
//		
//	} else if (buffer == 1) {
//		
//	} else if (buffer == 2){
//		
//	}
//}

i32 putstr(i8 *str){
	i8 *cptr = ptr;
	i32 len = 0;
	while (*cptr != 0) {
		cptr += 1;
		len += 1;
	}

	i32 len2 = len;
	while (len != 0) {
		write_stdout(*str);
		str += 1;
	}
	return len2;
}

i32 itox(i64 v, i8* buff){
	i8 *strx = "0123456789abcdef";
	i32 written = 0;
	i32 i = 15;

	while (i > 0 && ((v >> (i*4)) & 0xF) == 0){
		i -= 1;
	}

	while (i >= 0){
		i8 nibble = (i8)((v >> (i*4)) & 0xF);
		set(buff, *(strx + nibble));
		buff += 1;
		written += 1;
		i -= 1;
	}

	if (written == 0){
		set(buff, '0');
		written = 1;
	}

	return written;
}

i32 itoX(i64 v, i8* buff){
	i8 *strx = "0123456789ABCDEF";
	i32 written = 0;
	i32 i = 15;

	while (i > 0 && ((v >> (i*4)) & 0xF) == 0){
		i -= 1;
	}

	while (i >= 0){
		i8 nibble = (i8)((v >> (i*4)) & 0xF);
		set(buff, *(strx + nibble));
		buff += 1;
		written += 1;
		i -= 1;
	}

	if (written == 0){
		set(buff, '0');
		written = 1;
	}

	return written;
}



export i32 printf(i8 *format, void *varargs){
	VA_START(varargs);
	i32 length = 0;
	while (*format != (i8)0){
		if (*format == '%'){
			i8 byte = *format;
			format += 1;
			byte = *format;
			if (byte == 'd') {
				i64 *element = (i64 *)VA_NEXT(varargs);
				if (element == (i64 *)0) {return length;}
			}
			if (byte == 'x') {
				i64 *element = (i64 *)VA_NEXT(varargs);
				if (element == (i64 *)0) {return length;}
			}
			
		} else {
			write_stdin(byte);
			length += 1;
			format += 1;
		}
	}
}