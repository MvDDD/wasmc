import . void abort() from "abort";


export void throw(i8* strptr){
	while (1) {
		i32 char = get_i8(strptr);
		if (!char) { return; }
		write_stderr(char);
		strptr += 1;
	}
	abort();
}