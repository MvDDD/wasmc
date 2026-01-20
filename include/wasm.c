native inline void set(i32* a, i32 b){a;b;i32.store;}
native inline void set(i32** a, i32* b){a;b;i32.store;}
native inline void set(i8* a, i8 b){a;b;i32.store8_s;}
// native inline i32 get(i32* a){a;i32.load;}
// native inline i32* get(i32** a){a;i32.load;}
// native inline i8 get(i8* a){a;b;i32.load8_s;}

// native inline f32** cast_f32**(f32 a){a;}

// native inline f32 cast_f32(f64 a) {a;f32.demote_f64;}
// native inline f32 cast_f32(i32 a) {a;f32.convert_i32_s;}
// native inline f32 cast_f32(i64 a) {a;f32.convert_i64_s;}
// native inline f64 cast_f64(f32 a) {a;f64.promote_f32;}
// native inline f64 cast_f64(i32 a) {a;f64.convert_i32_s;}
// native inline f64 cast_f64(i64 a) {a;f64.convert_i64_s;}
// native inline i32 cast_i32(i64 a) {a;i32.wrap_i64;}
// native inline i64 cast_i64(i32 a) {a;i64.extend_i32_s;}
// native inline f32 cast_f32(u64 a) {a;f32.convert_i64_u;}
// native inline f64 cast_f64(u32 a) {a;f64.convert_i32_u;}
// native inline i64 cast_i64(u32 a) {a;i64.extend_i32_u;}
// native inline i64 cast_i64(u64 a) {a;i64.convert_i64_u;}



// native inline f32 *(f32 a, f32 b) {a;b;f32.mul;}
// native inline f32 *(f32* a) {a;f32.load;}
// native inline f32 +(f32 a, f32 b) {a;b;f32.add;}
// native inline f32 -(f32 a, f32 b) {a;b;f32.sub;}
// native inline f32 /(f32 a, f32 b) {a;b;f32.div;}
// native inline f32 cast_f32(f32 a) {a;}
// native inline f32 cast_f32(f32* a) {a;}
// native inline f32 cast_f32(f32** a) {a;}
// native inline f32 cast_f32(f32*** a) {a;}
// native inline f32 cast_f32(f32**** a) {a;}
// native inline f32 cast_f32(f32***** a) {a;}
// native inline f32 cast_f32(f32****** a) {a;}
// native inline f32 cast_f32(f64 a) {a;}
// native inline f32 cast_f32(f64* a) {a;}
// native inline f32 cast_f32(f64** a) {a;}
// native inline f32 cast_f32(f64*** a) {a;}
// native inline f32 cast_f32(f64**** a) {a;}
// native inline f32 cast_f32(f64***** a) {a;}
// native inline f32 cast_f32(f64****** a) {a;}
// native inline f32 cast_f32(i16 a) {a;}
// native inline f32 cast_f32(i16* a) {a;}
// native inline f32 cast_f32(i16** a) {a;}
// native inline f32 cast_f32(i16*** a) {a;}
// native inline f32 cast_f32(i16**** a) {a;}
// native inline f32 cast_f32(i16***** a) {a;}
// native inline f32 cast_f32(i16****** a) {a;}
// native inline f32 cast_f32(i32 a) {a;}
// native inline f32 cast_f32(i32* a) {a;}
// native inline f32 cast_f32(i32** a) {a;}
// native inline f32 cast_f32(i32*** a) {a;}
// native inline f32 cast_f32(i32**** a) {a;}
// native inline f32 cast_f32(i32***** a) {a;}
// native inline f32 cast_f32(i32****** a) {a;}
// native inline f32 cast_f32(i64 a) {a;}
// native inline f32 cast_f32(i64* a) {a;}
// native inline f32 cast_f32(i64** a) {a;}
// native inline f32 cast_f32(i64*** a) {a;}
// native inline f32 cast_f32(i64**** a) {a;}
// native inline f32 cast_f32(i64***** a) {a;}
// native inline f32 cast_f32(i64****** a) {a;}
// native inline f32 cast_f32(i8 a) {a;}
// native inline f32 cast_f32(i8* a) {a;}
// native inline f32 cast_f32(i8** a) {a;}
// native inline f32 cast_f32(i8*** a) {a;}
// native inline f32 cast_f32(i8**** a) {a;}
// native inline f32 cast_f32(i8***** a) {a;}
// native inline f32 cast_f32(i8****** a) {a;}
// native inline f32 cast_f32(void* a) {a;}
// native inline f32 cast_f32(void** a) {a;}
// native inline f32 cast_f32(void*** a) {a;}
// native inline f32 cast_f32(void**** a) {a;}
// native inline f32 cast_f32(void***** a) {a;}
// native inline f32 cast_f32(void****** a) {a;}
// native inline f32 copysign(f32 a, f32 b) {a;b;f32.copysign;}
// native inline f32 max(f32 a, f32 b) {a;b;f32.max;}
// native inline f32 min(f32 a, f32 b) {a;b;f32.min;}
// native inline f32* *(f32* a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline f32* *(f32** a) {a;i32.load32_u;}
// native inline f32* +(f32* a, i32 b) {a;b;i32.const 4;i32.mul;i32.add;}
// native inline f32* -(f32* a, i32 b) {a;b;i32.const 4;i32.mul;i32.sub;}
// native inline f32* /(f32* a, i32 b) {a;b;i32.const 4;i32.mul;i32.div_s;}
// native inline f32* cast_f32_ptr(f32 a) {a;}
// native inline f32* cast_f32_ptr(f32* a) {a;}
// native inline f32* cast_f32_ptr(f32** a) {a;}
// native inline f32* cast_f32_ptr(f32*** a) {a;}
// native inline f32* cast_f32_ptr(f32**** a) {a;}
// native inline f32* cast_f32_ptr(f32***** a) {a;}
// native inline f32* cast_f32_ptr(f32****** a) {a;}
// native inline f32* cast_f32_ptr(f64 a) {a;}
// native inline f32* cast_f32_ptr(f64* a) {a;}
// native inline f32* cast_f32_ptr(f64** a) {a;}
// native inline f32* cast_f32_ptr(f64*** a) {a;}
// native inline f32* cast_f32_ptr(f64**** a) {a;}
// native inline f32* cast_f32_ptr(f64***** a) {a;}
// native inline f32* cast_f32_ptr(f64****** a) {a;}
// native inline f32* cast_f32_ptr(i16 a) {a;}
// native inline f32* cast_f32_ptr(i16* a) {a;}
// native inline f32* cast_f32_ptr(i16** a) {a;}
// native inline f32* cast_f32_ptr(i16*** a) {a;}
// native inline f32* cast_f32_ptr(i16**** a) {a;}
// native inline f32* cast_f32_ptr(i16***** a) {a;}
// native inline f32* cast_f32_ptr(i16****** a) {a;}
// native inline f32* cast_f32_ptr(i32 a) {a;}
// native inline f32* cast_f32_ptr(i32* a) {a;}
// native inline f32* cast_f32_ptr(i32** a) {a;}
// native inline f32* cast_f32_ptr(i32*** a) {a;}
// native inline f32* cast_f32_ptr(i32**** a) {a;}
// native inline f32* cast_f32_ptr(i32***** a) {a;}
// native inline f32* cast_f32_ptr(i32****** a) {a;}
// native inline f32* cast_f32_ptr(i64 a) {a;}
// native inline f32* cast_f32_ptr(i64* a) {a;}
// native inline f32* cast_f32_ptr(i64** a) {a;}
// native inline f32* cast_f32_ptr(i64*** a) {a;}
// native inline f32* cast_f32_ptr(i64**** a) {a;}
// native inline f32* cast_f32_ptr(i64***** a) {a;}
// native inline f32* cast_f32_ptr(i64****** a) {a;}
// native inline f32* cast_f32_ptr(i8 a) {a;}
// native inline f32* cast_f32_ptr(i8* a) {a;}
// native inline f32* cast_f32_ptr(i8** a) {a;}
// native inline f32* cast_f32_ptr(i8*** a) {a;}
// native inline f32* cast_f32_ptr(i8**** a) {a;}
// native inline f32* cast_f32_ptr(i8***** a) {a;}
// native inline f32* cast_f32_ptr(i8****** a) {a;}
// native inline f32* cast_f32_ptr(void* a) {a;}
// native inline f32* cast_f32_ptr(void** a) {a;}
// native inline f32* cast_f32_ptr(void*** a) {a;}
// native inline f32* cast_f32_ptr(void**** a) {a;}
// native inline f32* cast_f32_ptr(void***** a) {a;}
// native inline f32* cast_f32_ptr(void****** a) {a;}
// native inline f32** *(f32** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline f32** *(f32*** a) {a;i32.load32_u;}
// native inline f32** +(f32** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline f32** -(f32** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline f32** /(f32** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline f32** cast_f32_ptr_ptr(f32 a) {a;}
// native inline f32** cast_f32_ptr_ptr(f32* a) {a;}
// native inline f32** cast_f32_ptr_ptr(f32** a) {a;}
// native inline f32** cast_f32_ptr_ptr(f32*** a) {a;}
// native inline f32** cast_f32_ptr_ptr(f32**** a) {a;}
// native inline f32** cast_f32_ptr_ptr(f32***** a) {a;}
// native inline f32** cast_f32_ptr_ptr(f32****** a) {a;}
// native inline f32** cast_f32_ptr_ptr(f64 a) {a;}
// native inline f32** cast_f32_ptr_ptr(f64* a) {a;}
// native inline f32** cast_f32_ptr_ptr(f64** a) {a;}
// native inline f32** cast_f32_ptr_ptr(f64*** a) {a;}
// native inline f32** cast_f32_ptr_ptr(f64**** a) {a;}
// native inline f32** cast_f32_ptr_ptr(f64***** a) {a;}
// native inline f32** cast_f32_ptr_ptr(f64****** a) {a;}
// native inline f32** cast_f32_ptr_ptr(i16 a) {a;}
// native inline f32** cast_f32_ptr_ptr(i16* a) {a;}
// native inline f32** cast_f32_ptr_ptr(i16** a) {a;}
// native inline f32** cast_f32_ptr_ptr(i16*** a) {a;}
// native inline f32** cast_f32_ptr_ptr(i16**** a) {a;}
// native inline f32** cast_f32_ptr_ptr(i16***** a) {a;}
// native inline f32** cast_f32_ptr_ptr(i16****** a) {a;}
// native inline f32** cast_f32_ptr_ptr(i32 a) {a;}
// native inline f32** cast_f32_ptr_ptr(i32* a) {a;}
// native inline f32** cast_f32_ptr_ptr(i32** a) {a;}
// native inline f32** cast_f32_ptr_ptr(i32*** a) {a;}
// native inline f32** cast_f32_ptr_ptr(i32**** a) {a;}
// native inline f32** cast_f32_ptr_ptr(i32***** a) {a;}
// native inline f32** cast_f32_ptr_ptr(i32****** a) {a;}
// native inline f32** cast_f32_ptr_ptr(i64 a) {a;}
// native inline f32** cast_f32_ptr_ptr(i64* a) {a;}
// native inline f32** cast_f32_ptr_ptr(i64** a) {a;}
// native inline f32** cast_f32_ptr_ptr(i64*** a) {a;}
// native inline f32** cast_f32_ptr_ptr(i64**** a) {a;}
// native inline f32** cast_f32_ptr_ptr(i64***** a) {a;}
// native inline f32** cast_f32_ptr_ptr(i64****** a) {a;}
// native inline f32** cast_f32_ptr_ptr(i8 a) {a;}
// native inline f32** cast_f32_ptr_ptr(i8* a) {a;}
// native inline f32** cast_f32_ptr_ptr(i8** a) {a;}
// native inline f32** cast_f32_ptr_ptr(i8*** a) {a;}
// native inline f32** cast_f32_ptr_ptr(i8**** a) {a;}
// native inline f32** cast_f32_ptr_ptr(i8***** a) {a;}
// native inline f32** cast_f32_ptr_ptr(i8****** a) {a;}
// native inline f32** cast_f32_ptr_ptr(void* a) {a;}
// native inline f32** cast_f32_ptr_ptr(void** a) {a;}
// native inline f32** cast_f32_ptr_ptr(void*** a) {a;}
// native inline f32** cast_f32_ptr_ptr(void**** a) {a;}
// native inline f32** cast_f32_ptr_ptr(void***** a) {a;}
// native inline f32** cast_f32_ptr_ptr(void****** a) {a;}
// native inline f32*** *(f32*** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline f32*** *(f32**** a) {a;i32.load32_u;}
// native inline f32*** +(f32*** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline f32*** -(f32*** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline f32*** /(f32*** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline f32*** cast_f32_ptr_ptr_ptr(f32 a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(f32* a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(f32** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(f32*** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(f32**** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(f32***** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(f32****** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(f64 a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(f64* a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(f64** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(f64*** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(f64**** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(f64***** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(f64****** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i16 a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i16* a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i16** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i16*** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i16**** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i16***** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i16****** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i32 a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i32* a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i32** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i32*** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i32**** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i32***** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i32****** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i64 a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i64* a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i64** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i64*** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i64**** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i64***** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i64****** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i8 a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i8* a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i8** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i8*** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i8**** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i8***** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(i8****** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(void* a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(void** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(void*** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(void**** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(void***** a) {a;}
// native inline f32*** cast_f32_ptr_ptr_ptr(void****** a) {a;}
// native inline f32**** *(f32**** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline f32**** *(f32***** a) {a;i32.load32_u;}
// native inline f32**** +(f32**** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline f32**** -(f32**** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline f32**** /(f32**** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(f32 a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(f32* a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(f32** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(f32*** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(f32**** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(f32***** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(f32****** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(f64 a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(f64* a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(f64** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(f64*** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(f64**** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(f64***** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(f64****** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i16 a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i16* a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i16** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i16*** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i16**** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i16***** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i16****** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i32 a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i32* a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i32** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i32*** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i32**** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i32***** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i32****** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i64 a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i64* a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i64** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i64*** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i64**** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i64***** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i64****** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i8 a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i8* a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i8** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i8*** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i8**** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i8***** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(i8****** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(void* a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(void** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(void*** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(void**** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(void***** a) {a;}
// native inline f32**** cast_f32_ptr_ptr_ptr_ptr(void****** a) {a;}
// native inline f32***** *(f32***** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline f32***** *(f32****** a) {a;i32.load32_u;}
// native inline f32***** +(f32***** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline f32***** -(f32***** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline f32***** /(f32***** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(f32 a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(f32* a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(f32** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(f32*** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(f32**** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(f32***** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(f32****** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(f64 a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(f64* a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(f64** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(f64*** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(f64**** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(f64***** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(f64****** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i16 a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i16* a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i16** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i16*** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i16**** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i16***** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i16****** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i32 a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i32* a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i32** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i32*** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i32**** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i32***** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i32****** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i64 a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i64* a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i64** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i64*** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i64**** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i64***** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i64****** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i8 a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i8* a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i8** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i8*** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i8**** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i8***** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(i8****** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(void* a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(void** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(void*** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(void**** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(void***** a) {a;}
// native inline f32***** cast_f32_ptr_ptr_ptr_ptr_ptr(void****** a) {a;}
// native inline f32****** *(f32****** a, i32 b) {a;b;i32.const 4;i32.mul;i32.mul;}
// native inline f32****** +(f32****** a, i32 b) {a;b;i32.const 4;i32.mul;i32.add;}
// native inline f32****** -(f32****** a, i32 b) {a;b;i32.const 4;i32.mul;i32.sub;}
// native inline f32****** /(f32****** a, i32 b) {a;b;i32.const 4;i32.mul;i32.div_s;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(f32 a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(f32* a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(f32** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(f32*** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(f32**** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(f32***** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(f32****** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(f64 a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(f64* a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(f64** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(f64*** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(f64**** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(f64***** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(f64****** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i16 a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i16* a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i16** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i16*** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i16**** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i16***** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i16****** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i32 a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i32* a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i32** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i32*** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i32**** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i32***** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i32****** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i64 a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i64* a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i64** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i64*** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i64**** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i64***** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i64****** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i8 a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i8* a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i8** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i8*** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i8**** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i8***** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(i8****** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(void* a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(void** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(void*** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(void**** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(void***** a) {a;}
// native inline f32****** cast_f32_ptr_ptr_ptr_ptr_ptr_ptr(void****** a) {a;}
// native inline f64 *(f64 a, f64 b) {a;b;f64.mul;}
// native inline f64 *(f64* a) {a;f64.load;}
// native inline f64 +(f64 a, f64 b) {a;b;f64.add;}
// native inline f64 -(f64 a, f64 b) {a;b;f64.sub;}
// native inline f64 /(f64 a, f64 b) {a;b;f64.div;}
// native inline f64 cast_f64(f32 a) {a;}
// native inline f64 cast_f64(f32* a) {a;}
// native inline f64 cast_f64(f32** a) {a;}
// native inline f64 cast_f64(f32*** a) {a;}
// native inline f64 cast_f64(f32**** a) {a;}
// native inline f64 cast_f64(f32***** a) {a;}
// native inline f64 cast_f64(f32****** a) {a;}
// native inline f64 cast_f64(f64 a) {a;}
// native inline f64 cast_f64(f64* a) {a;}
// native inline f64 cast_f64(f64** a) {a;}
// native inline f64 cast_f64(f64*** a) {a;}
// native inline f64 cast_f64(f64**** a) {a;}
// native inline f64 cast_f64(f64***** a) {a;}
// native inline f64 cast_f64(f64****** a) {a;}
// native inline f64 cast_f64(i16 a) {a;}
// native inline f64 cast_f64(i16* a) {a;}
// native inline f64 cast_f64(i16** a) {a;}
// native inline f64 cast_f64(i16*** a) {a;}
// native inline f64 cast_f64(i16**** a) {a;}
// native inline f64 cast_f64(i16***** a) {a;}
// native inline f64 cast_f64(i16****** a) {a;}
// native inline f64 cast_f64(i32 a) {a;}
// native inline f64 cast_f64(i32* a) {a;}
// native inline f64 cast_f64(i32** a) {a;}
// native inline f64 cast_f64(i32*** a) {a;}
// native inline f64 cast_f64(i32**** a) {a;}
// native inline f64 cast_f64(i32***** a) {a;}
// native inline f64 cast_f64(i32****** a) {a;}
// native inline f64 cast_f64(i64 a) {a;}
// native inline f64 cast_f64(i64* a) {a;}
// native inline f64 cast_f64(i64** a) {a;}
// native inline f64 cast_f64(i64*** a) {a;}
// native inline f64 cast_f64(i64**** a) {a;}
// native inline f64 cast_f64(i64***** a) {a;}
// native inline f64 cast_f64(i64****** a) {a;}
// native inline f64 cast_f64(i8 a) {a;}
// native inline f64 cast_f64(i8* a) {a;}
// native inline f64 cast_f64(i8** a) {a;}
// native inline f64 cast_f64(i8*** a) {a;}
// native inline f64 cast_f64(i8**** a) {a;}
// native inline f64 cast_f64(i8***** a) {a;}
// native inline f64 cast_f64(i8****** a) {a;}
// native inline f64 cast_f64(void* a) {a;}
// native inline f64 cast_f64(void** a) {a;}
// native inline f64 cast_f64(void*** a) {a;}
// native inline f64 cast_f64(void**** a) {a;}
// native inline f64 cast_f64(void***** a) {a;}
// native inline f64 cast_f64(void****** a) {a;}
// native inline f64 copysign(f64 a, f64 b) {a;b;f64.copysign;}
// native inline f64 max(f64 a, f64 b) {a;b;f64.max;}
// native inline f64 min(f64 a, f64 b) {a;b;f64.min;}
// native inline f64* *(f64* a, i32 b) {a;i32.const 3;i32.shl;i32.mul;}
// native inline f64* *(f64** a) {a;i32.load32_u;}
// native inline f64* +(f64* a, i32 b) {a;i32.const 3;i32.shl;i32.add;}
// native inline f64* -(f64* a, i32 b) {a;i32.const 3;i32.shl;i32.sub;}
// native inline f64* /(f64* a, i32 b) {a;i32.const 3;i32.shl;i32.div_s;}
// native inline f64* cast_f64_ptr(f32 a) {a;}
// native inline f64* cast_f64_ptr(f32* a) {a;}
// native inline f64* cast_f64_ptr(f32** a) {a;}
// native inline f64* cast_f64_ptr(f32*** a) {a;}
// native inline f64* cast_f64_ptr(f32**** a) {a;}
// native inline f64* cast_f64_ptr(f32***** a) {a;}
// native inline f64* cast_f64_ptr(f32****** a) {a;}
// native inline f64* cast_f64_ptr(f64 a) {a;}
// native inline f64* cast_f64_ptr(f64* a) {a;}
// native inline f64* cast_f64_ptr(f64** a) {a;}
// native inline f64* cast_f64_ptr(f64*** a) {a;}
// native inline f64* cast_f64_ptr(f64**** a) {a;}
// native inline f64* cast_f64_ptr(f64***** a) {a;}
// native inline f64* cast_f64_ptr(f64****** a) {a;}
// native inline f64* cast_f64_ptr(i16 a) {a;}
// native inline f64* cast_f64_ptr(i16* a) {a;}
// native inline f64* cast_f64_ptr(i16** a) {a;}
// native inline f64* cast_f64_ptr(i16*** a) {a;}
// native inline f64* cast_f64_ptr(i16**** a) {a;}
// native inline f64* cast_f64_ptr(i16***** a) {a;}
// native inline f64* cast_f64_ptr(i16****** a) {a;}
// native inline f64* cast_f64_ptr(i32 a) {a;}
// native inline f64* cast_f64_ptr(i32* a) {a;}
// native inline f64* cast_f64_ptr(i32** a) {a;}
// native inline f64* cast_f64_ptr(i32*** a) {a;}
// native inline f64* cast_f64_ptr(i32**** a) {a;}
// native inline f64* cast_f64_ptr(i32***** a) {a;}
// native inline f64* cast_f64_ptr(i32****** a) {a;}
// native inline f64* cast_f64_ptr(i64 a) {a;}
// native inline f64* cast_f64_ptr(i64* a) {a;}
// native inline f64* cast_f64_ptr(i64** a) {a;}
// native inline f64* cast_f64_ptr(i64*** a) {a;}
// native inline f64* cast_f64_ptr(i64**** a) {a;}
// native inline f64* cast_f64_ptr(i64***** a) {a;}
// native inline f64* cast_f64_ptr(i64****** a) {a;}
// native inline f64* cast_f64_ptr(i8 a) {a;}
// native inline f64* cast_f64_ptr(i8* a) {a;}
// native inline f64* cast_f64_ptr(i8** a) {a;}
// native inline f64* cast_f64_ptr(i8*** a) {a;}
// native inline f64* cast_f64_ptr(i8**** a) {a;}
// native inline f64* cast_f64_ptr(i8***** a) {a;}
// native inline f64* cast_f64_ptr(i8****** a) {a;}
// native inline f64* cast_f64_ptr(void* a) {a;}
// native inline f64* cast_f64_ptr(void** a) {a;}
// native inline f64* cast_f64_ptr(void*** a) {a;}
// native inline f64* cast_f64_ptr(void**** a) {a;}
// native inline f64* cast_f64_ptr(void***** a) {a;}
// native inline f64* cast_f64_ptr(void****** a) {a;}
// native inline f64** *(f64** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline f64** *(f64*** a) {a;i32.load32_u;}
// native inline f64** +(f64** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline f64** -(f64** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline f64** /(f64** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline f64** cast_f64_ptr_ptr(f32 a) {a;}
// native inline f64** cast_f64_ptr_ptr(f32* a) {a;}
// native inline f64** cast_f64_ptr_ptr(f32** a) {a;}
// native inline f64** cast_f64_ptr_ptr(f32*** a) {a;}
// native inline f64** cast_f64_ptr_ptr(f32**** a) {a;}
// native inline f64** cast_f64_ptr_ptr(f32***** a) {a;}
// native inline f64** cast_f64_ptr_ptr(f32****** a) {a;}
// native inline f64** cast_f64_ptr_ptr(f64 a) {a;}
// native inline f64** cast_f64_ptr_ptr(f64* a) {a;}
// native inline f64** cast_f64_ptr_ptr(f64** a) {a;}
// native inline f64** cast_f64_ptr_ptr(f64*** a) {a;}
// native inline f64** cast_f64_ptr_ptr(f64**** a) {a;}
// native inline f64** cast_f64_ptr_ptr(f64***** a) {a;}
// native inline f64** cast_f64_ptr_ptr(f64****** a) {a;}
// native inline f64** cast_f64_ptr_ptr(i16 a) {a;}
// native inline f64** cast_f64_ptr_ptr(i16* a) {a;}
// native inline f64** cast_f64_ptr_ptr(i16** a) {a;}
// native inline f64** cast_f64_ptr_ptr(i16*** a) {a;}
// native inline f64** cast_f64_ptr_ptr(i16**** a) {a;}
// native inline f64** cast_f64_ptr_ptr(i16***** a) {a;}
// native inline f64** cast_f64_ptr_ptr(i16****** a) {a;}
// native inline f64** cast_f64_ptr_ptr(i32 a) {a;}
// native inline f64** cast_f64_ptr_ptr(i32* a) {a;}
// native inline f64** cast_f64_ptr_ptr(i32** a) {a;}
// native inline f64** cast_f64_ptr_ptr(i32*** a) {a;}
// native inline f64** cast_f64_ptr_ptr(i32**** a) {a;}
// native inline f64** cast_f64_ptr_ptr(i32***** a) {a;}
// native inline f64** cast_f64_ptr_ptr(i32****** a) {a;}
// native inline f64** cast_f64_ptr_ptr(i64 a) {a;}
// native inline f64** cast_f64_ptr_ptr(i64* a) {a;}
// native inline f64** cast_f64_ptr_ptr(i64** a) {a;}
// native inline f64** cast_f64_ptr_ptr(i64*** a) {a;}
// native inline f64** cast_f64_ptr_ptr(i64**** a) {a;}
// native inline f64** cast_f64_ptr_ptr(i64***** a) {a;}
// native inline f64** cast_f64_ptr_ptr(i64****** a) {a;}
// native inline f64** cast_f64_ptr_ptr(i8 a) {a;}
// native inline f64** cast_f64_ptr_ptr(i8* a) {a;}
// native inline f64** cast_f64_ptr_ptr(i8** a) {a;}
// native inline f64** cast_f64_ptr_ptr(i8*** a) {a;}
// native inline f64** cast_f64_ptr_ptr(i8**** a) {a;}
// native inline f64** cast_f64_ptr_ptr(i8***** a) {a;}
// native inline f64** cast_f64_ptr_ptr(i8****** a) {a;}
// native inline f64** cast_f64_ptr_ptr(void* a) {a;}
// native inline f64** cast_f64_ptr_ptr(void** a) {a;}
// native inline f64** cast_f64_ptr_ptr(void*** a) {a;}
// native inline f64** cast_f64_ptr_ptr(void**** a) {a;}
// native inline f64** cast_f64_ptr_ptr(void***** a) {a;}
// native inline f64** cast_f64_ptr_ptr(void****** a) {a;}
// native inline f64*** *(f64*** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline f64*** *(f64**** a) {a;i32.load32_u;}
// native inline f64*** +(f64*** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline f64*** -(f64*** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline f64*** /(f64*** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline f64*** cast_f64_ptr_ptr_ptr(f32 a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(f32* a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(f32** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(f32*** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(f32**** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(f32***** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(f32****** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(f64 a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(f64* a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(f64** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(f64*** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(f64**** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(f64***** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(f64****** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i16 a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i16* a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i16** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i16*** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i16**** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i16***** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i16****** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i32 a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i32* a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i32** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i32*** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i32**** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i32***** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i32****** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i64 a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i64* a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i64** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i64*** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i64**** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i64***** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i64****** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i8 a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i8* a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i8** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i8*** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i8**** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i8***** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(i8****** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(void* a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(void** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(void*** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(void**** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(void***** a) {a;}
// native inline f64*** cast_f64_ptr_ptr_ptr(void****** a) {a;}
// native inline f64**** *(f64**** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline f64**** *(f64***** a) {a;i32.load32_u;}
// native inline f64**** +(f64**** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline f64**** -(f64**** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline f64**** /(f64**** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(f32 a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(f32* a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(f32** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(f32*** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(f32**** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(f32***** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(f32****** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(f64 a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(f64* a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(f64** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(f64*** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(f64**** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(f64***** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(f64****** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i16 a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i16* a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i16** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i16*** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i16**** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i16***** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i16****** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i32 a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i32* a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i32** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i32*** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i32**** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i32***** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i32****** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i64 a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i64* a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i64** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i64*** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i64**** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i64***** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i64****** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i8 a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i8* a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i8** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i8*** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i8**** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i8***** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(i8****** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(void* a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(void** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(void*** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(void**** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(void***** a) {a;}
// native inline f64**** cast_f64_ptr_ptr_ptr_ptr(void****** a) {a;}
// native inline f64***** *(f64***** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline f64***** *(f64****** a) {a;i32.load32_u;}
// native inline f64***** +(f64***** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline f64***** -(f64***** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline f64***** /(f64***** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(f32 a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(f32* a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(f32** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(f32*** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(f32**** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(f32***** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(f32****** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(f64 a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(f64* a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(f64** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(f64*** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(f64**** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(f64***** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(f64****** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i16 a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i16* a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i16** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i16*** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i16**** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i16***** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i16****** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i32 a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i32* a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i32** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i32*** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i32**** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i32***** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i32****** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i64 a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i64* a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i64** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i64*** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i64**** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i64***** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i64****** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i8 a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i8* a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i8** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i8*** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i8**** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i8***** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(i8****** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(void* a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(void** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(void*** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(void**** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(void***** a) {a;}
// native inline f64***** cast_f64_ptr_ptr_ptr_ptr_ptr(void****** a) {a;}
// native inline f64****** *(f64****** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline f64****** +(f64****** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline f64****** -(f64****** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline f64****** /(f64****** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(f32 a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(f32* a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(f32** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(f32*** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(f32**** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(f32***** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(f32****** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(f64 a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(f64* a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(f64** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(f64*** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(f64**** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(f64***** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(f64****** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i16 a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i16* a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i16** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i16*** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i16**** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i16***** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i16****** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i32 a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i32* a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i32** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i32*** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i32**** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i32***** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i32****** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i64 a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i64* a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i64** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i64*** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i64**** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i64***** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i64****** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i8 a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i8* a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i8** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i8*** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i8**** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i8***** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(i8****** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(void* a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(void** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(void*** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(void**** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(void***** a) {a;}
// native inline f64****** cast_f64_ptr_ptr_ptr_ptr_ptr_ptr(void****** a) {a;}
// native inline i16 %(i16 a, i16 b) {a;b;i32.rem_s;}
// native inline i16 &(i16 a, i16 b) {a;b;i32.and;}
// native inline i16 *(i16 a, i16 b) {a;b;i32.mul;}
// native inline i16 *(i16* a) {a;i32.load16_s;}
// native inline i16 +(i16 a, i16 b) {a;b;i32.add;i32.extend16_s;}
// native inline i16 -(i16 a) {;i32.const 0; a; i32.sub;}
// native inline i16 -(i16 a, i16 b) {a;b;i32.sub;}
// native inline i16 /(i16 a, i16 b) {a;b;i32.div_s;}
// native inline i16 <<(i16 a, i16 b) {a;b;i32.shl;}
// native inline i16 <<<(i16 a, i16 b) {a;b;i32.rotl;}
// native inline i16 >>(i16 a, i16 b) {a;b;i32.shr_s;}
// native inline i16 >>>(i16 a, i16 b) {a;b;i32.shr;}
// native inline i16 ^(i16 a, i16 b) {a;b;i32.xor;}
// native inline i16 __builtin_clz(i16 a) {a;i32.const 0b1111111111111111;i32.and;i32.clz;i32.const 16;i32.sub;}
// native inline i16 __builtin_ctz(i16 a) {a;i32.const 0b11111111111111110000000000000000;i32.or ;i32.ctz;}
// native inline i16 __builtin_ones(i16 a) {a;i32.const 0b1111111111111111;i32.and;i32.popcnt;}
// native inline i16 cast_i16(f32 a) {a;}
// native inline i16 cast_i16(f32* a) {a;}
// native inline i16 cast_i16(f32** a) {a;}
// native inline i16 cast_i16(f32*** a) {a;}
// native inline i16 cast_i16(f32**** a) {a;}
// native inline i16 cast_i16(f32***** a) {a;}
// native inline i16 cast_i16(f32****** a) {a;}
// native inline i16 cast_i16(f64 a) {a;}
// native inline i16 cast_i16(f64* a) {a;}
// native inline i16 cast_i16(f64** a) {a;}
// native inline i16 cast_i16(f64*** a) {a;}
// native inline i16 cast_i16(f64**** a) {a;}
// native inline i16 cast_i16(f64***** a) {a;}
// native inline i16 cast_i16(f64****** a) {a;}
// native inline i16 cast_i16(i16 a) {a;}
// native inline i16 cast_i16(i16* a) {a;}
// native inline i16 cast_i16(i16** a) {a;}
// native inline i16 cast_i16(i16*** a) {a;}
// native inline i16 cast_i16(i16**** a) {a;}
// native inline i16 cast_i16(i16***** a) {a;}
// native inline i16 cast_i16(i16****** a) {a;}
// native inline i16 cast_i16(i32 a) {a;}
// native inline i16 cast_i16(i32* a) {a;}
// native inline i16 cast_i16(i32** a) {a;}
// native inline i16 cast_i16(i32*** a) {a;}
// native inline i16 cast_i16(i32**** a) {a;}
// native inline i16 cast_i16(i32***** a) {a;}
// native inline i16 cast_i16(i32****** a) {a;}
// native inline i16 cast_i16(i64 a) {a;}
// native inline i16 cast_i16(i64* a) {a;}
// native inline i16 cast_i16(i64** a) {a;}
// native inline i16 cast_i16(i64*** a) {a;}
// native inline i16 cast_i16(i64**** a) {a;}
// native inline i16 cast_i16(i64***** a) {a;}
// native inline i16 cast_i16(i64****** a) {a;}
// native inline i16 cast_i16(i8 a) {a;}
// native inline i16 cast_i16(i8* a) {a;}
// native inline i16 cast_i16(i8** a) {a;}
// native inline i16 cast_i16(i8*** a) {a;}
// native inline i16 cast_i16(i8**** a) {a;}
// native inline i16 cast_i16(i8***** a) {a;}
// native inline i16 cast_i16(i8****** a) {a;}
// native inline i16 cast_i16(void* a) {a;}
// native inline i16 cast_i16(void** a) {a;}
// native inline i16 cast_i16(void*** a) {a;}
// native inline i16 cast_i16(void**** a) {a;}
// native inline i16 cast_i16(void***** a) {a;}
// native inline i16 cast_i16(void****** a) {a;}
// native inline i16 rotl(i16 a, i16 b) {a;b;i32.rotl;}
// native inline i16 rotr(i16 a, i16 b) {a;b;i32.rotr;}
// native inline i16 |(i16 a, i16 b) {a;b;i32.or;}
// native inline i16 ~(i16 a) {a;i16.const -1;i16.xor;}
// native inline i16* *(i16* a, i32 b) {a;i32.const 1;i32.shl;i32.mul;}
// native inline i16* *(i16** a) {a;i32.load32_u;}
// native inline i16* +(i16* a, i32 b) {a;i32.const 1;i32.shl;i32.add;}
// native inline i16* -(i16* a, i32 b) {a;i32.const 1;i32.shl;i32.sub;}
// native inline i16* /(i16* a, i32 b) {a;i32.const 1;i32.shl;i32.div_s;}
// native inline i16* cast_i16_ptr(f32 a) {a;}
// native inline i16* cast_i16_ptr(f32* a) {a;}
// native inline i16* cast_i16_ptr(f32** a) {a;}
// native inline i16* cast_i16_ptr(f32*** a) {a;}
// native inline i16* cast_i16_ptr(f32**** a) {a;}
// native inline i16* cast_i16_ptr(f32***** a) {a;}
// native inline i16* cast_i16_ptr(f32****** a) {a;}
// native inline i16* cast_i16_ptr(f64 a) {a;}
// native inline i16* cast_i16_ptr(f64* a) {a;}
// native inline i16* cast_i16_ptr(f64** a) {a;}
// native inline i16* cast_i16_ptr(f64*** a) {a;}
// native inline i16* cast_i16_ptr(f64**** a) {a;}
// native inline i16* cast_i16_ptr(f64***** a) {a;}
// native inline i16* cast_i16_ptr(f64****** a) {a;}
// native inline i16* cast_i16_ptr(i16 a) {a;}
// native inline i16* cast_i16_ptr(i16* a) {a;}
// native inline i16* cast_i16_ptr(i16** a) {a;}
// native inline i16* cast_i16_ptr(i16*** a) {a;}
// native inline i16* cast_i16_ptr(i16**** a) {a;}
// native inline i16* cast_i16_ptr(i16***** a) {a;}
// native inline i16* cast_i16_ptr(i16****** a) {a;}
// native inline i16* cast_i16_ptr(i32 a) {a;}
// native inline i16* cast_i16_ptr(i32* a) {a;}
// native inline i16* cast_i16_ptr(i32** a) {a;}
// native inline i16* cast_i16_ptr(i32*** a) {a;}
// native inline i16* cast_i16_ptr(i32**** a) {a;}
// native inline i16* cast_i16_ptr(i32***** a) {a;}
// native inline i16* cast_i16_ptr(i32****** a) {a;}
// native inline i16* cast_i16_ptr(i64 a) {a;}
// native inline i16* cast_i16_ptr(i64* a) {a;}
// native inline i16* cast_i16_ptr(i64** a) {a;}
// native inline i16* cast_i16_ptr(i64*** a) {a;}
// native inline i16* cast_i16_ptr(i64**** a) {a;}
// native inline i16* cast_i16_ptr(i64***** a) {a;}
// native inline i16* cast_i16_ptr(i64****** a) {a;}
// native inline i16* cast_i16_ptr(i8 a) {a;}
// native inline i16* cast_i16_ptr(i8* a) {a;}
// native inline i16* cast_i16_ptr(i8** a) {a;}
// native inline i16* cast_i16_ptr(i8*** a) {a;}
// native inline i16* cast_i16_ptr(i8**** a) {a;}
// native inline i16* cast_i16_ptr(i8***** a) {a;}
// native inline i16* cast_i16_ptr(i8****** a) {a;}
// native inline i16* cast_i16_ptr(void* a) {a;}
// native inline i16* cast_i16_ptr(void** a) {a;}
// native inline i16* cast_i16_ptr(void*** a) {a;}
// native inline i16* cast_i16_ptr(void**** a) {a;}
// native inline i16* cast_i16_ptr(void***** a) {a;}
// native inline i16* cast_i16_ptr(void****** a) {a;}
// native inline i16** *(i16** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline i16** *(i16*** a) {a;i32.load32_u;}
// native inline i16** +(i16** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline i16** -(i16** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline i16** /(i16** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline i16** cast_i16_ptr_ptr(f32 a) {a;}
// native inline i16** cast_i16_ptr_ptr(f32* a) {a;}
// native inline i16** cast_i16_ptr_ptr(f32** a) {a;}
// native inline i16** cast_i16_ptr_ptr(f32*** a) {a;}
// native inline i16** cast_i16_ptr_ptr(f32**** a) {a;}
// native inline i16** cast_i16_ptr_ptr(f32***** a) {a;}
// native inline i16** cast_i16_ptr_ptr(f32****** a) {a;}
// native inline i16** cast_i16_ptr_ptr(f64 a) {a;}
// native inline i16** cast_i16_ptr_ptr(f64* a) {a;}
// native inline i16** cast_i16_ptr_ptr(f64** a) {a;}
// native inline i16** cast_i16_ptr_ptr(f64*** a) {a;}
// native inline i16** cast_i16_ptr_ptr(f64**** a) {a;}
// native inline i16** cast_i16_ptr_ptr(f64***** a) {a;}
// native inline i16** cast_i16_ptr_ptr(f64****** a) {a;}
// native inline i16** cast_i16_ptr_ptr(i16 a) {a;}
// native inline i16** cast_i16_ptr_ptr(i16* a) {a;}
// native inline i16** cast_i16_ptr_ptr(i16** a) {a;}
// native inline i16** cast_i16_ptr_ptr(i16*** a) {a;}
// native inline i16** cast_i16_ptr_ptr(i16**** a) {a;}
// native inline i16** cast_i16_ptr_ptr(i16***** a) {a;}
// native inline i16** cast_i16_ptr_ptr(i16****** a) {a;}
// native inline i16** cast_i16_ptr_ptr(i32 a) {a;}
// native inline i16** cast_i16_ptr_ptr(i32* a) {a;}
// native inline i16** cast_i16_ptr_ptr(i32** a) {a;}
// native inline i16** cast_i16_ptr_ptr(i32*** a) {a;}
// native inline i16** cast_i16_ptr_ptr(i32**** a) {a;}
// native inline i16** cast_i16_ptr_ptr(i32***** a) {a;}
// native inline i16** cast_i16_ptr_ptr(i32****** a) {a;}
// native inline i16** cast_i16_ptr_ptr(i64 a) {a;}
// native inline i16** cast_i16_ptr_ptr(i64* a) {a;}
// native inline i16** cast_i16_ptr_ptr(i64** a) {a;}
// native inline i16** cast_i16_ptr_ptr(i64*** a) {a;}
// native inline i16** cast_i16_ptr_ptr(i64**** a) {a;}
// native inline i16** cast_i16_ptr_ptr(i64***** a) {a;}
// native inline i16** cast_i16_ptr_ptr(i64****** a) {a;}
// native inline i16** cast_i16_ptr_ptr(i8 a) {a;}
// native inline i16** cast_i16_ptr_ptr(i8* a) {a;}
// native inline i16** cast_i16_ptr_ptr(i8** a) {a;}
// native inline i16** cast_i16_ptr_ptr(i8*** a) {a;}
// native inline i16** cast_i16_ptr_ptr(i8**** a) {a;}
// native inline i16** cast_i16_ptr_ptr(i8***** a) {a;}
// native inline i16** cast_i16_ptr_ptr(i8****** a) {a;}
// native inline i16** cast_i16_ptr_ptr(void* a) {a;}
// native inline i16** cast_i16_ptr_ptr(void** a) {a;}
// native inline i16** cast_i16_ptr_ptr(void*** a) {a;}
// native inline i16** cast_i16_ptr_ptr(void**** a) {a;}
// native inline i16** cast_i16_ptr_ptr(void***** a) {a;}
// native inline i16** cast_i16_ptr_ptr(void****** a) {a;}
// native inline i16*** *(i16*** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline i16*** *(i16**** a) {a;i32.load32_u;}
// native inline i16*** +(i16*** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline i16*** -(i16*** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline i16*** /(i16*** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline i16*** cast_i16_ptr_ptr_ptr(f32 a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(f32* a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(f32** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(f32*** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(f32**** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(f32***** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(f32****** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(f64 a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(f64* a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(f64** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(f64*** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(f64**** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(f64***** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(f64****** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i16 a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i16* a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i16** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i16*** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i16**** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i16***** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i16****** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i32 a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i32* a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i32** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i32*** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i32**** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i32***** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i32****** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i64 a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i64* a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i64** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i64*** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i64**** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i64***** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i64****** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i8 a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i8* a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i8** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i8*** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i8**** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i8***** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(i8****** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(void* a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(void** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(void*** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(void**** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(void***** a) {a;}
// native inline i16*** cast_i16_ptr_ptr_ptr(void****** a) {a;}
// native inline i16**** *(i16**** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline i16**** *(i16***** a) {a;i32.load32_u;}
// native inline i16**** +(i16**** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline i16**** -(i16**** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline i16**** /(i16**** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(f32 a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(f32* a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(f32** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(f32*** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(f32**** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(f32***** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(f32****** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(f64 a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(f64* a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(f64** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(f64*** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(f64**** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(f64***** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(f64****** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i16 a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i16* a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i16** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i16*** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i16**** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i16***** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i16****** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i32 a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i32* a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i32** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i32*** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i32**** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i32***** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i32****** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i64 a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i64* a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i64** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i64*** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i64**** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i64***** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i64****** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i8 a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i8* a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i8** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i8*** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i8**** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i8***** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(i8****** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(void* a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(void** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(void*** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(void**** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(void***** a) {a;}
// native inline i16**** cast_i16_ptr_ptr_ptr_ptr(void****** a) {a;}
// native inline i16***** *(i16***** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline i16***** *(i16****** a) {a;i32.load32_u;}
// native inline i16***** +(i16***** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline i16***** -(i16***** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline i16***** /(i16***** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(f32 a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(f32* a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(f32** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(f32*** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(f32**** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(f32***** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(f32****** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(f64 a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(f64* a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(f64** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(f64*** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(f64**** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(f64***** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(f64****** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i16 a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i16* a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i16** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i16*** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i16**** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i16***** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i16****** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i32 a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i32* a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i32** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i32*** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i32**** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i32***** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i32****** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i64 a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i64* a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i64** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i64*** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i64**** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i64***** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i64****** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i8 a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i8* a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i8** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i8*** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i8**** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i8***** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(i8****** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(void* a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(void** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(void*** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(void**** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(void***** a) {a;}
// native inline i16***** cast_i16_ptr_ptr_ptr_ptr_ptr(void****** a) {a;}
// native inline i16****** *(i16****** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline i16****** +(i16****** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline i16****** -(i16****** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline i16****** /(i16****** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(f32 a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(f32* a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(f32** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(f32*** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(f32**** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(f32***** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(f32****** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(f64 a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(f64* a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(f64** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(f64*** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(f64**** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(f64***** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(f64****** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i16 a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i16* a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i16** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i16*** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i16**** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i16***** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i16****** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i32 a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i32* a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i32** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i32*** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i32**** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i32***** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i32****** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i64 a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i64* a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i64** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i64*** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i64**** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i64***** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i64****** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i8 a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i8* a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i8** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i8*** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i8**** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i8***** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(i8****** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(void* a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(void** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(void*** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(void**** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(void***** a) {a;}
// native inline i16****** cast_i16_ptr_ptr_ptr_ptr_ptr_ptr(void****** a) {a;}
// native inline i32 !(f32 a) {a; f32.const 0; f32.eq;}
// native inline i32 !(f64 a) {a; f64.const 0; f64.eq;}
// native inline i32 !(i32 a) {a; i32.const 0; i32.eq;}
// native inline i32 !(i64 a) {a; i64.const 0; i64.eq;}
// native inline i32 !=(f32 a, f32 b) {a;b;f32.ne;}
// native inline i32 !=(f64 a, f64 b) {a;b;f64.ne;}
// native inline i32 !=(i16 a, i16 b) {a;b;i32.ne;}
// native inline i32 !=(i32 a, i32 b) {a;b;i32.ne;}
// native inline i32 !=(i64 a, i64 b) {a;b;i64.ne;}
// native inline i32 !=(i8 a, i8 b) {a;b;i32.ne;}
// native inline i32 !=(u16 a, u16 b) {a;b;i32.ne;}
// native inline i32 !=(u32 a, u32 b) {a;b;i32.ne;}
// native inline i32 !=(u64 a, u64 b) {a;b;i64.ne;}
// native inline i32 !=(u8 a, u8 b) {a;b;i32.ne;}
// native inline i32 %(i32 a, i32 b) {a;b;i32.rem_s;}
// native inline i32 &&(f32 a, f32 b) {a; f32.const 0; f32.ne;if i32; b; f32.const 0; f32.ne;else;i32.const 0;end;}
// native inline i32 &&(f64 a, f64 b) {a; f64.const 0; f64.ne;if i32; b; f64.const 0; f64.ne;else;i32.const 0;end;}
// native inline i32 &&(i32 a, i32 b) {a;i32.const 0;i32.ne;if i32; b; i32.const 0; i32.ne;else;i32.const 0;end;}
// native inline i32 &&(i64 a, i64 b) {a; i64.const 0; i64.ne;if i32; b; i64.const 0; i64.ne;else;i32.const 0;end;}
// native inline i32 &(i32 a, i32 b) {a;b;i32.and;}
// native inline i32 *(i32 a, i32 b) {a;b;i32.mul;}
// native inline i32 *(i32* a) {a;i32.load32_s;}
// native inline i32 +(i32 a, i32 b) {a;b;i32.add;}
// native inline i32 -(i32 a) {;i32.const 0; a; i32.sub;}
// native inline i32 -(i32 a, i32 b) {a;b;i32.sub;}
// native inline i32 /(i32 a, i32 b) {a;b;i32.div_s;}
// native inline i32 <(f32 a, f32 b) {a;b;f32.lt;}
// native inline i32 <(f64 a, f64 b) {a;b;f64.lt;}
// native inline i32 <(i16 a, i16 b) {a;b;i32.lt_s;}
// native inline i32 <(i32 a, i32 b) {a;b;i32.lt_s;}
// native inline i32 <(i64 a, i64 b) {a;b;i64.lt_s;}
// native inline i32 <(i8 a, i8 b) {a;b;i32.lt_s;}
// native inline i32 <(u16 a, u16 b) {a;b;i32.lt_s;}
// native inline i32 <(u32 a, u32 b) {a;b;i32.lt_s;}
// native inline i32 <(u64 a, u64 b) {a;b;i64.lt_s;}
// native inline i32 <(u8 a, u8 b) {a;b;i32.lt_s;}
// native inline i32 <<(i32 a, i32 b) {a;b;i32.shl;}
// native inline i32 <<<(i32 a, i32 b) {a;b;i32.rotl;}
// native inline i32 <=(f32 a, f32 b) {a;b;f32.le;}
// native inline i32 <=(f64 a, f64 b) {a;b;f64.le;}
// native inline i32 <=(i16 a, i16 b) {a;b;i32.le_s;}
// native inline i32 <=(i32 a, i32 b) {a;b;i32.le_s;}
// native inline i32 <=(i64 a, i64 b) {a;b;i64.le_s;}
// native inline i32 <=(i8 a, i8 b) {a;b;i32.le_s;}
// native inline i32 <=(u16 a, u16 b) {a;b;i32.le_s;}
// native inline i32 <=(u32 a, u32 b) {a;b;i32.le_s;}
// native inline i32 <=(u64 a, u64 b) {a;b;i64.le_s;}
// native inline i32 <=(u8 a, u8 b) {a;b;i32.le_s;}
// native inline i32 ==(f32 a, f32 b) {a;b;f32.eq;}
// native inline i32 ==(f64 a, f64 b) {a;b;f64.eq;}
// native inline i32 ==(i16 a, i16 b) {a;b;i32.eq;}
// native inline i32 ==(i32 a, i32 b) {a;b;i32.eq;}
// native inline i32 ==(i64 a, i64 b) {a;b;i64.eq;}
// native inline i32 ==(i8 a, i8 b) {a;b;i32.eq;}
// native inline i32 ==(u16 a, u16 b) {a;b;i32.eq;}
// native inline i32 ==(u32 a, u32 b) {a;b;i32.eq;}
// native inline i32 ==(u64 a, u64 b) {a;b;i64.eq;}
// native inline i32 ==(u8 a, u8 b) {a;b;i32.eq;}
// native inline i32 >(f32 a, f32 b) {a;b;f32.gt;}
// native inline i32 >(f64 a, f64 b) {a;b;f64.gt;}
// native inline i32 >(i16 a, i16 b) {a;b;i32.gt_s;}
// native inline i32 >(i32 a, i32 b) {a;b;i32.gt_s;}
// native inline i32 >(i64 a, i64 b) {a;b;i64.gt_s;}
// native inline i32 >(i8 a, i8 b) {a;b;i32.gt_s;}
// native inline i32 >(u16 a, u16 b) {a;b;i32.gt_s;}
// native inline i32 >(u32 a, u32 b) {a;b;i32.gt_s;}
// native inline i32 >(u64 a, u64 b) {a;b;i64.gt_s;}
// native inline i32 >(u8 a, u8 b) {a;b;i32.gt_s;}
// native inline i32 >=(f32 a, f32 b) {a;b;f32.ge;}
// native inline i32 >=(f64 a, f64 b) {a;b;f64.ge;}
// native inline i32 >=(i16 a, i16 b) {a;b;i32.ge_s;}
// native inline i32 >=(i32 a, i32 b) {a;b;i32.ge_s;}
// native inline i32 >=(i64 a, i64 b) {a;b;i64.ge_s;}
// native inline i32 >=(i8 a, i8 b) {a;b;i32.ge_s;}
// native inline i32 >=(u16 a, u16 b) {a;b;i32.ge_s;}
// native inline i32 >=(u32 a, u32 b) {a;b;i32.ge_s;}
// native inline i32 >=(u64 a, u64 b) {a;b;i64.ge_s;}
// native inline i32 >=(u8 a, u8 b) {a;b;i32.ge_s;}
// native inline i32 >>(i32 a, i32 b) {a;b;i32.shr_s;}
// native inline i32 >>>(i32 a, i32 b) {a;b;i32.shr;}
// native inline i32 ^(i32 a, i32 b) {a;b;i32.xor;}
// native inline i32 __builtin_clz(i32 a) {a;i32.clz;}
// native inline i32 __builtin_ctz(i32 a) {a;i32.ctz;}
// native inline i32 __builtin_ones(i32 a) {a;i32.popcnt;}
// native inline i32 cast_i32(f32 a) {a;}
// native inline i32 cast_i32(f32* a) {a;}
// native inline i32 cast_i32(f32** a) {a;}
// native inline i32 cast_i32(f32*** a) {a;}
// native inline i32 cast_i32(f32**** a) {a;}
// native inline i32 cast_i32(f32***** a) {a;}
// native inline i32 cast_i32(f32****** a) {a;}
// native inline i32 cast_i32(f64 a) {a;}
// native inline i32 cast_i32(f64* a) {a;}
// native inline i32 cast_i32(f64** a) {a;}
// native inline i32 cast_i32(f64*** a) {a;}
// native inline i32 cast_i32(f64**** a) {a;}
// native inline i32 cast_i32(f64***** a) {a;}
// native inline i32 cast_i32(f64****** a) {a;}
// native inline i32 cast_i32(i16 a) {a;}
// native inline i32 cast_i32(i16* a) {a;}
// native inline i32 cast_i32(i16** a) {a;}
// native inline i32 cast_i32(i16*** a) {a;}
// native inline i32 cast_i32(i16**** a) {a;}
// native inline i32 cast_i32(i16***** a) {a;}
// native inline i32 cast_i32(i16****** a) {a;}
// native inline i32 cast_i32(i32 a) {a;}
// native inline i32 cast_i32(i32* a) {a;}
// native inline i32 cast_i32(i32** a) {a;}
// native inline i32 cast_i32(i32*** a) {a;}
// native inline i32 cast_i32(i32**** a) {a;}
// native inline i32 cast_i32(i32***** a) {a;}
// native inline i32 cast_i32(i32****** a) {a;}
// native inline i32 cast_i32(i64 a) {a;}
// native inline i32 cast_i32(i64* a) {a;}
// native inline i32 cast_i32(i64** a) {a;}
// native inline i32 cast_i32(i64*** a) {a;}
// native inline i32 cast_i32(i64**** a) {a;}
// native inline i32 cast_i32(i64***** a) {a;}
// native inline i32 cast_i32(i64****** a) {a;}
// native inline i32 cast_i32(i8 a) {a;}
// native inline i32 cast_i32(i8* a) {a;}
// native inline i32 cast_i32(i8** a) {a;}
// native inline i32 cast_i32(i8*** a) {a;}
// native inline i32 cast_i32(i8**** a) {a;}
// native inline i32 cast_i32(i8***** a) {a;}
// native inline i32 cast_i32(i8****** a) {a;}
// native inline i32 cast_i32(void* a) {a;}
// native inline i32 cast_i32(void** a) {a;}
// native inline i32 cast_i32(void*** a) {a;}
// native inline i32 cast_i32(void**** a) {a;}
// native inline i32 cast_i32(void***** a) {a;}
// native inline i32 cast_i32(void****** a) {a;}
// native inline i32 isNaN(f32 a) {a;a;f32.ne;}
// native inline i32 isNaN(f64 a) {a;a;f64.ne;}
// native inline i32 memory_grow(i32 a) {a; memory.grow 0;}
// native inline i32 memory_size() {memory.size;}
// native inline i32 rotl(i32 a, i32 b) {a;b;i32.rotl;}
// native inline i32 rotr(i32 a, i32 b) {a;b;i32.rotr;}
// native inline i32 |(i32 a, i32 b) {a;b;i32.or;}
// native inline i32 ||(f32 a, f32 b) {a; f32.const 0; f32.ne;if i32;i32.const 1;else;b; f32.const 0; f32.ne;end;}
// native inline i32 ||(f64 a, f64 b) {a; f64.const 0; f64.ne;if i32;i32.const 1;else;b; f64.const 0; f64.ne;end;}
// native inline i32 ||(i32 a, i32 b) {a;i32.const 0;i32.ne;if i32;i32.const 1;else;b; i32.const 0; i32.ne;end;}
// native inline i32 ||(i64 a, i64 b) {a; i64.const 0; i64.ne;if i32;i32.const 1;else;b; i64.const 0; i64.ne;end;}
// native inline i32 ~(i32 a) {a;i32.const -1;i32.xor;}
// native inline i32* *(i32* a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline i32* *(i32** a) {a;i32.load32_u;}
// native inline i32* +(i32* a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline i32* -(i32* a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline i32* /(i32* a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline i32* cast_i32_ptr(f32 a) {a;}
// native inline i32* cast_i32_ptr(f32* a) {a;}
// native inline i32* cast_i32_ptr(f32** a) {a;}
// native inline i32* cast_i32_ptr(f32*** a) {a;}
// native inline i32* cast_i32_ptr(f32**** a) {a;}
// native inline i32* cast_i32_ptr(f32***** a) {a;}
// native inline i32* cast_i32_ptr(f32****** a) {a;}
// native inline i32* cast_i32_ptr(f64 a) {a;}
// native inline i32* cast_i32_ptr(f64* a) {a;}
// native inline i32* cast_i32_ptr(f64** a) {a;}
// native inline i32* cast_i32_ptr(f64*** a) {a;}
// native inline i32* cast_i32_ptr(f64**** a) {a;}
// native inline i32* cast_i32_ptr(f64***** a) {a;}
// native inline i32* cast_i32_ptr(f64****** a) {a;}
// native inline i32* cast_i32_ptr(i16 a) {a;}
// native inline i32* cast_i32_ptr(i16* a) {a;}
// native inline i32* cast_i32_ptr(i16** a) {a;}
// native inline i32* cast_i32_ptr(i16*** a) {a;}
// native inline i32* cast_i32_ptr(i16**** a) {a;}
// native inline i32* cast_i32_ptr(i16***** a) {a;}
// native inline i32* cast_i32_ptr(i16****** a) {a;}
// native inline i32* cast_i32_ptr(i32 a) {a;}
// native inline i32* cast_i32_ptr(i32* a) {a;}
// native inline i32* cast_i32_ptr(i32** a) {a;}
// native inline i32* cast_i32_ptr(i32*** a) {a;}
// native inline i32* cast_i32_ptr(i32**** a) {a;}
// native inline i32* cast_i32_ptr(i32***** a) {a;}
// native inline i32* cast_i32_ptr(i32****** a) {a;}
// native inline i32* cast_i32_ptr(i64 a) {a;}
// native inline i32* cast_i32_ptr(i64* a) {a;}
// native inline i32* cast_i32_ptr(i64** a) {a;}
// native inline i32* cast_i32_ptr(i64*** a) {a;}
// native inline i32* cast_i32_ptr(i64**** a) {a;}
// native inline i32* cast_i32_ptr(i64***** a) {a;}
// native inline i32* cast_i32_ptr(i64****** a) {a;}
// native inline i32* cast_i32_ptr(i8 a) {a;}
// native inline i32* cast_i32_ptr(i8* a) {a;}
// native inline i32* cast_i32_ptr(i8** a) {a;}
// native inline i32* cast_i32_ptr(i8*** a) {a;}
// native inline i32* cast_i32_ptr(i8**** a) {a;}
// native inline i32* cast_i32_ptr(i8***** a) {a;}
// native inline i32* cast_i32_ptr(i8****** a) {a;}
// native inline i32* cast_i32_ptr(void* a) {a;}
// native inline i32* cast_i32_ptr(void** a) {a;}
// native inline i32* cast_i32_ptr(void*** a) {a;}
// native inline i32* cast_i32_ptr(void**** a) {a;}
// native inline i32* cast_i32_ptr(void***** a) {a;}
// native inline i32* cast_i32_ptr(void****** a) {a;}
// native inline i32** *(i32** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline i32** *(i32*** a) {a;i32.load32_u;}
// native inline i32** +(i32** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline i32** -(i32** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline i32** /(i32** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline i32** cast_i32_ptr_ptr(f32 a) {a;}
// native inline i32** cast_i32_ptr_ptr(f32* a) {a;}
// native inline i32** cast_i32_ptr_ptr(f32** a) {a;}
// native inline i32** cast_i32_ptr_ptr(f32*** a) {a;}
// native inline i32** cast_i32_ptr_ptr(f32**** a) {a;}
// native inline i32** cast_i32_ptr_ptr(f32***** a) {a;}
// native inline i32** cast_i32_ptr_ptr(f32****** a) {a;}
// native inline i32** cast_i32_ptr_ptr(f64 a) {a;}
// native inline i32** cast_i32_ptr_ptr(f64* a) {a;}
// native inline i32** cast_i32_ptr_ptr(f64** a) {a;}
// native inline i32** cast_i32_ptr_ptr(f64*** a) {a;}
// native inline i32** cast_i32_ptr_ptr(f64**** a) {a;}
// native inline i32** cast_i32_ptr_ptr(f64***** a) {a;}
// native inline i32** cast_i32_ptr_ptr(f64****** a) {a;}
// native inline i32** cast_i32_ptr_ptr(i16 a) {a;}
// native inline i32** cast_i32_ptr_ptr(i16* a) {a;}
// native inline i32** cast_i32_ptr_ptr(i16** a) {a;}
// native inline i32** cast_i32_ptr_ptr(i16*** a) {a;}
// native inline i32** cast_i32_ptr_ptr(i16**** a) {a;}
// native inline i32** cast_i32_ptr_ptr(i16***** a) {a;}
// native inline i32** cast_i32_ptr_ptr(i16****** a) {a;}
// native inline i32** cast_i32_ptr_ptr(i32 a) {a;}
// native inline i32** cast_i32_ptr_ptr(i32* a) {a;}
// native inline i32** cast_i32_ptr_ptr(i32** a) {a;}
// native inline i32** cast_i32_ptr_ptr(i32*** a) {a;}
// native inline i32** cast_i32_ptr_ptr(i32**** a) {a;}
// native inline i32** cast_i32_ptr_ptr(i32***** a) {a;}
// native inline i32** cast_i32_ptr_ptr(i32****** a) {a;}
// native inline i32** cast_i32_ptr_ptr(i64 a) {a;}
// native inline i32** cast_i32_ptr_ptr(i64* a) {a;}
// native inline i32** cast_i32_ptr_ptr(i64** a) {a;}
// native inline i32** cast_i32_ptr_ptr(i64*** a) {a;}
// native inline i32** cast_i32_ptr_ptr(i64**** a) {a;}
// native inline i32** cast_i32_ptr_ptr(i64***** a) {a;}
// native inline i32** cast_i32_ptr_ptr(i64****** a) {a;}
// native inline i32** cast_i32_ptr_ptr(i8 a) {a;}
// native inline i32** cast_i32_ptr_ptr(i8* a) {a;}
// native inline i32** cast_i32_ptr_ptr(i8** a) {a;}
// native inline i32** cast_i32_ptr_ptr(i8*** a) {a;}
// native inline i32** cast_i32_ptr_ptr(i8**** a) {a;}
// native inline i32** cast_i32_ptr_ptr(i8***** a) {a;}
// native inline i32** cast_i32_ptr_ptr(i8****** a) {a;}
// native inline i32** cast_i32_ptr_ptr(void* a) {a;}
// native inline i32** cast_i32_ptr_ptr(void** a) {a;}
// native inline i32** cast_i32_ptr_ptr(void*** a) {a;}
// native inline i32** cast_i32_ptr_ptr(void**** a) {a;}
// native inline i32** cast_i32_ptr_ptr(void***** a) {a;}
// native inline i32** cast_i32_ptr_ptr(void****** a) {a;}
// native inline i32*** *(i32*** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline i32*** *(i32**** a) {a;i32.load32_u;}
// native inline i32*** +(i32*** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline i32*** -(i32*** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline i32*** /(i32*** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline i32*** cast_i32_ptr_ptr_ptr(f32 a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(f32* a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(f32** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(f32*** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(f32**** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(f32***** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(f32****** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(f64 a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(f64* a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(f64** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(f64*** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(f64**** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(f64***** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(f64****** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i16 a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i16* a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i16** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i16*** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i16**** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i16***** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i16****** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i32 a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i32* a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i32** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i32*** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i32**** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i32***** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i32****** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i64 a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i64* a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i64** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i64*** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i64**** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i64***** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i64****** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i8 a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i8* a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i8** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i8*** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i8**** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i8***** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(i8****** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(void* a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(void** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(void*** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(void**** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(void***** a) {a;}
// native inline i32*** cast_i32_ptr_ptr_ptr(void****** a) {a;}
// native inline i32**** *(i32**** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline i32**** *(i32***** a) {a;i32.load32_u;}
// native inline i32**** +(i32**** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline i32**** -(i32**** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline i32**** /(i32**** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(f32 a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(f32* a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(f32** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(f32*** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(f32**** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(f32***** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(f32****** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(f64 a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(f64* a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(f64** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(f64*** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(f64**** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(f64***** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(f64****** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i16 a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i16* a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i16** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i16*** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i16**** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i16***** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i16****** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i32 a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i32* a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i32** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i32*** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i32**** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i32***** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i32****** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i64 a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i64* a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i64** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i64*** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i64**** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i64***** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i64****** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i8 a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i8* a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i8** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i8*** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i8**** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i8***** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(i8****** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(void* a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(void** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(void*** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(void**** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(void***** a) {a;}
// native inline i32**** cast_i32_ptr_ptr_ptr_ptr(void****** a) {a;}
// native inline i32***** *(i32***** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline i32***** *(i32****** a) {a;i32.load32_u;}
// native inline i32***** +(i32***** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline i32***** -(i32***** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline i32***** /(i32***** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(f32 a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(f32* a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(f32** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(f32*** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(f32**** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(f32***** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(f32****** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(f64 a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(f64* a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(f64** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(f64*** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(f64**** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(f64***** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(f64****** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i16 a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i16* a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i16** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i16*** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i16**** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i16***** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i16****** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i32 a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i32* a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i32** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i32*** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i32**** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i32***** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i32****** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i64 a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i64* a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i64** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i64*** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i64**** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i64***** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i64****** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i8 a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i8* a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i8** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i8*** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i8**** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i8***** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(i8****** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(void* a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(void** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(void*** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(void**** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(void***** a) {a;}
// native inline i32***** cast_i32_ptr_ptr_ptr_ptr_ptr(void****** a) {a;}
// native inline i32****** *(i32****** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline i32****** +(i32****** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline i32****** -(i32****** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline i32****** /(i32****** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(f32 a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(f32* a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(f32** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(f32*** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(f32**** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(f32***** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(f32****** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(f64 a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(f64* a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(f64** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(f64*** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(f64**** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(f64***** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(f64****** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i16 a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i16* a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i16** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i16*** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i16**** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i16***** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i16****** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i32 a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i32* a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i32** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i32*** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i32**** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i32***** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i32****** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i64 a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i64* a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i64** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i64*** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i64**** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i64***** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i64****** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i8 a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i8* a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i8** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i8*** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i8**** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i8***** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(i8****** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(void* a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(void** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(void*** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(void**** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(void***** a) {a;}
// native inline i32****** cast_i32_ptr_ptr_ptr_ptr_ptr_ptr(void****** a) {a;}
// native inline i64 %(i64 a, i64 b) {a;b;i64.rem_s;}
// native inline i64 &(i64 a, i64 b) {a;b;i64.and;}
// native inline i64 *(i64 a, i64 b) {a;b;i64.mul;}
// native inline i64 *(i64* a) {a;i64.load;}
// native inline i64 +(i64 a, i64 b) {a;b;i64.add;}
// native inline i64 -(i64 a) {;i32.const 0; a; i32.sub;}
// native inline i64 -(i64 a, i64 b) {a;b;i64.sub;}
// native inline i64 /(i64 a, i64 b) {a;b;i64.div_s;}
// native inline i64 <<(i64 a, i64 b) {a;b;i64.shl;}
// native inline i64 <<<(i64 a, i64 b) {a;b;i64.rotl;}
// native inline i64 >>(i64 a, i64 b) {a;b;i64.shr_s;}
// native inline i64 >>>(i64 a, i64 b) {a;b;i64.shr;}
// native inline i64 ^(i64 a, i64 b) {a;b;i64.xor;}
// native inline i64 __builtin_clz(i64 a) {a; i64.clz;}
// native inline i64 __builtin_ctz(i64 a) {a; i64.ctz;}
// native inline i64 __builtin_ones(i64 a) {a; i64.popcnt;}
// native inline i64 cast_i64(f32 a) {a;}
// native inline i64 cast_i64(f32* a) {a;}
// native inline i64 cast_i64(f32** a) {a;}
// native inline i64 cast_i64(f32*** a) {a;}
// native inline i64 cast_i64(f32**** a) {a;}
// native inline i64 cast_i64(f32***** a) {a;}
// native inline i64 cast_i64(f32****** a) {a;}
// native inline i64 cast_i64(f64 a) {a;}
// native inline i64 cast_i64(f64* a) {a;}
// native inline i64 cast_i64(f64** a) {a;}
// native inline i64 cast_i64(f64*** a) {a;}
// native inline i64 cast_i64(f64**** a) {a;}
// native inline i64 cast_i64(f64***** a) {a;}
// native inline i64 cast_i64(f64****** a) {a;}
// native inline i64 cast_i64(i16 a) {a;}
// native inline i64 cast_i64(i16* a) {a;}
// native inline i64 cast_i64(i16** a) {a;}
// native inline i64 cast_i64(i16*** a) {a;}
// native inline i64 cast_i64(i16**** a) {a;}
// native inline i64 cast_i64(i16***** a) {a;}
// native inline i64 cast_i64(i16****** a) {a;}
// native inline i64 cast_i64(i32 a) {a;}
// native inline i64 cast_i64(i32* a) {a;}
// native inline i64 cast_i64(i32** a) {a;}
// native inline i64 cast_i64(i32*** a) {a;}
// native inline i64 cast_i64(i32**** a) {a;}
// native inline i64 cast_i64(i32***** a) {a;}
// native inline i64 cast_i64(i32****** a) {a;}
// native inline i64 cast_i64(i64 a) {a;}
// native inline i64 cast_i64(i64* a) {a;}
// native inline i64 cast_i64(i64** a) {a;}
// native inline i64 cast_i64(i64*** a) {a;}
// native inline i64 cast_i64(i64**** a) {a;}
// native inline i64 cast_i64(i64***** a) {a;}
// native inline i64 cast_i64(i64****** a) {a;}
// native inline i64 cast_i64(i8 a) {a;}
// native inline i64 cast_i64(i8* a) {a;}
// native inline i64 cast_i64(i8** a) {a;}
// native inline i64 cast_i64(i8*** a) {a;}
// native inline i64 cast_i64(i8**** a) {a;}
// native inline i64 cast_i64(i8***** a) {a;}
// native inline i64 cast_i64(i8****** a) {a;}
// native inline i64 cast_i64(void* a) {a;}
// native inline i64 cast_i64(void** a) {a;}
// native inline i64 cast_i64(void*** a) {a;}
// native inline i64 cast_i64(void**** a) {a;}
// native inline i64 cast_i64(void***** a) {a;}
// native inline i64 cast_i64(void****** a) {a;}
// native inline i64 rotl(i64 a, i64 b) {a;b;i64.rotl;}
// native inline i64 rotr(i64 a, i64 b) {a;b;i64.rotr;}
// native inline i64 |(i64 a, i64 b) {a;b;i64.or;}
// native inline i64 ~(i64 a) {a;i64.const -1;i64.xor;}
// native inline i64* *(i64* a, i32 b) {a;i32.const 3;i32.shl;i32.mul;}
// native inline i64* *(i64** a) {a;i32.load;i32_u;}
// native inline i64* +(i64* a, i32 b) {a;i32.const 3;i32.shl;i32.add;}
// native inline i64* -(i64* a, i32 b) {a;i32.const 3;i32.shl;i32.sub;}
// native inline i64* /(i64* a, i32 b) {a;i32.const 3;i32.shl;i32.div_s;}
// native inline i64* cast_i64_ptr(f32 a) {a;}
// native inline i64* cast_i64_ptr(f32* a) {a;}
// native inline i64* cast_i64_ptr(f32** a) {a;}
// native inline i64* cast_i64_ptr(f32*** a) {a;}
// native inline i64* cast_i64_ptr(f32**** a) {a;}
// native inline i64* cast_i64_ptr(f32***** a) {a;}
// native inline i64* cast_i64_ptr(f32****** a) {a;}
// native inline i64* cast_i64_ptr(f64 a) {a;}
// native inline i64* cast_i64_ptr(f64* a) {a;}
// native inline i64* cast_i64_ptr(f64** a) {a;}
// native inline i64* cast_i64_ptr(f64*** a) {a;}
// native inline i64* cast_i64_ptr(f64**** a) {a;}
// native inline i64* cast_i64_ptr(f64***** a) {a;}
// native inline i64* cast_i64_ptr(f64****** a) {a;}
// native inline i64* cast_i64_ptr(i16 a) {a;}
// native inline i64* cast_i64_ptr(i16* a) {a;}
// native inline i64* cast_i64_ptr(i16** a) {a;}
// native inline i64* cast_i64_ptr(i16*** a) {a;}
// native inline i64* cast_i64_ptr(i16**** a) {a;}
// native inline i64* cast_i64_ptr(i16***** a) {a;}
// native inline i64* cast_i64_ptr(i16****** a) {a;}
// native inline i64* cast_i64_ptr(i32 a) {a;}
// native inline i64* cast_i64_ptr(i32* a) {a;}
// native inline i64* cast_i64_ptr(i32** a) {a;}
// native inline i64* cast_i64_ptr(i32*** a) {a;}
// native inline i64* cast_i64_ptr(i32**** a) {a;}
// native inline i64* cast_i64_ptr(i32***** a) {a;}
// native inline i64* cast_i64_ptr(i32****** a) {a;}
// native inline i64* cast_i64_ptr(i64 a) {a;}
// native inline i64* cast_i64_ptr(i64* a) {a;}
// native inline i64* cast_i64_ptr(i64** a) {a;}
// native inline i64* cast_i64_ptr(i64*** a) {a;}
// native inline i64* cast_i64_ptr(i64**** a) {a;}
// native inline i64* cast_i64_ptr(i64***** a) {a;}
// native inline i64* cast_i64_ptr(i64****** a) {a;}
// native inline i64* cast_i64_ptr(i8 a) {a;}
// native inline i64* cast_i64_ptr(i8* a) {a;}
// native inline i64* cast_i64_ptr(i8** a) {a;}
// native inline i64* cast_i64_ptr(i8*** a) {a;}
// native inline i64* cast_i64_ptr(i8**** a) {a;}
// native inline i64* cast_i64_ptr(i8***** a) {a;}
// native inline i64* cast_i64_ptr(i8****** a) {a;}
// native inline i64* cast_i64_ptr(void* a) {a;}
// native inline i64* cast_i64_ptr(void** a) {a;}
// native inline i64* cast_i64_ptr(void*** a) {a;}
// native inline i64* cast_i64_ptr(void**** a) {a;}
// native inline i64* cast_i64_ptr(void***** a) {a;}
// native inline i64* cast_i64_ptr(void****** a) {a;}
// native inline i64** *(i64** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline i64** *(i64*** a) {a;i32.load;i32_u;}
// native inline i64** +(i64** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline i64** -(i64** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline i64** /(i64** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline i64** cast_i64_ptr_ptr(f32 a) {a;}
// native inline i64** cast_i64_ptr_ptr(f32* a) {a;}
// native inline i64** cast_i64_ptr_ptr(f32** a) {a;}
// native inline i64** cast_i64_ptr_ptr(f32*** a) {a;}
// native inline i64** cast_i64_ptr_ptr(f32**** a) {a;}
// native inline i64** cast_i64_ptr_ptr(f32***** a) {a;}
// native inline i64** cast_i64_ptr_ptr(f32****** a) {a;}
// native inline i64** cast_i64_ptr_ptr(f64 a) {a;}
// native inline i64** cast_i64_ptr_ptr(f64* a) {a;}
// native inline i64** cast_i64_ptr_ptr(f64** a) {a;}
// native inline i64** cast_i64_ptr_ptr(f64*** a) {a;}
// native inline i64** cast_i64_ptr_ptr(f64**** a) {a;}
// native inline i64** cast_i64_ptr_ptr(f64***** a) {a;}
// native inline i64** cast_i64_ptr_ptr(f64****** a) {a;}
// native inline i64** cast_i64_ptr_ptr(i16 a) {a;}
// native inline i64** cast_i64_ptr_ptr(i16* a) {a;}
// native inline i64** cast_i64_ptr_ptr(i16** a) {a;}
// native inline i64** cast_i64_ptr_ptr(i16*** a) {a;}
// native inline i64** cast_i64_ptr_ptr(i16**** a) {a;}
// native inline i64** cast_i64_ptr_ptr(i16***** a) {a;}
// native inline i64** cast_i64_ptr_ptr(i16****** a) {a;}
// native inline i64** cast_i64_ptr_ptr(i32 a) {a;}
// native inline i64** cast_i64_ptr_ptr(i32* a) {a;}
// native inline i64** cast_i64_ptr_ptr(i32** a) {a;}
// native inline i64** cast_i64_ptr_ptr(i32*** a) {a;}
// native inline i64** cast_i64_ptr_ptr(i32**** a) {a;}
// native inline i64** cast_i64_ptr_ptr(i32***** a) {a;}
// native inline i64** cast_i64_ptr_ptr(i32****** a) {a;}
// native inline i64** cast_i64_ptr_ptr(i64 a) {a;}
// native inline i64** cast_i64_ptr_ptr(i64* a) {a;}
// native inline i64** cast_i64_ptr_ptr(i64** a) {a;}
// native inline i64** cast_i64_ptr_ptr(i64*** a) {a;}
// native inline i64** cast_i64_ptr_ptr(i64**** a) {a;}
// native inline i64** cast_i64_ptr_ptr(i64***** a) {a;}
// native inline i64** cast_i64_ptr_ptr(i64****** a) {a;}
// native inline i64** cast_i64_ptr_ptr(i8 a) {a;}
// native inline i64** cast_i64_ptr_ptr(i8* a) {a;}
// native inline i64** cast_i64_ptr_ptr(i8** a) {a;}
// native inline i64** cast_i64_ptr_ptr(i8*** a) {a;}
// native inline i64** cast_i64_ptr_ptr(i8**** a) {a;}
// native inline i64** cast_i64_ptr_ptr(i8***** a) {a;}
// native inline i64** cast_i64_ptr_ptr(i8****** a) {a;}
// native inline i64** cast_i64_ptr_ptr(void* a) {a;}
// native inline i64** cast_i64_ptr_ptr(void** a) {a;}
// native inline i64** cast_i64_ptr_ptr(void*** a) {a;}
// native inline i64** cast_i64_ptr_ptr(void**** a) {a;}
// native inline i64** cast_i64_ptr_ptr(void***** a) {a;}
// native inline i64** cast_i64_ptr_ptr(void****** a) {a;}
// native inline i64*** *(i64*** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline i64*** *(i64**** a) {a;i32.load;i32_u;}
// native inline i64*** +(i64*** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline i64*** -(i64*** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline i64*** /(i64*** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline i64*** cast_i64_ptr_ptr_ptr(f32 a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(f32* a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(f32** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(f32*** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(f32**** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(f32***** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(f32****** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(f64 a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(f64* a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(f64** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(f64*** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(f64**** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(f64***** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(f64****** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i16 a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i16* a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i16** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i16*** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i16**** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i16***** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i16****** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i32 a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i32* a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i32** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i32*** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i32**** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i32***** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i32****** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i64 a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i64* a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i64** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i64*** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i64**** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i64***** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i64****** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i8 a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i8* a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i8** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i8*** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i8**** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i8***** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(i8****** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(void* a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(void** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(void*** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(void**** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(void***** a) {a;}
// native inline i64*** cast_i64_ptr_ptr_ptr(void****** a) {a;}
// native inline i64**** *(i64**** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline i64**** *(i64***** a) {a;i32.load;i32_u;}
// native inline i64**** +(i64**** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline i64**** -(i64**** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline i64**** /(i64**** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(f32 a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(f32* a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(f32** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(f32*** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(f32**** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(f32***** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(f32****** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(f64 a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(f64* a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(f64** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(f64*** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(f64**** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(f64***** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(f64****** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i16 a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i16* a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i16** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i16*** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i16**** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i16***** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i16****** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i32 a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i32* a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i32** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i32*** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i32**** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i32***** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i32****** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i64 a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i64* a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i64** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i64*** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i64**** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i64***** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i64****** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i8 a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i8* a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i8** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i8*** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i8**** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i8***** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(i8****** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(void* a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(void** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(void*** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(void**** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(void***** a) {a;}
// native inline i64**** cast_i64_ptr_ptr_ptr_ptr(void****** a) {a;}
// native inline i64***** *(i64***** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline i64***** *(i64****** a) {a;i32.load;i32_u;}
// native inline i64***** +(i64***** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline i64***** -(i64***** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline i64***** /(i64***** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(f32 a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(f32* a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(f32** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(f32*** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(f32**** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(f32***** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(f32****** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(f64 a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(f64* a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(f64** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(f64*** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(f64**** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(f64***** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(f64****** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i16 a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i16* a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i16** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i16*** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i16**** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i16***** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i16****** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i32 a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i32* a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i32** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i32*** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i32**** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i32***** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i32****** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i64 a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i64* a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i64** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i64*** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i64**** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i64***** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i64****** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i8 a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i8* a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i8** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i8*** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i8**** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i8***** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(i8****** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(void* a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(void** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(void*** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(void**** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(void***** a) {a;}
// native inline i64***** cast_i64_ptr_ptr_ptr_ptr_ptr(void****** a) {a;}
// native inline i64****** *(i64****** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline i64****** +(i64****** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline i64****** -(i64****** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline i64****** /(i64****** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(f32 a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(f32* a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(f32** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(f32*** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(f32**** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(f32***** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(f32****** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(f64 a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(f64* a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(f64** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(f64*** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(f64**** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(f64***** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(f64****** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i16 a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i16* a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i16** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i16*** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i16**** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i16***** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i16****** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i32 a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i32* a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i32** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i32*** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i32**** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i32***** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i32****** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i64 a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i64* a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i64** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i64*** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i64**** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i64***** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i64****** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i8 a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i8* a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i8** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i8*** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i8**** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i8***** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(i8****** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(void* a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(void** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(void*** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(void**** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(void***** a) {a;}
// native inline i64****** cast_i64_ptr_ptr_ptr_ptr_ptr_ptr(void****** a) {a;}
// native inline i8 %(i8 a, i8 b) {a;i32.extend8_s;b;i32.extend8_s;i32.rem_s;i32.extend8_s;}
// native inline i8 &(i8 a, i8 b) {a;b;i32.and;}
// native inline i8 *(i8 a, i8 b) {a;b;i32.mul;i32.extend8_s;}
// native inline i8 *(i8* a) {a;i32.load8_s;}
// native inline i8 +(i8 a, i8 b) {a;b;i32.add;i32.extend8_s;}
// native inline i8 -(i8 a) {;i32.const 0; a; i32.sub;}
// native inline i8 -(i8 a, i8 b) {a;b;i32.sub;i32.extend8_s;}
// native inline i8 /(i8 a, i8 b) {a;i32.extend8_s;b;i32.extend8_s;i32.div_s;i32.extend8_s;}
// native inline i8 <<(i8 a, i8 b) {a;b;i32.shl;}
// native inline i8 <<<(i8 a, i8 b) {a;b;i32.rotl;}
// native inline i8 >>(i8 a, i8 b) {a;b;i32.shr_s;}
// native inline i8 >>>(i8 a, i8 b) {a;b;i32.shr;}
// native inline i8 ^(i8 a, i8 b) {a;b;i32.xor;}
// native inline i8 __builtin_clz(i8 a) {a;i32.const 0b11111111;i32.and;i32.clz;i32.const 24;i32.sub;}
// native inline i8 __builtin_ctz(i8 a) {a;i32.const 0b11111111111111111111111100000000;i32.or; i32.ctz;}
// native inline i8 __builtin_ones(i8 a) {a;i32.const 0b11111111;i32.and;i32.popcnt;}
// native inline i8 cast_i8(f32 a) {a;}
// native inline i8 cast_i8(f32* a) {a;}
// native inline i8 cast_i8(f32** a) {a;}
// native inline i8 cast_i8(f32*** a) {a;}
// native inline i8 cast_i8(f32**** a) {a;}
// native inline i8 cast_i8(f32***** a) {a;}
// native inline i8 cast_i8(f32****** a) {a;}
// native inline i8 cast_i8(f64 a) {a;}
// native inline i8 cast_i8(f64* a) {a;}
// native inline i8 cast_i8(f64** a) {a;}
// native inline i8 cast_i8(f64*** a) {a;}
// native inline i8 cast_i8(f64**** a) {a;}
// native inline i8 cast_i8(f64***** a) {a;}
// native inline i8 cast_i8(f64****** a) {a;}
// native inline i8 cast_i8(i16 a) {a;}
// native inline i8 cast_i8(i16* a) {a;}
// native inline i8 cast_i8(i16** a) {a;}
// native inline i8 cast_i8(i16*** a) {a;}
// native inline i8 cast_i8(i16**** a) {a;}
// native inline i8 cast_i8(i16***** a) {a;}
// native inline i8 cast_i8(i16****** a) {a;}
// native inline i8 cast_i8(i32 a) {a;}
// native inline i8 cast_i8(i32* a) {a;}
// native inline i8 cast_i8(i32** a) {a;}
// native inline i8 cast_i8(i32*** a) {a;}
// native inline i8 cast_i8(i32**** a) {a;}
// native inline i8 cast_i8(i32***** a) {a;}
// native inline i8 cast_i8(i32****** a) {a;}
// native inline i8 cast_i8(i64 a) {a;}
// native inline i8 cast_i8(i64* a) {a;}
// native inline i8 cast_i8(i64** a) {a;}
// native inline i8 cast_i8(i64*** a) {a;}
// native inline i8 cast_i8(i64**** a) {a;}
// native inline i8 cast_i8(i64***** a) {a;}
// native inline i8 cast_i8(i64****** a) {a;}
// native inline i8 cast_i8(i8 a) {a;}
// native inline i8 cast_i8(i8* a) {a;}
// native inline i8 cast_i8(i8** a) {a;}
// native inline i8 cast_i8(i8*** a) {a;}
// native inline i8 cast_i8(i8**** a) {a;}
// native inline i8 cast_i8(i8***** a) {a;}
// native inline i8 cast_i8(i8****** a) {a;}
// native inline i8 cast_i8(void* a) {a;}
// native inline i8 cast_i8(void** a) {a;}
// native inline i8 cast_i8(void*** a) {a;}
// native inline i8 cast_i8(void**** a) {a;}
// native inline i8 cast_i8(void***** a) {a;}
// native inline i8 cast_i8(void****** a) {a;}
// native inline i8 rotl(i8 a, i8 b) {local ;i32 temp;a;i32.const 255;i32.and;local.get b;i32.const 7;i32.and;i32.rotl;local.tee temp;local.get temp;i32.const 8; i32.shr_u;i32.or;i32.const 255;i32.and;}
// native inline i8 rotr(i8 a, i8 b) {local ;i32 temp;a;i32.const 255;i32.and;local.get b;i32.const 7;i32.and;i32.rotr;local.tee temp;local.get temp;i32.const 24; i32.shr_u;i32.or;i32.const 255;i32.and;}
// native inline i8 |(i8 a, i8 b) {a;b;i32.or;}
// native inline i8 ~(i8 a) {a;i8.const -1;i8.xor;}
// native inline i8* *(i8* a, i32 b) {a;i32.const 0;i32.shl;i32.mul;}
// native inline i8* *(i8** a) {a;i32.load32_u;}
// native inline i8* +(i8* a, i32 b) {a;i32.const 0;i32.shl;i32.add;}
// native inline i8* -(i8* a, i32 b) {a;i32.const 0;i32.shl;i32.sub;}
// native inline i8* /(i8* a, i32 b) {a;i32.const 0;i32.shl;i32.div_s;}
// native inline i8* cast_i8_ptr(f32 a) {a;}
// native inline i8* cast_i8_ptr(f32* a) {a;}
// native inline i8* cast_i8_ptr(f32** a) {a;}
// native inline i8* cast_i8_ptr(f32*** a) {a;}
// native inline i8* cast_i8_ptr(f32**** a) {a;}
// native inline i8* cast_i8_ptr(f32***** a) {a;}
// native inline i8* cast_i8_ptr(f32****** a) {a;}
// native inline i8* cast_i8_ptr(f64 a) {a;}
// native inline i8* cast_i8_ptr(f64* a) {a;}
// native inline i8* cast_i8_ptr(f64** a) {a;}
// native inline i8* cast_i8_ptr(f64*** a) {a;}
// native inline i8* cast_i8_ptr(f64**** a) {a;}
// native inline i8* cast_i8_ptr(f64***** a) {a;}
// native inline i8* cast_i8_ptr(f64****** a) {a;}
// native inline i8* cast_i8_ptr(i16 a) {a;}
// native inline i8* cast_i8_ptr(i16* a) {a;}
// native inline i8* cast_i8_ptr(i16** a) {a;}
// native inline i8* cast_i8_ptr(i16*** a) {a;}
// native inline i8* cast_i8_ptr(i16**** a) {a;}
// native inline i8* cast_i8_ptr(i16***** a) {a;}
// native inline i8* cast_i8_ptr(i16****** a) {a;}
// native inline i8* cast_i8_ptr(i32 a) {a;}
// native inline i8* cast_i8_ptr(i32* a) {a;}
// native inline i8* cast_i8_ptr(i32** a) {a;}
// native inline i8* cast_i8_ptr(i32*** a) {a;}
// native inline i8* cast_i8_ptr(i32**** a) {a;}
// native inline i8* cast_i8_ptr(i32***** a) {a;}
// native inline i8* cast_i8_ptr(i32****** a) {a;}
// native inline i8* cast_i8_ptr(i64 a) {a;}
// native inline i8* cast_i8_ptr(i64* a) {a;}
// native inline i8* cast_i8_ptr(i64** a) {a;}
// native inline i8* cast_i8_ptr(i64*** a) {a;}
// native inline i8* cast_i8_ptr(i64**** a) {a;}
// native inline i8* cast_i8_ptr(i64***** a) {a;}
// native inline i8* cast_i8_ptr(i64****** a) {a;}
// native inline i8* cast_i8_ptr(i8 a) {a;}
// native inline i8* cast_i8_ptr(i8* a) {a;}
// native inline i8* cast_i8_ptr(i8** a) {a;}
// native inline i8* cast_i8_ptr(i8*** a) {a;}
// native inline i8* cast_i8_ptr(i8**** a) {a;}
// native inline i8* cast_i8_ptr(i8***** a) {a;}
// native inline i8* cast_i8_ptr(i8****** a) {a;}
// native inline i8* cast_i8_ptr(void* a) {a;}
// native inline i8* cast_i8_ptr(void** a) {a;}
// native inline i8* cast_i8_ptr(void*** a) {a;}
// native inline i8* cast_i8_ptr(void**** a) {a;}
// native inline i8* cast_i8_ptr(void***** a) {a;}
// native inline i8* cast_i8_ptr(void****** a) {a;}
// native inline i8** *(i8** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline i8** *(i8*** a) {a;i32.load32_u;}
// native inline i8** +(i8** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline i8** -(i8** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline i8** /(i8** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline i8** cast_i8_ptr_ptr(f32 a) {a;}
// native inline i8** cast_i8_ptr_ptr(f32* a) {a;}
// native inline i8** cast_i8_ptr_ptr(f32** a) {a;}
// native inline i8** cast_i8_ptr_ptr(f32*** a) {a;}
// native inline i8** cast_i8_ptr_ptr(f32**** a) {a;}
// native inline i8** cast_i8_ptr_ptr(f32***** a) {a;}
// native inline i8** cast_i8_ptr_ptr(f32****** a) {a;}
// native inline i8** cast_i8_ptr_ptr(f64 a) {a;}
// native inline i8** cast_i8_ptr_ptr(f64* a) {a;}
// native inline i8** cast_i8_ptr_ptr(f64** a) {a;}
// native inline i8** cast_i8_ptr_ptr(f64*** a) {a;}
// native inline i8** cast_i8_ptr_ptr(f64**** a) {a;}
// native inline i8** cast_i8_ptr_ptr(f64***** a) {a;}
// native inline i8** cast_i8_ptr_ptr(f64****** a) {a;}
// native inline i8** cast_i8_ptr_ptr(i16 a) {a;}
// native inline i8** cast_i8_ptr_ptr(i16* a) {a;}
// native inline i8** cast_i8_ptr_ptr(i16** a) {a;}
// native inline i8** cast_i8_ptr_ptr(i16*** a) {a;}
// native inline i8** cast_i8_ptr_ptr(i16**** a) {a;}
// native inline i8** cast_i8_ptr_ptr(i16***** a) {a;}
// native inline i8** cast_i8_ptr_ptr(i16****** a) {a;}
// native inline i8** cast_i8_ptr_ptr(i32 a) {a;}
// native inline i8** cast_i8_ptr_ptr(i32* a) {a;}
// native inline i8** cast_i8_ptr_ptr(i32** a) {a;}
// native inline i8** cast_i8_ptr_ptr(i32*** a) {a;}
// native inline i8** cast_i8_ptr_ptr(i32**** a) {a;}
// native inline i8** cast_i8_ptr_ptr(i32***** a) {a;}
// native inline i8** cast_i8_ptr_ptr(i32****** a) {a;}
// native inline i8** cast_i8_ptr_ptr(i64 a) {a;}
// native inline i8** cast_i8_ptr_ptr(i64* a) {a;}
// native inline i8** cast_i8_ptr_ptr(i64** a) {a;}
// native inline i8** cast_i8_ptr_ptr(i64*** a) {a;}
// native inline i8** cast_i8_ptr_ptr(i64**** a) {a;}
// native inline i8** cast_i8_ptr_ptr(i64***** a) {a;}
// native inline i8** cast_i8_ptr_ptr(i64****** a) {a;}
// native inline i8** cast_i8_ptr_ptr(i8 a) {a;}
// native inline i8** cast_i8_ptr_ptr(i8* a) {a;}
// native inline i8** cast_i8_ptr_ptr(i8** a) {a;}
// native inline i8** cast_i8_ptr_ptr(i8*** a) {a;}
// native inline i8** cast_i8_ptr_ptr(i8**** a) {a;}
// native inline i8** cast_i8_ptr_ptr(i8***** a) {a;}
// native inline i8** cast_i8_ptr_ptr(i8****** a) {a;}
// native inline i8** cast_i8_ptr_ptr(void* a) {a;}
// native inline i8** cast_i8_ptr_ptr(void** a) {a;}
// native inline i8** cast_i8_ptr_ptr(void*** a) {a;}
// native inline i8** cast_i8_ptr_ptr(void**** a) {a;}
// native inline i8** cast_i8_ptr_ptr(void***** a) {a;}
// native inline i8** cast_i8_ptr_ptr(void****** a) {a;}
// native inline i8*** *(i8*** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline i8*** *(i8**** a) {a;i32.load32_u;}
// native inline i8*** +(i8*** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline i8*** -(i8*** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline i8*** /(i8*** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline i8*** cast_i8_ptr_ptr_ptr(f32 a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(f32* a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(f32** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(f32*** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(f32**** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(f32***** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(f32****** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(f64 a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(f64* a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(f64** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(f64*** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(f64**** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(f64***** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(f64****** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i16 a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i16* a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i16** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i16*** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i16**** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i16***** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i16****** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i32 a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i32* a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i32** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i32*** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i32**** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i32***** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i32****** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i64 a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i64* a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i64** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i64*** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i64**** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i64***** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i64****** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i8 a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i8* a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i8** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i8*** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i8**** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i8***** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(i8****** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(void* a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(void** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(void*** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(void**** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(void***** a) {a;}
// native inline i8*** cast_i8_ptr_ptr_ptr(void****** a) {a;}
// native inline i8**** *(i8**** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline i8**** *(i8***** a) {a;i32.load32_u;}
// native inline i8**** +(i8**** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline i8**** -(i8**** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline i8**** /(i8**** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(f32 a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(f32* a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(f32** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(f32*** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(f32**** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(f32***** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(f32****** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(f64 a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(f64* a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(f64** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(f64*** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(f64**** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(f64***** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(f64****** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i16 a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i16* a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i16** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i16*** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i16**** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i16***** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i16****** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i32 a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i32* a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i32** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i32*** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i32**** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i32***** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i32****** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i64 a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i64* a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i64** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i64*** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i64**** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i64***** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i64****** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i8 a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i8* a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i8** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i8*** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i8**** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i8***** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(i8****** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(void* a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(void** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(void*** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(void**** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(void***** a) {a;}
// native inline i8**** cast_i8_ptr_ptr_ptr_ptr(void****** a) {a;}
// native inline i8***** *(i8***** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline i8***** *(i8****** a) {a;i32.load32_u;}
// native inline i8***** +(i8***** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline i8***** -(i8***** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline i8***** /(i8***** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(f32 a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(f32* a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(f32** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(f32*** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(f32**** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(f32***** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(f32****** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(f64 a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(f64* a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(f64** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(f64*** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(f64**** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(f64***** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(f64****** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i16 a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i16* a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i16** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i16*** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i16**** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i16***** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i16****** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i32 a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i32* a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i32** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i32*** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i32**** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i32***** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i32****** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i64 a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i64* a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i64** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i64*** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i64**** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i64***** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i64****** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i8 a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i8* a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i8** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i8*** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i8**** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i8***** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(i8****** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(void* a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(void** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(void*** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(void**** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(void***** a) {a;}
// native inline i8***** cast_i8_ptr_ptr_ptr_ptr_ptr(void****** a) {a;}
// native inline i8****** *(i8****** a, i32 b) {a;i32.const 2;i32.shl;i32.mul;}
// native inline i8****** +(i8****** a, i32 b) {a;i32.const 2;i32.shl;i32.add;}
// native inline i8****** -(i8****** a, i32 b) {a;i32.const 2;i32.shl;i32.sub;}
// native inline i8****** /(i8****** a, i32 b) {a;i32.const 2;i32.shl;i32.div_s;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(f32 a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(f32* a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(f32** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(f32*** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(f32**** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(f32***** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(f32****** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(f64 a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(f64* a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(f64** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(f64*** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(f64**** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(f64***** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(f64****** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i16 a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i16* a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i16** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i16*** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i16**** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i16***** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i16****** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i32 a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i32* a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i32** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i32*** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i32**** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i32***** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i32****** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i64 a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i64* a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i64** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i64*** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i64**** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i64***** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i64****** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i8 a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i8* a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i8** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i8*** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i8**** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i8***** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(i8****** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(void* a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(void** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(void*** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(void**** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(void***** a) {a;}
// native inline i8****** cast_i8_ptr_ptr_ptr_ptr_ptr_ptr(void****** a) {a;}
// native inline u16 %(u16 a, u16 b) {a;b;i32.rem_u;}
// native inline u16 &(u16 a, u16 b) {a;b;i32.and;}
// native inline u16 *(u16 a, u16 b) {a;b;i32.mul;}
// native inline u16 +(u16 a, u16 b) {a;b;i32.add;}
// native inline u16 -(u16 a) {;i32.const 0; a; i32.sub;}
// native inline u16 -(u16 a, u16 b) {a;b;i32.sub;}
// native inline u16 /(u16 a, u16 b) {a;b;i32.div_s;}
// native inline u16 <<(u16 a, u16 b) {a;b;i32.shl;}
// native inline u16 <<<(u16 a, u16 b) {a;b;i32.rotl;}
// native inline u16 >>(u16 a, u16 b) {a;b;i32.shr_u;}
// native inline u16 >>>(u16 a, u16 b) {a;b;i32.rotr;}
// native inline u16 ^(u16 a, u16 b) {a;b;i32.xor;}
// native inline u16 __builtin_clz(u16 a) {a;i32.const 0b1111111111111111;i32.and;i32.clz;i32.const 16;i32.sub;}
// native inline u16 __builtin_ctz(u16 a) {a;i32.const 0b11111111111111110000000000000000;i32.or ;i32.ctz;}
// native inline u16 __builtin_ones(u16 a) {a;i32.const 0b1111111111111111;i32.and;i32.popcnt;}
// native inline u16 rotl(u16 a, u16 b) {a;b;i32.rotl;}
// native inline u16 rotr(u16 a, u16 b) {a;b;i32.rotr;}
// native inline u16 |(u16 a, u16 b) {a;b;i32.or;}
// native inline u16 ~(u16 a) {a;u16.const -1;u16.xor;}
// native inline u32 %(u32 a, u32 b) {a;b;i32.rem_u;}
// native inline u32 &(u32 a, u32 b) {a;b;i32.and;}
// native inline u32 *(u32 a, u32 b) {a;b;i32.mul;}
// native inline u32 +(u32 a, u32 b) {a;b;i32.add;}
// native inline u32 -(u32 a) {;i32.const 0; a; i32.sub;}
// native inline u32 -(u32 a, u32 b) {a;b;i32.sub;}
// native inline u32 /(u32 a, u32 b) {a;b;i32.div_s;}
// native inline u32 <<(u32 a, u32 b) {a;b;i32.shl;}
// native inline u32 <<<(u32 a, u32 b) {a;b;i32.rotl;}
// native inline u32 >>(u32 a, u32 b) {a;b;i32.shr_u;}
// native inline u32 >>>(u32 a, u32 b) {a;b;i32.rotr;}
// native inline u32 ^(u32 a, u32 b) {a;b;i32.xor;}
// native inline u32 __builtin_clz(u32 a) {a;i32.clz;}
// native inline u32 __builtin_ctz(u32 a) {a;i32.ctz;}
// native inline u32 __builtin_ones(u32 a) {a;i32.popcnt;}
// native inline u32 rotl(u32 a, u32 b) {a;b;i32.rotl;}
// native inline u32 rotr(u32 a, u32 b) {a;b;i32.rotr;}
// native inline u32 |(u32 a, u32 b) {a;b;i32.or;}
// native inline u32 ~(u32 a) {a;u32.const -1;u32.xor;}
// native inline u64 %(u64 a, u64 b) {a;b;i64.rem_u;}
// native inline u64 &(u64 a, u64 b) {a;b;i64.and;}
// native inline u64 *(u64 a, u64 b) {a;b;i64.mul;}
// native inline u64 +(u64 a, u64 b) {a;b;i64.add;}
// native inline u64 -(u64 a) {;i32.const 0; a; i32.sub;}
// native inline u64 -(u64 a, u64 b) {a;b;i64.sub;}
// native inline u64 /(u64 a, u64 b) {a;b;i64.div_s;}
// native inline u64 <<(u64 a, u64 b) {a;b;i64.shl;}
// native inline u64 <<<(u64 a, u64 b) {a;b;i64.rotl;}
// native inline u64 >>(u64 a, u64 b) {a;b;i64.shr_u;}
// native inline u64 >>>(u64 a, u64 b) {a;b;i64.rotr;}
// native inline u64 ^(u64 a, u64 b) {a;b;i64.xor;}
// native inline u64 __builtin_clz(u64 a) {a;i64.clz;}
// native inline u64 __builtin_ctz(u64 a) {a;i64.ctz;}
// native inline u64 __builtin_ones(u64 a) {a;i64.popcnt;}
// native inline u64 rotl(u64 a, u64 b) {a;b;i64.rotl;}
// native inline u64 rotr(u64 a, u64 b) {a;b;i64.rotr;}
// native inline u64 |(u64 a, u64 b) {a;b;i64.or;}
// native inline u64 ~(u64 a) {a;u64.const -1;u64.xor;}
// native inline u8 %(u8 a, u8 b) {a;b;i32.rem_u;}
// native inline u8 &(u8 a, u8 b) {a;b;i32.and;}
// native inline u8 *(u8 a, u8 b) {a;b;i32.mul;}
// native inline u8 +(u8 a, u8 b) {a;b;i32.add;}
// native inline u8 -(u8 a) {;i32.const 0; a; i32.sub;}
// native inline u8 -(u8 a, u8 b) {a;b;i32.sub;}
// native inline u8 /(u8 a, u8 b) {a;b;i32.div_s;}
// native inline u8 <<(u8 a, u8 b) {a;b;i32.shl;}
// native inline u8 <<<(u8 a, u8 b) {a;b;i32.rotl;}
// native inline u8 >>(u8 a, u8 b) {a;b;i32.shr_u;}
// native inline u8 >>>(u8 a, u8 b) {a;b;i32.rotr;}
// native inline u8 ^(u8 a, u8 b) {a;b;i32.xor;}
// native inline u8 __builtin_clz(u8 a) {a;i32.const 0b11111111;i32.and;i32.clz;i32.const 24;i32.sub;}
// native inline u8 __builtin_ctz(u8 a) {a;i32.const 0b11111111111111111111111100000000;i32.or ;i32.ctz;}
// native inline u8 __builtin_ones(u8 a) {a;i32.const 0b11111111;i32.and;i32.popcnt;}
// native inline u8 rotl(u8 a, u8 b) {a;b;i32.rotl;}
// native inline u8 rotr(u8 a, u8 b) {a;b;i32.rotr;}
// native inline u8 |(u8 a, u8 b) {a;b;i32.or;}
// native inline u8 ~(u8 a) {a;u8.const -1;u8.xor;}
// native inline void* cast_void_ptr(f32 a) {a;}
// native inline void* cast_void_ptr(f32* a) {a;}
// native inline void* cast_void_ptr(f32** a) {a;}
// native inline void* cast_void_ptr(f32*** a) {a;}
// native inline void* cast_void_ptr(f32**** a) {a;}
// native inline void* cast_void_ptr(f32***** a) {a;}
// native inline void* cast_void_ptr(f32****** a) {a;}
// native inline void* cast_void_ptr(f64 a) {a;}
// native inline void* cast_void_ptr(f64* a) {a;}
// native inline void* cast_void_ptr(f64** a) {a;}
// native inline void* cast_void_ptr(f64*** a) {a;}
// native inline void* cast_void_ptr(f64**** a) {a;}
// native inline void* cast_void_ptr(f64***** a) {a;}
// native inline void* cast_void_ptr(f64****** a) {a;}
// native inline void* cast_void_ptr(i16 a) {a;}
// native inline void* cast_void_ptr(i16* a) {a;}
// native inline void* cast_void_ptr(i16** a) {a;}
// native inline void* cast_void_ptr(i16*** a) {a;}
// native inline void* cast_void_ptr(i16**** a) {a;}
// native inline void* cast_void_ptr(i16***** a) {a;}
// native inline void* cast_void_ptr(i16****** a) {a;}
// native inline void* cast_void_ptr(i32 a) {a;}
// native inline void* cast_void_ptr(i32* a) {a;}
// native inline void* cast_void_ptr(i32** a) {a;}
// native inline void* cast_void_ptr(i32*** a) {a;}
// native inline void* cast_void_ptr(i32**** a) {a;}
// native inline void* cast_void_ptr(i32***** a) {a;}
// native inline void* cast_void_ptr(i32****** a) {a;}
// native inline void* cast_void_ptr(i64 a) {a;}
// native inline void* cast_void_ptr(i64* a) {a;}
// native inline void* cast_void_ptr(i64** a) {a;}
// native inline void* cast_void_ptr(i64*** a) {a;}
// native inline void* cast_void_ptr(i64**** a) {a;}
// native inline void* cast_void_ptr(i64***** a) {a;}
// native inline void* cast_void_ptr(i64****** a) {a;}
// native inline void* cast_void_ptr(i8 a) {a;}
// native inline void* cast_void_ptr(i8* a) {a;}
// native inline void* cast_void_ptr(i8** a) {a;}
// native inline void* cast_void_ptr(i8*** a) {a;}
// native inline void* cast_void_ptr(i8**** a) {a;}
// native inline void* cast_void_ptr(i8***** a) {a;}
// native inline void* cast_void_ptr(i8****** a) {a;}
// native inline void* cast_void_ptr(void* a) {a;}
// native inline void* cast_void_ptr(void** a) {a;}
// native inline void* cast_void_ptr(void*** a) {a;}
// native inline void* cast_void_ptr(void**** a) {a;}
// native inline void* cast_void_ptr(void***** a) {a;}
// native inline void* cast_void_ptr(void****** a) {a;}
// native inline void** cast_void_ptr_ptr(f32 a) {a;}
// native inline void** cast_void_ptr_ptr(f32* a) {a;}
// native inline void** cast_void_ptr_ptr(f32** a) {a;}
// native inline void** cast_void_ptr_ptr(f32*** a) {a;}
// native inline void** cast_void_ptr_ptr(f32**** a) {a;}
// native inline void** cast_void_ptr_ptr(f32***** a) {a;}
// native inline void** cast_void_ptr_ptr(f32****** a) {a;}
// native inline void** cast_void_ptr_ptr(f64 a) {a;}
// native inline void** cast_void_ptr_ptr(f64* a) {a;}
// native inline void** cast_void_ptr_ptr(f64** a) {a;}
// native inline void** cast_void_ptr_ptr(f64*** a) {a;}
// native inline void** cast_void_ptr_ptr(f64**** a) {a;}
// native inline void** cast_void_ptr_ptr(f64***** a) {a;}
// native inline void** cast_void_ptr_ptr(f64****** a) {a;}
// native inline void** cast_void_ptr_ptr(i16 a) {a;}
// native inline void** cast_void_ptr_ptr(i16* a) {a;}
// native inline void** cast_void_ptr_ptr(i16** a) {a;}
// native inline void** cast_void_ptr_ptr(i16*** a) {a;}
// native inline void** cast_void_ptr_ptr(i16**** a) {a;}
// native inline void** cast_void_ptr_ptr(i16***** a) {a;}
// native inline void** cast_void_ptr_ptr(i16****** a) {a;}
// native inline void** cast_void_ptr_ptr(i32 a) {a;}
// native inline void** cast_void_ptr_ptr(i32* a) {a;}
// native inline void** cast_void_ptr_ptr(i32** a) {a;}
// native inline void** cast_void_ptr_ptr(i32*** a) {a;}
// native inline void** cast_void_ptr_ptr(i32**** a) {a;}
// native inline void** cast_void_ptr_ptr(i32***** a) {a;}
// native inline void** cast_void_ptr_ptr(i32****** a) {a;}
// native inline void** cast_void_ptr_ptr(i64 a) {a;}
// native inline void** cast_void_ptr_ptr(i64* a) {a;}
// native inline void** cast_void_ptr_ptr(i64** a) {a;}
// native inline void** cast_void_ptr_ptr(i64*** a) {a;}
// native inline void** cast_void_ptr_ptr(i64**** a) {a;}
// native inline void** cast_void_ptr_ptr(i64***** a) {a;}
// native inline void** cast_void_ptr_ptr(i64****** a) {a;}
// native inline void** cast_void_ptr_ptr(i8 a) {a;}
// native inline void** cast_void_ptr_ptr(i8* a) {a;}
// native inline void** cast_void_ptr_ptr(i8** a) {a;}
// native inline void** cast_void_ptr_ptr(i8*** a) {a;}
// native inline void** cast_void_ptr_ptr(i8**** a) {a;}
// native inline void** cast_void_ptr_ptr(i8***** a) {a;}
// native inline void** cast_void_ptr_ptr(i8****** a) {a;}
// native inline void** cast_void_ptr_ptr(void* a) {a;}
// native inline void** cast_void_ptr_ptr(void** a) {a;}
// native inline void** cast_void_ptr_ptr(void*** a) {a;}
// native inline void** cast_void_ptr_ptr(void**** a) {a;}
// native inline void** cast_void_ptr_ptr(void***** a) {a;}
// native inline void** cast_void_ptr_ptr(void****** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(f32 a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(f32* a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(f32** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(f32*** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(f32**** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(f32***** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(f32****** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(f64 a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(f64* a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(f64** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(f64*** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(f64**** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(f64***** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(f64****** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i16 a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i16* a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i16** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i16*** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i16**** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i16***** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i16****** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i32 a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i32* a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i32** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i32*** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i32**** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i32***** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i32****** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i64 a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i64* a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i64** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i64*** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i64**** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i64***** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i64****** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i8 a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i8* a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i8** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i8*** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i8**** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i8***** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(i8****** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(void* a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(void** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(void*** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(void**** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(void***** a) {a;}
// native inline void*** cast_void_ptr_ptr_ptr(void****** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(f32 a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(f32* a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(f32** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(f32*** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(f32**** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(f32***** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(f32****** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(f64 a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(f64* a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(f64** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(f64*** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(f64**** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(f64***** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(f64****** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i16 a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i16* a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i16** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i16*** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i16**** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i16***** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i16****** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i32 a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i32* a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i32** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i32*** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i32**** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i32***** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i32****** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i64 a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i64* a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i64** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i64*** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i64**** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i64***** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i64****** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i8 a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i8* a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i8** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i8*** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i8**** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i8***** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(i8****** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(void* a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(void** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(void*** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(void**** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(void***** a) {a;}
// native inline void**** cast_void_ptr_ptr_ptr_ptr(void****** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(f32 a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(f32* a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(f32** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(f32*** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(f32**** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(f32***** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(f32****** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(f64 a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(f64* a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(f64** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(f64*** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(f64**** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(f64***** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(f64****** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i16 a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i16* a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i16** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i16*** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i16**** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i16***** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i16****** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i32 a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i32* a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i32** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i32*** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i32**** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i32***** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i32****** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i64 a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i64* a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i64** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i64*** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i64**** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i64***** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i64****** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i8 a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i8* a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i8** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i8*** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i8**** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i8***** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(i8****** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(void* a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(void** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(void*** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(void**** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(void***** a) {a;}
// native inline void***** cast_void_ptr_ptr_ptr_ptr_ptr(void****** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(f32 a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(f32* a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(f32** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(f32*** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(f32**** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(f32***** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(f32****** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(f64 a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(f64* a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(f64** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(f64*** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(f64**** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(f64***** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(f64****** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i16 a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i16* a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i16** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i16*** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i16**** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i16***** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i16****** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i32 a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i32* a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i32** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i32*** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i32**** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i32***** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i32****** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i64 a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i64* a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i64** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i64*** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i64**** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i64***** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i64****** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i8 a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i8* a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i8** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i8*** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i8**** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i8***** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(i8****** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(void* a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(void** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(void*** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(void**** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(void***** a) {a;}
// native inline void****** cast_void_ptr_ptr_ptr_ptr_ptr_ptr(void****** a) {a;}