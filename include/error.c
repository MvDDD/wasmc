import . void abort() from "native.abort";

export void throw(i8* strptr){
	i8 char = 0;
	while (1) {
		char = *(strptr);
		if (!char) { break; }
		write_stderr(char);
		strptr += 1;
	}
	abort();
}