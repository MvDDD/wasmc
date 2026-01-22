/*
	// offset 0: currentoffset
	// offset 4: numitems
	// offset 8: void64[] items
*/

void *VA_INIT(){
	i32 *a = (i32 *)malloc(8);
	set(a,(i32)8);
	set(a+1,(i32)0);
	return (void *)a;
}

void *VA_ADD(void *args, i64 d){
	i32 argindex = *((i32*)args);
	void *args2 = realloc(args, argindex+8);
	if (args2 == (void *)0) {
		free(args);
		throw("vararg grow failed");
	}
	
	set((i64*)(((i8*)args)+argindex), d);
	set(((i32*)args), argindex+8);
	
	i32 *numitems = (i32 *)((i8 *)args + 4);
	set(numitems, *numitems + 1);
	return args;
}

void *VA_ADD(void *args, i8 d){return va_add(args, (i64)d);}
void *VA_ADD(void *args, u8 d){return va_add(args, (i64)d);}
void *VA_ADD(void *args, i16 d){return va_add(args, (i64)d);}
void *VA_ADD(void *args, u16 d){return va_add(args, (i64)d);}
void *VA_ADD(void *args, i32 d){return va_add(args, (i64)d);}
void *VA_ADD(void *args, u32 d){return va_add(args, (i64)d);}
void *VA_ADD(void *args, u64 d){return va_add(args, (i64)d);}
void *VA_ADD(void *args, f32 d){
	i64 *a = malloc(8);
	if (a == (i64*)0){
		free(args);
		throw("vararg static cast failed");
	}
	set((f32 *)a, d);
	i64 b = *(a);
	free(a);
	return va_add(args, b);}
void *VA_ADD(void *args, f64 d){
	i64 *a = malloc(8);
	if (a == (i64*)0){
		free(args);
		throw("vararg static cast failed");
	}
	set((f64 *)a, d);
	i64 b = *(a);
	free(a);
	return va_add(args, b);}

void VA_CLEAN(void *args){
	free(args);
}

void VA_START(void *args){
	set((i32 *)args, 8);
}

void *VA_NEXT(void *args){
	i32 *numitems = (i32 *)((i8 *)args + 4);
	if (*numitems == 0){return (void *)0;}
	void *tmp = (void *)((i8 *)args + *(i32 *)args);
	set((i32 *)args, *(i32 *)args + 8);
	set(numitems, *numitems + 1);
	return tmp;
}

i32 VA_LENGTH(void *args){
	return *(i32 *)((i8 *)args + 4);
}