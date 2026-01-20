import . void abort() from "native.abort";

export void throw(i8* strptr){
	u8 char = 1;
	while (char) {
		char = (u8)*(strptr);
		if (char) {
			write_stderr(char);
			strptr += 1;
		}
	}
	abort();
}