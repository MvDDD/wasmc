f32 __isNaN32__;
f64 __isNaN64__;
inline native void *cast_void*(i32 a){ a; }
inline native f32 *(f32 a, f32 b) { a;b;f32.mul; }
inline native f32 *(f32 a, i16 b) { a;b;f32.convert_i32_s;f32.mul; }
inline native f32 *(f32 a, i16 b) { a;b;i32.extend16_s;f32.convert_i32_s;f32.mul; }
inline native f32 *(f32 a, i32 b) { a;b;f32.convert_i32_s;f32.mul; }
inline native f32 *(f32 a, i64 b) { a;b;f32.convert_i64_s;f32.mul; }
inline native f32 *(f32 a, i8 b) { a;b;f32.convert_i32_s;f32.mul; }
inline native f32 *(f32 a, i8 b) { a;b;i32.extend8_s;f32.convert_i32_s;f32.mul; }
inline native f32 *(f32 a, u16 b) { a;b;f32.convert_i32_u;f32.mul; }
inline native f32 *(f32 a, u16 b) { a;b;i32.const 0xffff;i32.and;f32.convert_i32_u;f32.mul; }
inline native f32 *(f32 a, u32 b) { a;b;f32.convert_i32_u;f32.mul; }
inline native f32 *(f32 a, u64 b) { a;b;f32.convert_i64_u;f32.mul; }
inline native f32 *(f32 a, u8 b) { a;b;f32.convert_i32_u;f32.mul; }
inline native f32 *(f32 a, u8 b) { a;b;i32.const 0xff;i32.and;f32.convert_i32_u;f32.mul; }
inline native f32 *(f32* a) { a;f32.load; }
inline native f32 *(i16 a, f32 b) { a;f32.convert_i32_s;b;f32.mul; }
inline native f32 *(i16 a, f32 b) { a;i32.extend16_s;f32.convert_i32_s;b;f32.mul; }
inline native f32 *(i32 a, f32 b) { a;f32.convert_i32_s;b;f32.mul; }
inline native f32 *(i64 a, f32 b) { a;f32.convert_i64_s;b;f32.mul; }
inline native f32 *(i8 a, f32 b) { a;f32.convert_i32_s;b;f32.mul; }
inline native f32 *(i8 a, f32 b) { a;i32.extend8_s;f32.convert_i32_s;b;f32.mul; }
inline native f32 *(u16 a, f32 b) { a;f32.convert_i32_u;b;f32.mul; }
inline native f32 *(u16 a, f32 b) { a;i32.const 0xffff;i32.and;f32.convert_i32_u;b;f32.mul; }
inline native f32 *(u32 a, f32 b) { a;f32.convert_i32_u;b;f32.mul; }
inline native f32 *(u64 a, f32 b) { a;f32.convert_i64_u;b;f32.mul; }
inline native f32 *(u8 a, f32 b) { a;f32.convert_i32_u;b;f32.mul; }
inline native f32 *(u8 a, f32 b) { a;i32.const 0xff;i32.and;f32.convert_i32_u;b;f32.mul; }
inline native f32 +(f32 a, f32 b) { a;b;f32.add; }
inline native f32 +(f32 a, i16 b) { a;b;i32.extend16_s;f32.convert_i32_s;f32.add; }
inline native f32 +(f32 a, i32 b) { a;b;f32.convert_i32_s;f32.add; }
inline native f32 +(f32 a, i64 b) { a;b;f32.convert_i64_s;f32.add; }
inline native f32 +(f32 a, i8 b) { a;b;i32.extend8_s;f32.convert_i32_s;f32.add; }
inline native f32 +(f32 a, u16 b) { a;b;i32.const 0xffff;i32.and;f32.convert_i32_u;f32.add; }
inline native f32 +(f32 a, u32 b) { a;b;f32.convert_i32_u;f32.add; }
inline native f32 +(f32 a, u64 b) { a;b;f32.convert_i64_u;f32.add; }
inline native f32 +(f32 a, u8 b) { a;b;i32.const 0xff;i32.and;f32.convert_i32_u;f32.add; }
inline native f32 +(i16 a, f32 b) { a;i32.extend16_s;f32.convert_i32_s;b;f32.add; }
inline native f32 +(i32 a, f32 b) { a;f32.convert_i32_s;b;f32.add; }
inline native f32 +(i64 a, f32 b) { a;f32.convert_i64_s;b;f32.add; }
inline native f32 +(i8 a, f32 b) { a;i32.extend8_s;f32.convert_i32_s;b;f32.add; }
inline native f32 +(u16 a, f32 b) { a;i32.const 0xffff;i32.and;f32.convert_i32_u;b;f32.add; }
inline native f32 +(u32 a, f32 b) { a;f32.convert_i32_u;b;f32.add; }
inline native f32 +(u64 a, f32 b) { a;f32.convert_i64_u;b;f32.add; }
inline native f32 +(u8 a, f32 b) { a;i32.const 0xff;i32.and;f32.convert_i32_u;b;f32.add; }
inline native f32 -(f32 a, f32 b) { a;b;f32.sub; }
inline native f32 -(f32 a, i16 b) { a;b;i32.extend16_s;f32.convert_i32_s;f32.sub; }
inline native f32 -(f32 a, i32 b) { a;b;f32.convert_i32_s;f32.sub; }
inline native f32 -(f32 a, i64 b) { a;b;f32.convert_i64_s;f32.sub; }
inline native f32 -(f32 a, i8 b) { a;b;i32.extend8_s;f32.convert_i32_s;f32.sub; }
inline native f32 -(f32 a, u16 b) { a;b;i32.const 0xffff;i32.and;f32.convert_i32_u;f32.sub; }
inline native f32 -(f32 a, u32 b) { a;b;f32.convert_i32_u;f32.sub; }
inline native f32 -(f32 a, u64 b) { a;b;f32.convert_i64_u;f32.sub; }
inline native f32 -(f32 a, u8 b) { a;b;i32.const 0xff;i32.and;f32.convert_i32_u;f32.sub; }
inline native f32 -(i16 a, f32 b) { a;i32.extend16_s;f32.convert_i32_s;b;f32.sub; }
inline native f32 -(i32 a, f32 b) { a;f32.convert_i32_s;b;f32.sub; }
inline native f32 -(i64 a, f32 b) { a;f32.convert_i64_s;b;f32.sub; }
inline native f32 -(i8 a, f32 b) { a;i32.extend8_s;f32.convert_i32_s;b;f32.sub; }
inline native f32 -(u16 a, f32 b) { a;i32.const 0xffff;i32.and;f32.convert_i32_u;b;f32.sub; }
inline native f32 -(u32 a, f32 b) { a;f32.convert_i32_u;b;f32.sub; }
inline native f32 -(u64 a, f32 b) { a;f32.convert_i64_u;b;f32.sub; }
inline native f32 -(u8 a, f32 b) { a;i32.const 0xff;i32.and;f32.convert_i32_u;b;f32.sub; }
inline native f32 cast_f32(f32 a) { a; }
inline native f32 cast_f32(f32* a) { a;f32.convert_i32_u}
inline native f32 cast_f32(f32** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(f32*** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(f32**** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(f32***** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(f32****** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(f64 a) { a;f32.demote_f64 }
inline native f32 cast_f32(f64* a) { a;f32.convert_i32_u}
inline native f32 cast_f32(f64** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(f64*** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(f64**** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(f64***** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(f64****** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(i16 a) { a;f32.convert_i32_s }
inline native f32 cast_f32(i16* a) { a;f32.convert_i32_u}
inline native f32 cast_f32(i16** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(i16*** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(i16**** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(i16***** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(i16****** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(i32 a) { a;f32.convert_i32_s }
inline native f32 cast_f32(i32* a) { a;f32.convert_i32_u}
inline native f32 cast_f32(i32** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(i32*** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(i32**** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(i32***** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(i32****** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(i64 a) { a;f32.convert_i64_s }
inline native f32 cast_f32(i64* a) { a;f32.convert_i32_u}
inline native f32 cast_f32(i64** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(i64*** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(i64**** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(i64***** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(i64****** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(i8 a) { a;f32.convert_i32_s }
inline native f32 cast_f32(i8* a) { a;f32.convert_i32_u}
inline native f32 cast_f32(i8** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(i8*** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(i8**** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(i8***** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(i8****** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(u16 a) { a;f32.convert_i32_u }
inline native f32 cast_f32(u16* a) { a;f32.convert_i32_u}
inline native f32 cast_f32(u16** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(u16**** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(u16***** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(u16****** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(u32 a) { a;f32.convert_i32_u }
inline native f32 cast_f32(u32* a) { a;f32.convert_i32_u}
inline native f32 cast_f32(u32** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(u32*** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(u32**** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(u32***** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(u32****** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(u64 a) { a;f32.convert_i64_u }
inline native f32 cast_f32(u64* a) { a;f32.convert_i32_u}
inline native f32 cast_f32(u64** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(u64*** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(u64**** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(u64***** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(u64****** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(u8 a) { a;f32.convert_i32_u }
inline native f32 cast_f32(u8* a) { a;f32.convert_i32_u}
inline native f32 cast_f32(u8** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(u8*** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(u8**** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(u8***** a) { a;f32.convert_i32_u}
inline native f32 cast_f32(u8****** a) { a;f32.convert_i32_u}
inline native f32 castf32(f32* a) { a;f32.convert_i32_s; }
inline native f32 castf32(f32** a) { a;f32.convert_i32_s; }
inline native f32 castf32(f32*** a) { a;f32.convert_i32_s; }
inline native f32 castf32(f32**** a) { a;f32.convert_i32_s; }
inline native f32 castf32(f32***** a) { a;f32.convert_i32_s; }
inline native f32 castf32(f32****** a) { a;f32.convert_i32_s; }
inline native f32 castf32(f64* a) { a;f32.convert_i32_s; }
inline native f32 castf32(f64** a) { a;f32.convert_i32_s; }
inline native f32 castf32(f64*** a) { a;f32.convert_i32_s; }
inline native f32 castf32(f64**** a) { a;f32.convert_i32_s; }
inline native f32 castf32(f64***** a) { a;f32.convert_i32_s; }
inline native f32 castf32(f64****** a) { a;f32.convert_i32_s; }
inline native f32 castf32(i16* a) { a;f32.convert_i32_s; }
inline native f32 castf32(i16** a) { a;f32.convert_i32_s; }
inline native f32 castf32(i16*** a) { a;f32.convert_i32_s; }
inline native f32 castf32(i16**** a) { a;f32.convert_i32_s; }
inline native f32 castf32(i16***** a) { a;f32.convert_i32_s; }
inline native f32 castf32(i16****** a) { a;f32.convert_i32_s; }
inline native f32 castf32(i32* a) { a;f32.convert_i32_s; }
inline native f32 castf32(i32** a) { a;f32.convert_i32_s; }
inline native f32 castf32(i32*** a) { a;f32.convert_i32_s; }
inline native f32 castf32(i32**** a) { a;f32.convert_i32_s; }
inline native f32 castf32(i32***** a) { a;f32.convert_i32_s; }
inline native f32 castf32(i32****** a) { a;f32.convert_i32_s; }
inline native f32 castf32(i64* a) { a;f32.convert_i32_s; }
inline native f32 castf32(i64** a) { a;f32.convert_i32_s; }
inline native f32 castf32(i64*** a) { a;f32.convert_i32_s; }
inline native f32 castf32(i64**** a) { a;f32.convert_i32_s; }
inline native f32 castf32(i64***** a) { a;f32.convert_i32_s; }
inline native f32 castf32(i64****** a) { a;f32.convert_i32_s; }
inline native f32 castf32(i8* a) { a;f32.convert_i32_s; }
inline native f32 castf32(i8** a) { a;f32.convert_i32_s; }
inline native f32 castf32(i8*** a) { a;f32.convert_i32_s; }
inline native f32 castf32(i8**** a) { a;f32.convert_i32_s; }
inline native f32 castf32(i8***** a) { a;f32.convert_i32_s; }
inline native f32 castf32(i8****** a) { a;f32.convert_i32_s; }
inline native f32 castf32(u16* a) { a;f32.convert_i32_s; }
inline native f32 castf32(u16** a) { a;f32.convert_i32_s; }
inline native f32 castf32(u16*** a) { a;f32.convert_i32_s; }
inline native f32 castf32(u16**** a) { a;f32.convert_i32_s; }
inline native f32 castf32(u16***** a) { a;f32.convert_i32_s; }
inline native f32 castf32(u16****** a) { a;f32.convert_i32_s; }
inline native f32 castf32(u32* a) { a;f32.convert_i32_s; }
inline native f32 castf32(u32** a) { a;f32.convert_i32_s; }
inline native f32 castf32(u32*** a) { a;f32.convert_i32_s; }
inline native f32 castf32(u32**** a) { a;f32.convert_i32_s; }
inline native f32 castf32(u32***** a) { a;f32.convert_i32_s; }
inline native f32 castf32(u32****** a) { a;f32.convert_i32_s; }
inline native f32 castf32(u64* a) { a;f32.convert_i32_s; }
inline native f32 castf32(u64** a) { a;f32.convert_i32_s; }
inline native f32 castf32(u64*** a) { a;f32.convert_i32_s; }
inline native f32 castf32(u64**** a) { a;f32.convert_i32_s; }
inline native f32 castf32(u64***** a) { a;f32.convert_i32_s; }
inline native f32 castf32(u64****** a) { a;f32.convert_i32_s; }
inline native f32 castf32(u8* a) { a;f32.convert_i32_s; }
inline native f32 castf32(u8** a) { a;f32.convert_i32_s; }
inline native f32 castf32(u8*** a) { a;f32.convert_i32_s; }
inline native f32 castf32(u8**** a) { a;f32.convert_i32_s; }
inline native f32 castf32(u8***** a) { a;f32.convert_i32_s; }
inline native f32 castf32(u8****** a) { a;f32.convert_i32_s; }
inline native f32 copysign(f32 a, f32 b) { a;b;f32.copysign; }
inline native f32 max(f32 a, f32 b) { a;b;f32.max; }
inline native f32 min(f32 a, f32 b) { a;b;f32.min; }
inline native f32* *(f32** a) { a;i32.load; }
inline native f32* +(f32* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native f32* +(f32* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native f32* +(f32* a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native f32* +(f32* a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f32* +(f32* a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native f32* +(f32* a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native f32* +(f32* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native f32* +(f32* a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f32* +(f32* a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native f32* +(f32* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native f32* -(f32* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native f32* -(f32* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native f32* -(f32* a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native f32* -(f32* a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f32* -(f32* a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native f32* -(f32* a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native f32* -(f32* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native f32* -(f32* a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f32* -(f32* a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native f32* -(f32* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native f32* cast_f32*(f32 a) { a;i32.trunc_f32_u }
inline native f32* cast_f32*(f32* a) { a; }
inline native f32* cast_f32*(f32** a) { a; }
inline native f32* cast_f32*(f32*** a) { a; }
inline native f32* cast_f32*(f32**** a) { a; }
inline native f32* cast_f32*(f32***** a) { a; }
inline native f32* cast_f32*(f32****** a) { a; }
inline native f32* cast_f32*(f64 a) { a;i32.trunc_f64_u }
inline native f32* cast_f32*(f64* a) { a; }
inline native f32* cast_f32*(f64** a) { a; }
inline native f32* cast_f32*(f64*** a) { a; }
inline native f32* cast_f32*(f64**** a) { a; }
inline native f32* cast_f32*(f64***** a) { a; }
inline native f32* cast_f32*(f64****** a) { a; }
inline native f32* cast_f32*(i16 a) { a; }
inline native f32* cast_f32*(i16* a) { a; }
inline native f32* cast_f32*(i16** a) { a; }
inline native f32* cast_f32*(i16*** a) { a; }
inline native f32* cast_f32*(i16**** a) { a; }
inline native f32* cast_f32*(i16***** a) { a; }
inline native f32* cast_f32*(i16****** a) { a; }
inline native f32* cast_f32*(i32 a) { a; }
inline native f32* cast_f32*(i32* a) { a; }
inline native f32* cast_f32*(i32** a) { a; }
inline native f32* cast_f32*(i32*** a) { a; }
inline native f32* cast_f32*(i32**** a) { a; }
inline native f32* cast_f32*(i32***** a) { a; }
inline native f32* cast_f32*(i32****** a) { a; }
inline native f32* cast_f32*(i64 a) { a;i32.wrap_i64 }
inline native f32* cast_f32*(i64* a) { a; }
inline native f32* cast_f32*(i64** a) { a; }
inline native f32* cast_f32*(i64*** a) { a; }
inline native f32* cast_f32*(i64**** a) { a; }
inline native f32* cast_f32*(i64***** a) { a; }
inline native f32* cast_f32*(i64****** a) { a; }
inline native f32* cast_f32*(i8 a) { a; }
inline native f32* cast_f32*(i8* a) { a; }
inline native f32* cast_f32*(i8** a) { a; }
inline native f32* cast_f32*(i8*** a) { a; }
inline native f32* cast_f32*(i8**** a) { a; }
inline native f32* cast_f32*(i8***** a) { a; }
inline native f32* cast_f32*(i8****** a) { a; }
inline native f32* cast_f32*(u16 a) { a; }
inline native f32* cast_f32*(u16* a) { a; }
inline native f32* cast_f32*(u16** a) { a; }
inline native f32* cast_f32*(u16*** a) { a; }
inline native f32* cast_f32*(u16**** a) { a; }
inline native f32* cast_f32*(u16***** a) { a; }
inline native f32* cast_f32*(u16****** a) { a; }
inline native f32* cast_f32*(u32 a) { a; }
inline native f32* cast_f32*(u32* a) { a; }
inline native f32* cast_f32*(u32** a) { a; }
inline native f32* cast_f32*(u32*** a) { a; }
inline native f32* cast_f32*(u32**** a) { a; }
inline native f32* cast_f32*(u32***** a) { a; }
inline native f32* cast_f32*(u32****** a) { a; }
inline native f32* cast_f32*(u64 a) { a;i32.wrap_i64 }
inline native f32* cast_f32*(u64* a) { a; }
inline native f32* cast_f32*(u64** a) { a; }
inline native f32* cast_f32*(u64*** a) { a; }
inline native f32* cast_f32*(u64**** a) { a; }
inline native f32* cast_f32*(u64***** a) { a; }
inline native f32* cast_f32*(u64****** a) { a; }
inline native f32* cast_f32*(u8 a) { a; }
inline native f32* cast_f32*(u8* a) { a; }
inline native f32* cast_f32*(u8** a) { a; }
inline native f32* cast_f32*(u8*** a) { a; }
inline native f32* cast_f32*(u8**** a) { a; }
inline native f32* cast_f32*(u8***** a) { a; }
inline native f32* cast_f32*(u8****** a) { a; }
inline native f32* cast_f32*(void *a) { a; }
inline native f32* cast_f32*(void* a) { a; }
inline native f32* castf32*(f32* a) { a; }
inline native f32* castf32*(f32** a) { a; }
inline native f32* castf32*(f32*** a) { a; }
inline native f32* castf32*(f32**** a) { a; }
inline native f32* castf32*(f32***** a) { a; }
inline native f32* castf32*(f32****** a) { a; }
inline native f32* castf32*(f64* a) { a; }
inline native f32* castf32*(f64** a) { a; }
inline native f32* castf32*(f64*** a) { a; }
inline native f32* castf32*(f64**** a) { a; }
inline native f32* castf32*(f64***** a) { a; }
inline native f32* castf32*(f64****** a) { a; }
inline native f32* castf32*(i16* a) { a; }
inline native f32* castf32*(i16** a) { a; }
inline native f32* castf32*(i16*** a) { a; }
inline native f32* castf32*(i16**** a) { a; }
inline native f32* castf32*(i16***** a) { a; }
inline native f32* castf32*(i16****** a) { a; }
inline native f32* castf32*(i32* a) { a; }
inline native f32* castf32*(i32** a) { a; }
inline native f32* castf32*(i32*** a) { a; }
inline native f32* castf32*(i32**** a) { a; }
inline native f32* castf32*(i32***** a) { a; }
inline native f32* castf32*(i32****** a) { a; }
inline native f32* castf32*(i64* a) { a; }
inline native f32* castf32*(i64** a) { a; }
inline native f32* castf32*(i64*** a) { a; }
inline native f32* castf32*(i64**** a) { a; }
inline native f32* castf32*(i64***** a) { a; }
inline native f32* castf32*(i64****** a) { a; }
inline native f32* castf32*(i8* a) { a; }
inline native f32* castf32*(i8** a) { a; }
inline native f32* castf32*(i8*** a) { a; }
inline native f32* castf32*(i8**** a) { a; }
inline native f32* castf32*(i8***** a) { a; }
inline native f32* castf32*(i8****** a) { a; }
inline native f32* castf32*(u16* a) { a; }
inline native f32* castf32*(u16** a) { a; }
inline native f32* castf32*(u16*** a) { a; }
inline native f32* castf32*(u16**** a) { a; }
inline native f32* castf32*(u16***** a) { a; }
inline native f32* castf32*(u16****** a) { a; }
inline native f32* castf32*(u32* a) { a; }
inline native f32* castf32*(u32** a) { a; }
inline native f32* castf32*(u32*** a) { a; }
inline native f32* castf32*(u32**** a) { a; }
inline native f32* castf32*(u32***** a) { a; }
inline native f32* castf32*(u32****** a) { a; }
inline native f32* castf32*(u64* a) { a; }
inline native f32* castf32*(u64** a) { a; }
inline native f32* castf32*(u64*** a) { a; }
inline native f32* castf32*(u64**** a) { a; }
inline native f32* castf32*(u64***** a) { a; }
inline native f32* castf32*(u64****** a) { a; }
inline native f32* castf32*(u8* a) { a; }
inline native f32* castf32*(u8** a) { a; }
inline native f32* castf32*(u8*** a) { a; }
inline native f32* castf32*(u8**** a) { a; }
inline native f32* castf32*(u8***** a) { a; }
inline native f32* castf32*(u8****** a) { a; }
inline native f32** *(f32*** a) { a;i32.load; }
inline native f32** +(f32** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native f32** +(f32** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native f32** +(f32** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native f32** +(f32** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f32** +(f32** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native f32** +(f32** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native f32** +(f32** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native f32** +(f32** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f32** +(f32** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native f32** +(f32** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native f32** -(f32** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native f32** -(f32** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native f32** -(f32** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native f32** -(f32** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f32** -(f32** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native f32** -(f32** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native f32** -(f32** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native f32** -(f32** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f32** -(f32** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native f32** -(f32** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native f32** cast_f32**(f32 a) { a;i32.trunc_f32_u }
inline native f32** cast_f32**(f32* a) { a; }
inline native f32** cast_f32**(f32** a) { a; }
inline native f32** cast_f32**(f32*** a) { a; }
inline native f32** cast_f32**(f32**** a) { a; }
inline native f32** cast_f32**(f32***** a) { a; }
inline native f32** cast_f32**(f32****** a) { a; }
inline native f32** cast_f32**(f64 a) { a;i32.trunc_f64_u }
inline native f32** cast_f32**(f64* a) { a; }
inline native f32** cast_f32**(f64** a) { a; }
inline native f32** cast_f32**(f64*** a) { a; }
inline native f32** cast_f32**(f64**** a) { a; }
inline native f32** cast_f32**(f64***** a) { a; }
inline native f32** cast_f32**(f64****** a) { a; }
inline native f32** cast_f32**(i16 a) { a; }
inline native f32** cast_f32**(i16* a) { a; }
inline native f32** cast_f32**(i16** a) { a; }
inline native f32** cast_f32**(i16*** a) { a; }
inline native f32** cast_f32**(i16**** a) { a; }
inline native f32** cast_f32**(i16***** a) { a; }
inline native f32** cast_f32**(i16****** a) { a; }
inline native f32** cast_f32**(i32 a) { a; }
inline native f32** cast_f32**(i32* a) { a; }
inline native f32** cast_f32**(i32** a) { a; }
inline native f32** cast_f32**(i32*** a) { a; }
inline native f32** cast_f32**(i32**** a) { a; }
inline native f32** cast_f32**(i32***** a) { a; }
inline native f32** cast_f32**(i32****** a) { a; }
inline native f32** cast_f32**(i64 a) { a;i32.wrap_i64 }
inline native f32** cast_f32**(i64* a) { a; }
inline native f32** cast_f32**(i64** a) { a; }
inline native f32** cast_f32**(i64*** a) { a; }
inline native f32** cast_f32**(i64**** a) { a; }
inline native f32** cast_f32**(i64***** a) { a; }
inline native f32** cast_f32**(i64****** a) { a; }
inline native f32** cast_f32**(i8 a) { a; }
inline native f32** cast_f32**(i8* a) { a; }
inline native f32** cast_f32**(i8** a) { a; }
inline native f32** cast_f32**(i8*** a) { a; }
inline native f32** cast_f32**(i8**** a) { a; }
inline native f32** cast_f32**(i8***** a) { a; }
inline native f32** cast_f32**(i8****** a) { a; }
inline native f32** cast_f32**(u16 a) { a; }
inline native f32** cast_f32**(u16* a) { a; }
inline native f32** cast_f32**(u16** a) { a; }
inline native f32** cast_f32**(u16*** a) { a; }
inline native f32** cast_f32**(u16**** a) { a; }
inline native f32** cast_f32**(u16***** a) { a; }
inline native f32** cast_f32**(u16****** a) { a; }
inline native f32** cast_f32**(u32 a) { a; }
inline native f32** cast_f32**(u32* a) { a; }
inline native f32** cast_f32**(u32** a) { a; }
inline native f32** cast_f32**(u32*** a) { a; }
inline native f32** cast_f32**(u32**** a) { a; }
inline native f32** cast_f32**(u32***** a) { a; }
inline native f32** cast_f32**(u32****** a) { a; }
inline native f32** cast_f32**(u64 a) { a;i32.wrap_i64 }
inline native f32** cast_f32**(u64* a) { a; }
inline native f32** cast_f32**(u64** a) { a; }
inline native f32** cast_f32**(u64*** a) { a; }
inline native f32** cast_f32**(u64**** a) { a; }
inline native f32** cast_f32**(u64***** a) { a; }
inline native f32** cast_f32**(u64****** a) { a; }
inline native f32** cast_f32**(u8 a) { a; }
inline native f32** cast_f32**(u8* a) { a; }
inline native f32** cast_f32**(u8** a) { a; }
inline native f32** cast_f32**(u8*** a) { a; }
inline native f32** cast_f32**(u8**** a) { a; }
inline native f32** cast_f32**(u8***** a) { a; }
inline native f32** cast_f32**(u8****** a) { a; }
inline native f32** cast_f32**(void *a) { a; }
inline native f32** cast_f32**(void** a) { a; }
inline native f32** castf32**(f32* a) { a; }
inline native f32** castf32**(f32** a) { a; }
inline native f32** castf32**(f32*** a) { a; }
inline native f32** castf32**(f32**** a) { a; }
inline native f32** castf32**(f32***** a) { a; }
inline native f32** castf32**(f32****** a) { a; }
inline native f32** castf32**(f64* a) { a; }
inline native f32** castf32**(f64** a) { a; }
inline native f32** castf32**(f64*** a) { a; }
inline native f32** castf32**(f64**** a) { a; }
inline native f32** castf32**(f64***** a) { a; }
inline native f32** castf32**(f64****** a) { a; }
inline native f32** castf32**(i16* a) { a; }
inline native f32** castf32**(i16** a) { a; }
inline native f32** castf32**(i16*** a) { a; }
inline native f32** castf32**(i16**** a) { a; }
inline native f32** castf32**(i16***** a) { a; }
inline native f32** castf32**(i16****** a) { a; }
inline native f32** castf32**(i32* a) { a; }
inline native f32** castf32**(i32** a) { a; }
inline native f32** castf32**(i32*** a) { a; }
inline native f32** castf32**(i32**** a) { a; }
inline native f32** castf32**(i32***** a) { a; }
inline native f32** castf32**(i32****** a) { a; }
inline native f32** castf32**(i64* a) { a; }
inline native f32** castf32**(i64** a) { a; }
inline native f32** castf32**(i64*** a) { a; }
inline native f32** castf32**(i64**** a) { a; }
inline native f32** castf32**(i64***** a) { a; }
inline native f32** castf32**(i64****** a) { a; }
inline native f32** castf32**(i8* a) { a; }
inline native f32** castf32**(i8** a) { a; }
inline native f32** castf32**(i8*** a) { a; }
inline native f32** castf32**(i8**** a) { a; }
inline native f32** castf32**(i8***** a) { a; }
inline native f32** castf32**(i8****** a) { a; }
inline native f32** castf32**(u16* a) { a; }
inline native f32** castf32**(u16** a) { a; }
inline native f32** castf32**(u16*** a) { a; }
inline native f32** castf32**(u16**** a) { a; }
inline native f32** castf32**(u16***** a) { a; }
inline native f32** castf32**(u16****** a) { a; }
inline native f32** castf32**(u32* a) { a; }
inline native f32** castf32**(u32** a) { a; }
inline native f32** castf32**(u32*** a) { a; }
inline native f32** castf32**(u32**** a) { a; }
inline native f32** castf32**(u32***** a) { a; }
inline native f32** castf32**(u32****** a) { a; }
inline native f32** castf32**(u64* a) { a; }
inline native f32** castf32**(u64** a) { a; }
inline native f32** castf32**(u64*** a) { a; }
inline native f32** castf32**(u64**** a) { a; }
inline native f32** castf32**(u64***** a) { a; }
inline native f32** castf32**(u64****** a) { a; }
inline native f32** castf32**(u8* a) { a; }
inline native f32** castf32**(u8** a) { a; }
inline native f32** castf32**(u8*** a) { a; }
inline native f32** castf32**(u8**** a) { a; }
inline native f32** castf32**(u8***** a) { a; }
inline native f32** castf32**(u8****** a) { a; }
inline native f32*** *(f32**** a) { a;i32.load; }
inline native f32*** +(f32*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native f32*** +(f32*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native f32*** +(f32*** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native f32*** +(f32*** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f32*** +(f32*** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native f32*** +(f32*** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native f32*** +(f32*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native f32*** +(f32*** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f32*** +(f32*** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native f32*** +(f32*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native f32*** -(f32*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native f32*** -(f32*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native f32*** -(f32*** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native f32*** -(f32*** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f32*** -(f32*** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native f32*** -(f32*** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native f32*** -(f32*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native f32*** -(f32*** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f32*** -(f32*** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native f32*** -(f32*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native f32*** cast_f32***(f32 a) { a;i32.trunc_f32_u }
inline native f32*** cast_f32***(f32* a) { a; }
inline native f32*** cast_f32***(f32** a) { a; }
inline native f32*** cast_f32***(f32*** a) { a; }
inline native f32*** cast_f32***(f32**** a) { a; }
inline native f32*** cast_f32***(f32***** a) { a; }
inline native f32*** cast_f32***(f32****** a) { a; }
inline native f32*** cast_f32***(f64 a) { a;i32.trunc_f64_u }
inline native f32*** cast_f32***(f64* a) { a; }
inline native f32*** cast_f32***(f64** a) { a; }
inline native f32*** cast_f32***(f64*** a) { a; }
inline native f32*** cast_f32***(f64**** a) { a; }
inline native f32*** cast_f32***(f64***** a) { a; }
inline native f32*** cast_f32***(f64****** a) { a; }
inline native f32*** cast_f32***(i16 a) { a; }
inline native f32*** cast_f32***(i16* a) { a; }
inline native f32*** cast_f32***(i16** a) { a; }
inline native f32*** cast_f32***(i16*** a) { a; }
inline native f32*** cast_f32***(i16**** a) { a; }
inline native f32*** cast_f32***(i16***** a) { a; }
inline native f32*** cast_f32***(i16****** a) { a; }
inline native f32*** cast_f32***(i32 a) { a; }
inline native f32*** cast_f32***(i32* a) { a; }
inline native f32*** cast_f32***(i32** a) { a; }
inline native f32*** cast_f32***(i32*** a) { a; }
inline native f32*** cast_f32***(i32**** a) { a; }
inline native f32*** cast_f32***(i32***** a) { a; }
inline native f32*** cast_f32***(i32****** a) { a; }
inline native f32*** cast_f32***(i64 a) { a;i32.wrap_i64 }
inline native f32*** cast_f32***(i64* a) { a; }
inline native f32*** cast_f32***(i64** a) { a; }
inline native f32*** cast_f32***(i64*** a) { a; }
inline native f32*** cast_f32***(i64**** a) { a; }
inline native f32*** cast_f32***(i64***** a) { a; }
inline native f32*** cast_f32***(i64****** a) { a; }
inline native f32*** cast_f32***(i8 a) { a; }
inline native f32*** cast_f32***(i8* a) { a; }
inline native f32*** cast_f32***(i8** a) { a; }
inline native f32*** cast_f32***(i8*** a) { a; }
inline native f32*** cast_f32***(i8**** a) { a; }
inline native f32*** cast_f32***(i8***** a) { a; }
inline native f32*** cast_f32***(i8****** a) { a; }
inline native f32*** cast_f32***(u16 a) { a; }
inline native f32*** cast_f32***(u16* a) { a; }
inline native f32*** cast_f32***(u16** a) { a; }
inline native f32*** cast_f32***(u16*** a) { a; }
inline native f32*** cast_f32***(u16**** a) { a; }
inline native f32*** cast_f32***(u16***** a) { a; }
inline native f32*** cast_f32***(u16****** a) { a; }
inline native f32*** cast_f32***(u32 a) { a; }
inline native f32*** cast_f32***(u32* a) { a; }
inline native f32*** cast_f32***(u32** a) { a; }
inline native f32*** cast_f32***(u32*** a) { a; }
inline native f32*** cast_f32***(u32**** a) { a; }
inline native f32*** cast_f32***(u32***** a) { a; }
inline native f32*** cast_f32***(u32****** a) { a; }
inline native f32*** cast_f32***(u64 a) { a;i32.wrap_i64 }
inline native f32*** cast_f32***(u64* a) { a; }
inline native f32*** cast_f32***(u64** a) { a; }
inline native f32*** cast_f32***(u64*** a) { a; }
inline native f32*** cast_f32***(u64**** a) { a; }
inline native f32*** cast_f32***(u64***** a) { a; }
inline native f32*** cast_f32***(u64****** a) { a; }
inline native f32*** cast_f32***(u8 a) { a; }
inline native f32*** cast_f32***(u8* a) { a; }
inline native f32*** cast_f32***(u8** a) { a; }
inline native f32*** cast_f32***(u8*** a) { a; }
inline native f32*** cast_f32***(u8**** a) { a; }
inline native f32*** cast_f32***(u8***** a) { a; }
inline native f32*** cast_f32***(u8****** a) { a; }
inline native f32*** cast_f32***(void *a) { a; }
inline native f32*** cast_f32***(void*** a) { a; }
inline native f32*** castf32***(f32* a) { a; }
inline native f32*** castf32***(f32** a) { a; }
inline native f32*** castf32***(f32*** a) { a; }
inline native f32*** castf32***(f32**** a) { a; }
inline native f32*** castf32***(f32***** a) { a; }
inline native f32*** castf32***(f32****** a) { a; }
inline native f32*** castf32***(f64* a) { a; }
inline native f32*** castf32***(f64** a) { a; }
inline native f32*** castf32***(f64*** a) { a; }
inline native f32*** castf32***(f64**** a) { a; }
inline native f32*** castf32***(f64***** a) { a; }
inline native f32*** castf32***(f64****** a) { a; }
inline native f32*** castf32***(i16* a) { a; }
inline native f32*** castf32***(i16** a) { a; }
inline native f32*** castf32***(i16*** a) { a; }
inline native f32*** castf32***(i16**** a) { a; }
inline native f32*** castf32***(i16***** a) { a; }
inline native f32*** castf32***(i16****** a) { a; }
inline native f32*** castf32***(i32* a) { a; }
inline native f32*** castf32***(i32** a) { a; }
inline native f32*** castf32***(i32*** a) { a; }
inline native f32*** castf32***(i32**** a) { a; }
inline native f32*** castf32***(i32***** a) { a; }
inline native f32*** castf32***(i32****** a) { a; }
inline native f32*** castf32***(i64* a) { a; }
inline native f32*** castf32***(i64** a) { a; }
inline native f32*** castf32***(i64*** a) { a; }
inline native f32*** castf32***(i64**** a) { a; }
inline native f32*** castf32***(i64***** a) { a; }
inline native f32*** castf32***(i64****** a) { a; }
inline native f32*** castf32***(i8* a) { a; }
inline native f32*** castf32***(i8** a) { a; }
inline native f32*** castf32***(i8*** a) { a; }
inline native f32*** castf32***(i8**** a) { a; }
inline native f32*** castf32***(i8***** a) { a; }
inline native f32*** castf32***(i8****** a) { a; }
inline native f32*** castf32***(u16* a) { a; }
inline native f32*** castf32***(u16** a) { a; }
inline native f32*** castf32***(u16*** a) { a; }
inline native f32*** castf32***(u16**** a) { a; }
inline native f32*** castf32***(u16***** a) { a; }
inline native f32*** castf32***(u16****** a) { a; }
inline native f32*** castf32***(u32* a) { a; }
inline native f32*** castf32***(u32** a) { a; }
inline native f32*** castf32***(u32*** a) { a; }
inline native f32*** castf32***(u32**** a) { a; }
inline native f32*** castf32***(u32***** a) { a; }
inline native f32*** castf32***(u32****** a) { a; }
inline native f32*** castf32***(u64* a) { a; }
inline native f32*** castf32***(u64** a) { a; }
inline native f32*** castf32***(u64*** a) { a; }
inline native f32*** castf32***(u64**** a) { a; }
inline native f32*** castf32***(u64***** a) { a; }
inline native f32*** castf32***(u64****** a) { a; }
inline native f32*** castf32***(u8* a) { a; }
inline native f32*** castf32***(u8** a) { a; }
inline native f32*** castf32***(u8*** a) { a; }
inline native f32*** castf32***(u8**** a) { a; }
inline native f32*** castf32***(u8***** a) { a; }
inline native f32*** castf32***(u8****** a) { a; }
inline native f32**** *(f32***** a) { a;i32.load; }
inline native f32**** +(f32**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native f32**** +(f32**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native f32**** +(f32**** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native f32**** +(f32**** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f32**** +(f32**** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native f32**** +(f32**** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native f32**** +(f32**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native f32**** +(f32**** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f32**** +(f32**** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native f32**** +(f32**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native f32**** -(f32**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native f32**** -(f32**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native f32**** -(f32**** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native f32**** -(f32**** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f32**** -(f32**** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native f32**** -(f32**** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native f32**** -(f32**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native f32**** -(f32**** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f32**** -(f32**** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native f32**** -(f32**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native f32**** cast_f32****(f32 a) { a;i32.trunc_f32_u }
inline native f32**** cast_f32****(f32* a) { a; }
inline native f32**** cast_f32****(f32** a) { a; }
inline native f32**** cast_f32****(f32*** a) { a; }
inline native f32**** cast_f32****(f32**** a) { a; }
inline native f32**** cast_f32****(f32***** a) { a; }
inline native f32**** cast_f32****(f32****** a) { a; }
inline native f32**** cast_f32****(f64 a) { a;i32.trunc_f64_u }
inline native f32**** cast_f32****(f64* a) { a; }
inline native f32**** cast_f32****(f64** a) { a; }
inline native f32**** cast_f32****(f64*** a) { a; }
inline native f32**** cast_f32****(f64**** a) { a; }
inline native f32**** cast_f32****(f64***** a) { a; }
inline native f32**** cast_f32****(f64****** a) { a; }
inline native f32**** cast_f32****(i16 a) { a; }
inline native f32**** cast_f32****(i16* a) { a; }
inline native f32**** cast_f32****(i16** a) { a; }
inline native f32**** cast_f32****(i16*** a) { a; }
inline native f32**** cast_f32****(i16**** a) { a; }
inline native f32**** cast_f32****(i16***** a) { a; }
inline native f32**** cast_f32****(i16****** a) { a; }
inline native f32**** cast_f32****(i32 a) { a; }
inline native f32**** cast_f32****(i32* a) { a; }
inline native f32**** cast_f32****(i32** a) { a; }
inline native f32**** cast_f32****(i32*** a) { a; }
inline native f32**** cast_f32****(i32**** a) { a; }
inline native f32**** cast_f32****(i32***** a) { a; }
inline native f32**** cast_f32****(i32****** a) { a; }
inline native f32**** cast_f32****(i64 a) { a;i32.wrap_i64 }
inline native f32**** cast_f32****(i64* a) { a; }
inline native f32**** cast_f32****(i64** a) { a; }
inline native f32**** cast_f32****(i64*** a) { a; }
inline native f32**** cast_f32****(i64**** a) { a; }
inline native f32**** cast_f32****(i64***** a) { a; }
inline native f32**** cast_f32****(i64****** a) { a; }
inline native f32**** cast_f32****(i8 a) { a; }
inline native f32**** cast_f32****(i8* a) { a; }
inline native f32**** cast_f32****(i8** a) { a; }
inline native f32**** cast_f32****(i8*** a) { a; }
inline native f32**** cast_f32****(i8**** a) { a; }
inline native f32**** cast_f32****(i8***** a) { a; }
inline native f32**** cast_f32****(i8****** a) { a; }
inline native f32**** cast_f32****(u16 a) { a; }
inline native f32**** cast_f32****(u16* a) { a; }
inline native f32**** cast_f32****(u16** a) { a; }
inline native f32**** cast_f32****(u16*** a) { a; }
inline native f32**** cast_f32****(u16**** a) { a; }
inline native f32**** cast_f32****(u16***** a) { a; }
inline native f32**** cast_f32****(u16****** a) { a; }
inline native f32**** cast_f32****(u32 a) { a; }
inline native f32**** cast_f32****(u32* a) { a; }
inline native f32**** cast_f32****(u32** a) { a; }
inline native f32**** cast_f32****(u32*** a) { a; }
inline native f32**** cast_f32****(u32**** a) { a; }
inline native f32**** cast_f32****(u32***** a) { a; }
inline native f32**** cast_f32****(u32****** a) { a; }
inline native f32**** cast_f32****(u64 a) { a;i32.wrap_i64 }
inline native f32**** cast_f32****(u64* a) { a; }
inline native f32**** cast_f32****(u64** a) { a; }
inline native f32**** cast_f32****(u64*** a) { a; }
inline native f32**** cast_f32****(u64**** a) { a; }
inline native f32**** cast_f32****(u64***** a) { a; }
inline native f32**** cast_f32****(u64****** a) { a; }
inline native f32**** cast_f32****(u8 a) { a; }
inline native f32**** cast_f32****(u8* a) { a; }
inline native f32**** cast_f32****(u8** a) { a; }
inline native f32**** cast_f32****(u8*** a) { a; }
inline native f32**** cast_f32****(u8**** a) { a; }
inline native f32**** cast_f32****(u8***** a) { a; }
inline native f32**** cast_f32****(u8****** a) { a; }
inline native f32**** cast_f32****(void *a) { a; }
inline native f32**** cast_f32****(void**** a) { a; }
inline native f32**** castf32****(f32* a) { a; }
inline native f32**** castf32****(f32** a) { a; }
inline native f32**** castf32****(f32*** a) { a; }
inline native f32**** castf32****(f32**** a) { a; }
inline native f32**** castf32****(f32***** a) { a; }
inline native f32**** castf32****(f32****** a) { a; }
inline native f32**** castf32****(f64* a) { a; }
inline native f32**** castf32****(f64** a) { a; }
inline native f32**** castf32****(f64*** a) { a; }
inline native f32**** castf32****(f64**** a) { a; }
inline native f32**** castf32****(f64***** a) { a; }
inline native f32**** castf32****(f64****** a) { a; }
inline native f32**** castf32****(i16* a) { a; }
inline native f32**** castf32****(i16** a) { a; }
inline native f32**** castf32****(i16*** a) { a; }
inline native f32**** castf32****(i16**** a) { a; }
inline native f32**** castf32****(i16***** a) { a; }
inline native f32**** castf32****(i16****** a) { a; }
inline native f32**** castf32****(i32* a) { a; }
inline native f32**** castf32****(i32** a) { a; }
inline native f32**** castf32****(i32*** a) { a; }
inline native f32**** castf32****(i32**** a) { a; }
inline native f32**** castf32****(i32***** a) { a; }
inline native f32**** castf32****(i32****** a) { a; }
inline native f32**** castf32****(i64* a) { a; }
inline native f32**** castf32****(i64** a) { a; }
inline native f32**** castf32****(i64*** a) { a; }
inline native f32**** castf32****(i64**** a) { a; }
inline native f32**** castf32****(i64***** a) { a; }
inline native f32**** castf32****(i64****** a) { a; }
inline native f32**** castf32****(i8* a) { a; }
inline native f32**** castf32****(i8** a) { a; }
inline native f32**** castf32****(i8*** a) { a; }
inline native f32**** castf32****(i8**** a) { a; }
inline native f32**** castf32****(i8***** a) { a; }
inline native f32**** castf32****(i8****** a) { a; }
inline native f32**** castf32****(u16* a) { a; }
inline native f32**** castf32****(u16** a) { a; }
inline native f32**** castf32****(u16*** a) { a; }
inline native f32**** castf32****(u16**** a) { a; }
inline native f32**** castf32****(u16***** a) { a; }
inline native f32**** castf32****(u16****** a) { a; }
inline native f32**** castf32****(u32* a) { a; }
inline native f32**** castf32****(u32** a) { a; }
inline native f32**** castf32****(u32*** a) { a; }
inline native f32**** castf32****(u32**** a) { a; }
inline native f32**** castf32****(u32***** a) { a; }
inline native f32**** castf32****(u32****** a) { a; }
inline native f32**** castf32****(u64* a) { a; }
inline native f32**** castf32****(u64** a) { a; }
inline native f32**** castf32****(u64*** a) { a; }
inline native f32**** castf32****(u64**** a) { a; }
inline native f32**** castf32****(u64***** a) { a; }
inline native f32**** castf32****(u64****** a) { a; }
inline native f32**** castf32****(u8* a) { a; }
inline native f32**** castf32****(u8** a) { a; }
inline native f32**** castf32****(u8*** a) { a; }
inline native f32**** castf32****(u8**** a) { a; }
inline native f32**** castf32****(u8***** a) { a; }
inline native f32**** castf32****(u8****** a) { a; }
inline native f32***** *(f32****** a) { a;i32.load; }
inline native f32***** +(f32***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native f32***** +(f32***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native f32***** +(f32***** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native f32***** +(f32***** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f32***** +(f32***** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native f32***** +(f32***** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native f32***** +(f32***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native f32***** +(f32***** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f32***** +(f32***** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native f32***** +(f32***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native f32***** -(f32***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native f32***** -(f32***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native f32***** -(f32***** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native f32***** -(f32***** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f32***** -(f32***** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native f32***** -(f32***** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native f32***** -(f32***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native f32***** -(f32***** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f32***** -(f32***** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native f32***** -(f32***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native f32***** cast_f32*****(f32 a) { a;i32.trunc_f32_u }
inline native f32***** cast_f32*****(f32* a) { a; }
inline native f32***** cast_f32*****(f32** a) { a; }
inline native f32***** cast_f32*****(f32*** a) { a; }
inline native f32***** cast_f32*****(f32**** a) { a; }
inline native f32***** cast_f32*****(f32***** a) { a; }
inline native f32***** cast_f32*****(f32****** a) { a; }
inline native f32***** cast_f32*****(f64 a) { a;i32.trunc_f64_u }
inline native f32***** cast_f32*****(f64* a) { a; }
inline native f32***** cast_f32*****(f64** a) { a; }
inline native f32***** cast_f32*****(f64*** a) { a; }
inline native f32***** cast_f32*****(f64**** a) { a; }
inline native f32***** cast_f32*****(f64***** a) { a; }
inline native f32***** cast_f32*****(f64****** a) { a; }
inline native f32***** cast_f32*****(i16 a) { a; }
inline native f32***** cast_f32*****(i16* a) { a; }
inline native f32***** cast_f32*****(i16** a) { a; }
inline native f32***** cast_f32*****(i16*** a) { a; }
inline native f32***** cast_f32*****(i16**** a) { a; }
inline native f32***** cast_f32*****(i16***** a) { a; }
inline native f32***** cast_f32*****(i16****** a) { a; }
inline native f32***** cast_f32*****(i32 a) { a; }
inline native f32***** cast_f32*****(i32* a) { a; }
inline native f32***** cast_f32*****(i32** a) { a; }
inline native f32***** cast_f32*****(i32*** a) { a; }
inline native f32***** cast_f32*****(i32**** a) { a; }
inline native f32***** cast_f32*****(i32***** a) { a; }
inline native f32***** cast_f32*****(i32****** a) { a; }
inline native f32***** cast_f32*****(i64 a) { a;i32.wrap_i64 }
inline native f32***** cast_f32*****(i64* a) { a; }
inline native f32***** cast_f32*****(i64** a) { a; }
inline native f32***** cast_f32*****(i64*** a) { a; }
inline native f32***** cast_f32*****(i64**** a) { a; }
inline native f32***** cast_f32*****(i64***** a) { a; }
inline native f32***** cast_f32*****(i64****** a) { a; }
inline native f32***** cast_f32*****(i8 a) { a; }
inline native f32***** cast_f32*****(i8* a) { a; }
inline native f32***** cast_f32*****(i8** a) { a; }
inline native f32***** cast_f32*****(i8*** a) { a; }
inline native f32***** cast_f32*****(i8**** a) { a; }
inline native f32***** cast_f32*****(i8***** a) { a; }
inline native f32***** cast_f32*****(i8****** a) { a; }
inline native f32***** cast_f32*****(u16 a) { a; }
inline native f32***** cast_f32*****(u16* a) { a; }
inline native f32***** cast_f32*****(u16** a) { a; }
inline native f32***** cast_f32*****(u16*** a) { a; }
inline native f32***** cast_f32*****(u16**** a) { a; }
inline native f32***** cast_f32*****(u16***** a) { a; }
inline native f32***** cast_f32*****(u16****** a) { a; }
inline native f32***** cast_f32*****(u32 a) { a; }
inline native f32***** cast_f32*****(u32* a) { a; }
inline native f32***** cast_f32*****(u32** a) { a; }
inline native f32***** cast_f32*****(u32*** a) { a; }
inline native f32***** cast_f32*****(u32**** a) { a; }
inline native f32***** cast_f32*****(u32***** a) { a; }
inline native f32***** cast_f32*****(u32****** a) { a; }
inline native f32***** cast_f32*****(u64 a) { a;i32.wrap_i64 }
inline native f32***** cast_f32*****(u64* a) { a; }
inline native f32***** cast_f32*****(u64** a) { a; }
inline native f32***** cast_f32*****(u64*** a) { a; }
inline native f32***** cast_f32*****(u64**** a) { a; }
inline native f32***** cast_f32*****(u64***** a) { a; }
inline native f32***** cast_f32*****(u64****** a) { a; }
inline native f32***** cast_f32*****(u8 a) { a; }
inline native f32***** cast_f32*****(u8* a) { a; }
inline native f32***** cast_f32*****(u8** a) { a; }
inline native f32***** cast_f32*****(u8*** a) { a; }
inline native f32***** cast_f32*****(u8**** a) { a; }
inline native f32***** cast_f32*****(u8***** a) { a; }
inline native f32***** cast_f32*****(u8****** a) { a; }
inline native f32***** cast_f32*****(void *a) { a; }
inline native f32***** cast_f32*****(void***** a) { a; }
inline native f32***** castf32*****(f32* a) { a; }
inline native f32***** castf32*****(f32** a) { a; }
inline native f32***** castf32*****(f32*** a) { a; }
inline native f32***** castf32*****(f32**** a) { a; }
inline native f32***** castf32*****(f32***** a) { a; }
inline native f32***** castf32*****(f32****** a) { a; }
inline native f32***** castf32*****(f64* a) { a; }
inline native f32***** castf32*****(f64** a) { a; }
inline native f32***** castf32*****(f64*** a) { a; }
inline native f32***** castf32*****(f64**** a) { a; }
inline native f32***** castf32*****(f64***** a) { a; }
inline native f32***** castf32*****(f64****** a) { a; }
inline native f32***** castf32*****(i16* a) { a; }
inline native f32***** castf32*****(i16** a) { a; }
inline native f32***** castf32*****(i16*** a) { a; }
inline native f32***** castf32*****(i16**** a) { a; }
inline native f32***** castf32*****(i16***** a) { a; }
inline native f32***** castf32*****(i16****** a) { a; }
inline native f32***** castf32*****(i32* a) { a; }
inline native f32***** castf32*****(i32** a) { a; }
inline native f32***** castf32*****(i32*** a) { a; }
inline native f32***** castf32*****(i32**** a) { a; }
inline native f32***** castf32*****(i32***** a) { a; }
inline native f32***** castf32*****(i32****** a) { a; }
inline native f32***** castf32*****(i64* a) { a; }
inline native f32***** castf32*****(i64** a) { a; }
inline native f32***** castf32*****(i64*** a) { a; }
inline native f32***** castf32*****(i64**** a) { a; }
inline native f32***** castf32*****(i64***** a) { a; }
inline native f32***** castf32*****(i64****** a) { a; }
inline native f32***** castf32*****(i8* a) { a; }
inline native f32***** castf32*****(i8** a) { a; }
inline native f32***** castf32*****(i8*** a) { a; }
inline native f32***** castf32*****(i8**** a) { a; }
inline native f32***** castf32*****(i8***** a) { a; }
inline native f32***** castf32*****(i8****** a) { a; }
inline native f32***** castf32*****(u16* a) { a; }
inline native f32***** castf32*****(u16** a) { a; }
inline native f32***** castf32*****(u16*** a) { a; }
inline native f32***** castf32*****(u16**** a) { a; }
inline native f32***** castf32*****(u16***** a) { a; }
inline native f32***** castf32*****(u16****** a) { a; }
inline native f32***** castf32*****(u32* a) { a; }
inline native f32***** castf32*****(u32** a) { a; }
inline native f32***** castf32*****(u32*** a) { a; }
inline native f32***** castf32*****(u32**** a) { a; }
inline native f32***** castf32*****(u32***** a) { a; }
inline native f32***** castf32*****(u32****** a) { a; }
inline native f32***** castf32*****(u64* a) { a; }
inline native f32***** castf32*****(u64** a) { a; }
inline native f32***** castf32*****(u64*** a) { a; }
inline native f32***** castf32*****(u64**** a) { a; }
inline native f32***** castf32*****(u64***** a) { a; }
inline native f32***** castf32*****(u64****** a) { a; }
inline native f32***** castf32*****(u8* a) { a; }
inline native f32***** castf32*****(u8** a) { a; }
inline native f32***** castf32*****(u8*** a) { a; }
inline native f32***** castf32*****(u8**** a) { a; }
inline native f32***** castf32*****(u8***** a) { a; }
inline native f32***** castf32*****(u8****** a) { a; }
inline native f32****** +(f32****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native f32****** +(f32****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native f32****** +(f32****** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native f32****** +(f32****** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f32****** +(f32****** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native f32****** +(f32****** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native f32****** +(f32****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native f32****** +(f32****** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f32****** +(f32****** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native f32****** +(f32****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native f32****** -(f32****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native f32****** -(f32****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native f32****** -(f32****** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native f32****** -(f32****** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f32****** -(f32****** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native f32****** -(f32****** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native f32****** -(f32****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native f32****** -(f32****** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f32****** -(f32****** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native f32****** -(f32****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native f32****** cast_f32******(f32 a) { a;i32.trunc_f32_u }
inline native f32****** cast_f32******(f32* a) { a; }
inline native f32****** cast_f32******(f32** a) { a; }
inline native f32****** cast_f32******(f32*** a) { a; }
inline native f32****** cast_f32******(f32**** a) { a; }
inline native f32****** cast_f32******(f32***** a) { a; }
inline native f32****** cast_f32******(f32****** a) { a; }
inline native f32****** cast_f32******(f64 a) { a;i32.trunc_f64_u }
inline native f32****** cast_f32******(f64* a) { a; }
inline native f32****** cast_f32******(f64** a) { a; }
inline native f32****** cast_f32******(f64*** a) { a; }
inline native f32****** cast_f32******(f64**** a) { a; }
inline native f32****** cast_f32******(f64***** a) { a; }
inline native f32****** cast_f32******(f64****** a) { a; }
inline native f32****** cast_f32******(i16 a) { a; }
inline native f32****** cast_f32******(i16* a) { a; }
inline native f32****** cast_f32******(i16** a) { a; }
inline native f32****** cast_f32******(i16*** a) { a; }
inline native f32****** cast_f32******(i16**** a) { a; }
inline native f32****** cast_f32******(i16***** a) { a; }
inline native f32****** cast_f32******(i16****** a) { a; }
inline native f32****** cast_f32******(i32 a) { a; }
inline native f32****** cast_f32******(i32* a) { a; }
inline native f32****** cast_f32******(i32** a) { a; }
inline native f32****** cast_f32******(i32*** a) { a; }
inline native f32****** cast_f32******(i32**** a) { a; }
inline native f32****** cast_f32******(i32***** a) { a; }
inline native f32****** cast_f32******(i32****** a) { a; }
inline native f32****** cast_f32******(i64 a) { a;i32.wrap_i64 }
inline native f32****** cast_f32******(i64* a) { a; }
inline native f32****** cast_f32******(i64** a) { a; }
inline native f32****** cast_f32******(i64*** a) { a; }
inline native f32****** cast_f32******(i64**** a) { a; }
inline native f32****** cast_f32******(i64***** a) { a; }
inline native f32****** cast_f32******(i64****** a) { a; }
inline native f32****** cast_f32******(i8 a) { a; }
inline native f32****** cast_f32******(i8* a) { a; }
inline native f32****** cast_f32******(i8** a) { a; }
inline native f32****** cast_f32******(i8*** a) { a; }
inline native f32****** cast_f32******(i8**** a) { a; }
inline native f32****** cast_f32******(i8***** a) { a; }
inline native f32****** cast_f32******(i8****** a) { a; }
inline native f32****** cast_f32******(u16 a) { a; }
inline native f32****** cast_f32******(u16* a) { a; }
inline native f32****** cast_f32******(u16** a) { a; }
inline native f32****** cast_f32******(u16*** a) { a; }
inline native f32****** cast_f32******(u16**** a) { a; }
inline native f32****** cast_f32******(u16***** a) { a; }
inline native f32****** cast_f32******(u16****** a) { a; }
inline native f32****** cast_f32******(u32 a) { a; }
inline native f32****** cast_f32******(u32* a) { a; }
inline native f32****** cast_f32******(u32** a) { a; }
inline native f32****** cast_f32******(u32*** a) { a; }
inline native f32****** cast_f32******(u32**** a) { a; }
inline native f32****** cast_f32******(u32***** a) { a; }
inline native f32****** cast_f32******(u32****** a) { a; }
inline native f32****** cast_f32******(u64 a) { a;i32.wrap_i64 }
inline native f32****** cast_f32******(u64* a) { a; }
inline native f32****** cast_f32******(u64** a) { a; }
inline native f32****** cast_f32******(u64*** a) { a; }
inline native f32****** cast_f32******(u64**** a) { a; }
inline native f32****** cast_f32******(u64***** a) { a; }
inline native f32****** cast_f32******(u64****** a) { a; }
inline native f32****** cast_f32******(u8 a) { a; }
inline native f32****** cast_f32******(u8* a) { a; }
inline native f32****** cast_f32******(u8** a) { a; }
inline native f32****** cast_f32******(u8*** a) { a; }
inline native f32****** cast_f32******(u8**** a) { a; }
inline native f32****** cast_f32******(u8***** a) { a; }
inline native f32****** cast_f32******(u8****** a) { a; }
inline native f32****** cast_f32******(void *a) { a; }
inline native f32****** cast_f32******(void****** a) { a; }
inline native f32****** castf32******(f32* a) { a; }
inline native f32****** castf32******(f32** a) { a; }
inline native f32****** castf32******(f32*** a) { a; }
inline native f32****** castf32******(f32**** a) { a; }
inline native f32****** castf32******(f32***** a) { a; }
inline native f32****** castf32******(f32****** a) { a; }
inline native f32****** castf32******(f64* a) { a; }
inline native f32****** castf32******(f64** a) { a; }
inline native f32****** castf32******(f64*** a) { a; }
inline native f32****** castf32******(f64**** a) { a; }
inline native f32****** castf32******(f64***** a) { a; }
inline native f32****** castf32******(f64****** a) { a; }
inline native f32****** castf32******(i16* a) { a; }
inline native f32****** castf32******(i16** a) { a; }
inline native f32****** castf32******(i16*** a) { a; }
inline native f32****** castf32******(i16**** a) { a; }
inline native f32****** castf32******(i16***** a) { a; }
inline native f32****** castf32******(i16****** a) { a; }
inline native f32****** castf32******(i32* a) { a; }
inline native f32****** castf32******(i32** a) { a; }
inline native f32****** castf32******(i32*** a) { a; }
inline native f32****** castf32******(i32**** a) { a; }
inline native f32****** castf32******(i32***** a) { a; }
inline native f32****** castf32******(i32****** a) { a; }
inline native f32****** castf32******(i64* a) { a; }
inline native f32****** castf32******(i64** a) { a; }
inline native f32****** castf32******(i64*** a) { a; }
inline native f32****** castf32******(i64**** a) { a; }
inline native f32****** castf32******(i64***** a) { a; }
inline native f32****** castf32******(i64****** a) { a; }
inline native f32****** castf32******(i8* a) { a; }
inline native f32****** castf32******(i8** a) { a; }
inline native f32****** castf32******(i8*** a) { a; }
inline native f32****** castf32******(i8**** a) { a; }
inline native f32****** castf32******(i8***** a) { a; }
inline native f32****** castf32******(i8****** a) { a; }
inline native f32****** castf32******(u16* a) { a; }
inline native f32****** castf32******(u16** a) { a; }
inline native f32****** castf32******(u16*** a) { a; }
inline native f32****** castf32******(u16**** a) { a; }
inline native f32****** castf32******(u16***** a) { a; }
inline native f32****** castf32******(u16****** a) { a; }
inline native f32****** castf32******(u32* a) { a; }
inline native f32****** castf32******(u32** a) { a; }
inline native f32****** castf32******(u32*** a) { a; }
inline native f32****** castf32******(u32**** a) { a; }
inline native f32****** castf32******(u32***** a) { a; }
inline native f32****** castf32******(u32****** a) { a; }
inline native f32****** castf32******(u64* a) { a; }
inline native f32****** castf32******(u64** a) { a; }
inline native f32****** castf32******(u64*** a) { a; }
inline native f32****** castf32******(u64**** a) { a; }
inline native f32****** castf32******(u64***** a) { a; }
inline native f32****** castf32******(u64****** a) { a; }
inline native f32****** castf32******(u8* a) { a; }
inline native f32****** castf32******(u8** a) { a; }
inline native f32****** castf32******(u8*** a) { a; }
inline native f32****** castf32******(u8**** a) { a; }
inline native f32****** castf32******(u8***** a) { a; }
inline native f32****** castf32******(u8****** a) { a; }
inline native f64 *(f32 a, f64 b) { a;f64.promote_f32;b;f64.mul; }
inline native f64 *(f64 a, f32 b) { a;b;f64.promote_f32;f64.mul; }
inline native f64 *(f64 a, f64 b) { a;b;f64.mul; }
inline native f64 *(f64 a, i16 b) { a;b;f64.convert_i32_s;f64.mul; }
inline native f64 *(f64 a, i16 b) { a;b;i32.extend16_s;f64.convert_i32_s;f64.mul; }
inline native f64 *(f64 a, i32 b) { a;b;f64.convert_i32_s;f64.mul; }
inline native f64 *(f64 a, i64 b) { a;b;f64.convert_i64_s;f64.mul; }
inline native f64 *(f64 a, i8 b) { a;b;f64.convert_i32_s;f64.mul; }
inline native f64 *(f64 a, i8 b) { a;b;i32.extend8_s;f64.convert_i32_s;f64.mul; }
inline native f64 *(f64 a, u16 b) { a;b;f64.convert_i32_u;f64.mul; }
inline native f64 *(f64 a, u16 b) { a;b;i32.const 0xffff;i32.and;f64.convert_i32_u;f64.mul; }
inline native f64 *(f64 a, u32 b) { a;b;f64.convert_i32_u;f64.mul; }
inline native f64 *(f64 a, u64 b) { a;b;f64.convert_i64_u;f64.mul; }
inline native f64 *(f64 a, u8 b) { a;b;f64.convert_i32_u;f64.mul; }
inline native f64 *(f64 a, u8 b) { a;b;i32.const 0xff;i32.and;f64.convert_i32_u;f64.mul; }
inline native f64 *(f64* a) { a;f64.load; }
inline native f64 *(i16 a, f64 b) { a;f64.convert_i32_s;b;f64.mul; }
inline native f64 *(i16 a, f64 b) { a;i32.extend16_s;f64.convert_i32_s;b;f64.mul; }
inline native f64 *(i32 a, f64 b) { a;f64.convert_i32_s;b;f64.mul; }
inline native f64 *(i64 a, f64 b) { a;f64.convert_i64_s;b;f64.mul; }
inline native f64 *(i8 a, f64 b) { a;f64.convert_i32_s;b;f64.mul; }
inline native f64 *(i8 a, f64 b) { a;i32.extend8_s;f64.convert_i32_s;b;f64.mul; }
inline native f64 *(u16 a, f64 b) { a;f64.convert_i32_u;b;f64.mul; }
inline native f64 *(u16 a, f64 b) { a;i32.const 0xffff;i32.and;f64.convert_i32_u;b;f64.mul; }
inline native f64 *(u32 a, f64 b) { a;f64.convert_i32_u;b;f64.mul; }
inline native f64 *(u64 a, f64 b) { a;f64.convert_i64_u;b;f64.mul; }
inline native f64 *(u8 a, f64 b) { a;f64.convert_i32_u;b;f64.mul; }
inline native f64 *(u8 a, f64 b) { a;i32.const 0xff;i32.and;f64.convert_i32_u;b;f64.mul; }
inline native f64 +(f32 a, f64 b) { a;f64.promote_f32;b;f64.add; }
inline native f64 +(f64 a, f32 b) { a;b;f64.promote_f32;f64.add; }
inline native f64 +(f64 a, f64 b) { a;b;f64.add; }
inline native f64 +(f64 a, i16 b) { a;b;i32.extend16_s;f64.convert_i32_s;f64.add; }
inline native f64 +(f64 a, i32 b) { a;b;f64.convert_i32_s;f64.add; }
inline native f64 +(f64 a, i64 b) { a;b;f64.convert_i64_s;f64.add; }
inline native f64 +(f64 a, i8 b) { a;b;i32.extend8_s;f64.convert_i32_s;f64.add; }
inline native f64 +(f64 a, u16 b) { a;b;i32.const 0xffff;i32.and;f64.convert_i32_u;f64.add; }
inline native f64 +(f64 a, u32 b) { a;b;f64.convert_i32_u;f64.add; }
inline native f64 +(f64 a, u64 b) { a;b;f64.convert_i64_u;f64.add; }
inline native f64 +(f64 a, u8 b) { a;b;i32.const 0xff;i32.and;f64.convert_i32_u;f64.add; }
inline native f64 +(i16 a, f64 b) { a;i32.extend16_s;f64.convert_i32_s;b;f64.add; }
inline native f64 +(i32 a, f64 b) { a;f64.convert_i32_s;b;f64.add; }
inline native f64 +(i64 a, f64 b) { a;f64.convert_i64_s;b;f64.add; }
inline native f64 +(i8 a, f64 b) { a;i32.extend8_s;f64.convert_i32_s;b;f64.add; }
inline native f64 +(u16 a, f64 b) { a;i32.const 0xffff;i32.and;f64.convert_i32_u;b;f64.add; }
inline native f64 +(u32 a, f64 b) { a;f64.convert_i32_u;b;f64.add; }
inline native f64 +(u64 a, f64 b) { a;f64.convert_i64_u;b;f64.add; }
inline native f64 +(u8 a, f64 b) { a;i32.const 0xff;i32.and;f64.convert_i32_u;b;f64.add; }
inline native f64 -(f32 a, f64 b) { a;f64.promote_f32;b;f64.sub; }
inline native f64 -(f64 a, f32 b) { a;b;f64.promote_f32;f64.sub; }
inline native f64 -(f64 a, f64 b) { a;b;f64.sub; }
inline native f64 -(f64 a, i16 b) { a;b;i32.extend16_s;f64.convert_i32_s;f64.sub; }
inline native f64 -(f64 a, i32 b) { a;b;f64.convert_i32_s;f64.sub; }
inline native f64 -(f64 a, i64 b) { a;b;f64.convert_i64_s;f64.sub; }
inline native f64 -(f64 a, i8 b) { a;b;i32.extend8_s;f64.convert_i32_s;f64.sub; }
inline native f64 -(f64 a, u16 b) { a;b;i32.const 0xffff;i32.and;f64.convert_i32_u;f64.sub; }
inline native f64 -(f64 a, u32 b) { a;b;f64.convert_i32_u;f64.sub; }
inline native f64 -(f64 a, u64 b) { a;b;f64.convert_i64_u;f64.sub; }
inline native f64 -(f64 a, u8 b) { a;b;i32.const 0xff;i32.and;f64.convert_i32_u;f64.sub; }
inline native f64 -(i16 a, f64 b) { a;i32.extend16_s;f64.convert_i32_s;b;f64.sub; }
inline native f64 -(i32 a, f64 b) { a;f64.convert_i32_s;b;f64.sub; }
inline native f64 -(i64 a, f64 b) { a;f64.convert_i64_s;b;f64.sub; }
inline native f64 -(i8 a, f64 b) { a;i32.extend8_s;f64.convert_i32_s;b;f64.sub; }
inline native f64 -(u16 a, f64 b) { a;i32.const 0xffff;i32.and;f64.convert_i32_u;b;f64.sub; }
inline native f64 -(u32 a, f64 b) { a;f64.convert_i32_u;b;f64.sub; }
inline native f64 -(u64 a, f64 b) { a;f64.convert_i64_u;b;f64.sub; }
inline native f64 -(u8 a, f64 b) { a;i32.const 0xff;i32.and;f64.convert_i32_u;b;f64.sub; }
inline native f64 cast_f64(f32 a) { a;f64.promote_f32 }
inline native f64 cast_f64(f32* a) { a;i64.extend_i32_u }
inline native f64 cast_f64(f32** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(f32*** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(f32**** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(f32***** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(f32****** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(f64 a) { a; }
inline native f64 cast_f64(f64* a) { a;i64.extend_i32_u }
inline native f64 cast_f64(f64** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(f64*** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(f64**** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(f64***** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(f64****** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(i16 a) { a;f64.convert_i32_s }
inline native f64 cast_f64(i16* a) { a;i64.extend_i32_u }
inline native f64 cast_f64(i16** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(i16*** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(i16**** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(i16***** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(i16****** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(i32 a) { a;f64.convert_i32_s }
inline native f64 cast_f64(i32* a) { a;i64.extend_i32_u }
inline native f64 cast_f64(i32** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(i32*** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(i32**** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(i32***** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(i32****** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(i64 a) { a;f64.convert_i64_s }
inline native f64 cast_f64(i64* a) { a;i64.extend_i32_u }
inline native f64 cast_f64(i64** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(i64*** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(i64**** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(i64***** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(i64****** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(i8 a) { a;f64.convert_i32_s }
inline native f64 cast_f64(i8* a) { a;i64.extend_i32_u }
inline native f64 cast_f64(i8** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(i8*** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(i8**** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(i8***** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(i8****** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(u16 a) { a;f64.convert_i32_u }
inline native f64 cast_f64(u16* a) { a;i64.extend_i32_u }
inline native f64 cast_f64(u16** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(u16*** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(u16**** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(u16***** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(u16****** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(u32 a) { a;f64.convert_i32_u }
inline native f64 cast_f64(u32* a) { a;i64.extend_i32_u }
inline native f64 cast_f64(u32** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(u32*** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(u32**** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(u32***** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(u32****** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(u64 a) { a;f64.convert_i64_u }
inline native f64 cast_f64(u64* a) { a;i64.extend_i32_u }
inline native f64 cast_f64(u64** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(u64*** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(u64**** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(u64***** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(u64****** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(u8 a) { a;f64.convert_i32_u }
inline native f64 cast_f64(u8* a) { a;i64.extend_i32_u }
inline native f64 cast_f64(u8** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(u8*** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(u8**** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(u8***** a) { a;i64.extend_i32_u }
inline native f64 cast_f64(u8****** a) { a;i64.extend_i32_u }
inline native f64 castf64(f32* a) { a;f64.convert_i32_s; }
inline native f64 castf64(f32** a) { a;f64.convert_i32_s; }
inline native f64 castf64(f32*** a) { a;f64.convert_i32_s; }
inline native f64 castf64(f32**** a) { a;f64.convert_i32_s; }
inline native f64 castf64(f32***** a) { a;f64.convert_i32_s; }
inline native f64 castf64(f32****** a) { a;f64.convert_i32_s; }
inline native f64 castf64(f64* a) { a;f64.convert_i32_s; }
inline native f64 castf64(f64** a) { a;f64.convert_i32_s; }
inline native f64 castf64(f64*** a) { a;f64.convert_i32_s; }
inline native f64 castf64(f64**** a) { a;f64.convert_i32_s; }
inline native f64 castf64(f64***** a) { a;f64.convert_i32_s; }
inline native f64 castf64(f64****** a) { a;f64.convert_i32_s; }
inline native f64 castf64(i16* a) { a;f64.convert_i32_s; }
inline native f64 castf64(i16** a) { a;f64.convert_i32_s; }
inline native f64 castf64(i16*** a) { a;f64.convert_i32_s; }
inline native f64 castf64(i16**** a) { a;f64.convert_i32_s; }
inline native f64 castf64(i16***** a) { a;f64.convert_i32_s; }
inline native f64 castf64(i16****** a) { a;f64.convert_i32_s; }
inline native f64 castf64(i32* a) { a;f64.convert_i32_s; }
inline native f64 castf64(i32** a) { a;f64.convert_i32_s; }
inline native f64 castf64(i32*** a) { a;f64.convert_i32_s; }
inline native f64 castf64(i32**** a) { a;f64.convert_i32_s; }
inline native f64 castf64(i32***** a) { a;f64.convert_i32_s; }
inline native f64 castf64(i32****** a) { a;f64.convert_i32_s; }
inline native f64 castf64(i64* a) { a;f64.convert_i32_s; }
inline native f64 castf64(i64** a) { a;f64.convert_i32_s; }
inline native f64 castf64(i64*** a) { a;f64.convert_i32_s; }
inline native f64 castf64(i64**** a) { a;f64.convert_i32_s; }
inline native f64 castf64(i64***** a) { a;f64.convert_i32_s; }
inline native f64 castf64(i64****** a) { a;f64.convert_i32_s; }
inline native f64 castf64(i8* a) { a;f64.convert_i32_s; }
inline native f64 castf64(i8** a) { a;f64.convert_i32_s; }
inline native f64 castf64(i8*** a) { a;f64.convert_i32_s; }
inline native f64 castf64(i8**** a) { a;f64.convert_i32_s; }
inline native f64 castf64(i8***** a) { a;f64.convert_i32_s; }
inline native f64 castf64(i8****** a) { a;f64.convert_i32_s; }
inline native f64 castf64(u16* a) { a;f64.convert_i32_s; }
inline native f64 castf64(u16** a) { a;f64.convert_i32_s; }
inline native f64 castf64(u16*** a) { a;f64.convert_i32_s; }
inline native f64 castf64(u16**** a) { a;f64.convert_i32_s; }
inline native f64 castf64(u16***** a) { a;f64.convert_i32_s; }
inline native f64 castf64(u16****** a) { a;f64.convert_i32_s; }
inline native f64 castf64(u32* a) { a;f64.convert_i32_s; }
inline native f64 castf64(u32** a) { a;f64.convert_i32_s; }
inline native f64 castf64(u32*** a) { a;f64.convert_i32_s; }
inline native f64 castf64(u32**** a) { a;f64.convert_i32_s; }
inline native f64 castf64(u32***** a) { a;f64.convert_i32_s; }
inline native f64 castf64(u32****** a) { a;f64.convert_i32_s; }
inline native f64 castf64(u64* a) { a;f64.convert_i32_s; }
inline native f64 castf64(u64** a) { a;f64.convert_i32_s; }
inline native f64 castf64(u64*** a) { a;f64.convert_i32_s; }
inline native f64 castf64(u64**** a) { a;f64.convert_i32_s; }
inline native f64 castf64(u64***** a) { a;f64.convert_i32_s; }
inline native f64 castf64(u64****** a) { a;f64.convert_i32_s; }
inline native f64 castf64(u8* a) { a;f64.convert_i32_s; }
inline native f64 castf64(u8** a) { a;f64.convert_i32_s; }
inline native f64 castf64(u8*** a) { a;f64.convert_i32_s; }
inline native f64 castf64(u8**** a) { a;f64.convert_i32_s; }
inline native f64 castf64(u8***** a) { a;f64.convert_i32_s; }
inline native f64 castf64(u8****** a) { a;f64.convert_i32_s; }
inline native f64 copysign(f64 a, f64 b) { a;b;f64.copysign; }
inline native f64 max(f64 a, f64 b) { a;b;f64.max; }
inline native f64 min(f64 a, f64 b) { a;b;f64.min; }
inline native f64* *(f64** a) { a;i32.load; }
inline native f64* +(f64* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native f64* +(f64* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native f64* +(f64* a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native f64* +(f64* a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native f64* +(f64* a, i32 b) { a;i32.const 4;i32.mul;i32.add; }
inline native f64* +(f64* a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native f64* +(f64* a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native f64* +(f64* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native f64* +(f64* a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native f64* +(f64* a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native f64* +(f64* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native f64* -(f64* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native f64* -(f64* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native f64* -(f64* a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native f64* -(f64* a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native f64* -(f64* a, i32 b) { a;i32.const 4;i32.mul;i32.sub; }
inline native f64* -(f64* a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native f64* -(f64* a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native f64* -(f64* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native f64* -(f64* a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native f64* -(f64* a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native f64* -(f64* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native f64* cast_f64*(f32 a) { a;i32.trunc_f32_u }
inline native f64* cast_f64*(f32* a) { a; }
inline native f64* cast_f64*(f32** a) { a; }
inline native f64* cast_f64*(f32*** a) { a; }
inline native f64* cast_f64*(f32**** a) { a; }
inline native f64* cast_f64*(f32***** a) { a; }
inline native f64* cast_f64*(f32****** a) { a; }
inline native f64* cast_f64*(f64 a) { a;i32.trunc_f64_u }
inline native f64* cast_f64*(f64* a) { a; }
inline native f64* cast_f64*(f64** a) { a; }
inline native f64* cast_f64*(f64*** a) { a; }
inline native f64* cast_f64*(f64**** a) { a; }
inline native f64* cast_f64*(f64***** a) { a; }
inline native f64* cast_f64*(f64****** a) { a; }
inline native f64* cast_f64*(i16 a) { a;i32.trunc_f64_u}
inline native f64* cast_f64*(i16* a) { a; }
inline native f64* cast_f64*(i16** a) { a; }
inline native f64* cast_f64*(i16*** a) { a; }
inline native f64* cast_f64*(i16**** a) { a; }
inline native f64* cast_f64*(i16***** a) { a; }
inline native f64* cast_f64*(i16****** a) { a; }
inline native f64* cast_f64*(i32 a) { a; }
inline native f64* cast_f64*(i32* a) { a; }
inline native f64* cast_f64*(i32** a) { a; }
inline native f64* cast_f64*(i32*** a) { a; }
inline native f64* cast_f64*(i32**** a) { a; }
inline native f64* cast_f64*(i32***** a) { a; }
inline native f64* cast_f64*(i32****** a) { a; }
inline native f64* cast_f64*(i64 a) { a;i32.wrap_i64 }
inline native f64* cast_f64*(i64* a) { a; }
inline native f64* cast_f64*(i64** a) { a; }
inline native f64* cast_f64*(i64*** a) { a; }
inline native f64* cast_f64*(i64**** a) { a; }
inline native f64* cast_f64*(i64***** a) { a; }
inline native f64* cast_f64*(i64****** a) { a; }
inline native f64* cast_f64*(i8 a) { a; }
inline native f64* cast_f64*(i8* a) { a; }
inline native f64* cast_f64*(i8** a) { a; }
inline native f64* cast_f64*(i8*** a) { a; }
inline native f64* cast_f64*(i8**** a) { a; }
inline native f64* cast_f64*(i8***** a) { a; }
inline native f64* cast_f64*(i8****** a) { a; }
inline native f64* cast_f64*(u16 a) { a; }
inline native f64* cast_f64*(u16* a) { a; }
inline native f64* cast_f64*(u16** a) { a; }
inline native f64* cast_f64*(u16*** a) { a; }
inline native f64* cast_f64*(u16**** a) { a; }
inline native f64* cast_f64*(u16***** a) { a; }
inline native f64* cast_f64*(u16****** a) { a; }
inline native f64* cast_f64*(u32 a) { a; }
inline native f64* cast_f64*(u32* a) { a; }
inline native f64* cast_f64*(u32** a) { a; }
inline native f64* cast_f64*(u32*** a) { a; }
inline native f64* cast_f64*(u32**** a) { a; }
inline native f64* cast_f64*(u32***** a) { a; }
inline native f64* cast_f64*(u32****** a) { a; }
inline native f64* cast_f64*(u64 a) { a;i32.wrap_i64 }
inline native f64* cast_f64*(u64* a) { a; }
inline native f64* cast_f64*(u64** a) { a; }
inline native f64* cast_f64*(u64*** a) { a; }
inline native f64* cast_f64*(u64**** a) { a; }
inline native f64* cast_f64*(u64***** a) { a; }
inline native f64* cast_f64*(u64****** a) { a; }
inline native f64* cast_f64*(u8 a) { a; }
inline native f64* cast_f64*(u8* a) { a; }
inline native f64* cast_f64*(u8** a) { a; }
inline native f64* cast_f64*(u8*** a) { a; }
inline native f64* cast_f64*(u8**** a) { a; }
inline native f64* cast_f64*(u8***** a) { a; }
inline native f64* cast_f64*(u8****** a) { a; }
inline native f64* cast_f64*(void *a) { a; }
inline native f64* cast_f64*(void* a) { a; }
inline native f64* castf64*(f32* a) { a; }
inline native f64* castf64*(f32** a) { a; }
inline native f64* castf64*(f32*** a) { a; }
inline native f64* castf64*(f32**** a) { a; }
inline native f64* castf64*(f32***** a) { a; }
inline native f64* castf64*(f32****** a) { a; }
inline native f64* castf64*(f64* a) { a; }
inline native f64* castf64*(f64** a) { a; }
inline native f64* castf64*(f64*** a) { a; }
inline native f64* castf64*(f64**** a) { a; }
inline native f64* castf64*(f64***** a) { a; }
inline native f64* castf64*(f64****** a) { a; }
inline native f64* castf64*(i16* a) { a; }
inline native f64* castf64*(i16** a) { a; }
inline native f64* castf64*(i16*** a) { a; }
inline native f64* castf64*(i16**** a) { a; }
inline native f64* castf64*(i16***** a) { a; }
inline native f64* castf64*(i16****** a) { a; }
inline native f64* castf64*(i32* a) { a; }
inline native f64* castf64*(i32** a) { a; }
inline native f64* castf64*(i32*** a) { a; }
inline native f64* castf64*(i32**** a) { a; }
inline native f64* castf64*(i32***** a) { a; }
inline native f64* castf64*(i32****** a) { a; }
inline native f64* castf64*(i64* a) { a; }
inline native f64* castf64*(i64** a) { a; }
inline native f64* castf64*(i64*** a) { a; }
inline native f64* castf64*(i64**** a) { a; }
inline native f64* castf64*(i64***** a) { a; }
inline native f64* castf64*(i64****** a) { a; }
inline native f64* castf64*(i8* a) { a; }
inline native f64* castf64*(i8** a) { a; }
inline native f64* castf64*(i8*** a) { a; }
inline native f64* castf64*(i8**** a) { a; }
inline native f64* castf64*(i8***** a) { a; }
inline native f64* castf64*(i8****** a) { a; }
inline native f64* castf64*(u16* a) { a; }
inline native f64* castf64*(u16** a) { a; }
inline native f64* castf64*(u16*** a) { a; }
inline native f64* castf64*(u16**** a) { a; }
inline native f64* castf64*(u16***** a) { a; }
inline native f64* castf64*(u16****** a) { a; }
inline native f64* castf64*(u32* a) { a; }
inline native f64* castf64*(u32** a) { a; }
inline native f64* castf64*(u32*** a) { a; }
inline native f64* castf64*(u32**** a) { a; }
inline native f64* castf64*(u32***** a) { a; }
inline native f64* castf64*(u32****** a) { a; }
inline native f64* castf64*(u64* a) { a; }
inline native f64* castf64*(u64** a) { a; }
inline native f64* castf64*(u64*** a) { a; }
inline native f64* castf64*(u64**** a) { a; }
inline native f64* castf64*(u64***** a) { a; }
inline native f64* castf64*(u64****** a) { a; }
inline native f64* castf64*(u8* a) { a; }
inline native f64* castf64*(u8** a) { a; }
inline native f64* castf64*(u8*** a) { a; }
inline native f64* castf64*(u8**** a) { a; }
inline native f64* castf64*(u8***** a) { a; }
inline native f64* castf64*(u8****** a) { a; }
inline native f64** *(f64*** a) { a;i32.load; }
inline native f64** +(f64** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native f64** +(f64** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native f64** +(f64** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native f64** +(f64** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f64** +(f64** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native f64** +(f64** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native f64** +(f64** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native f64** +(f64** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native f64** +(f64** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native f64** +(f64** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native f64** +(f64** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native f64** -(f64** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native f64** -(f64** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native f64** -(f64** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native f64** -(f64** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f64** -(f64** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native f64** -(f64** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native f64** -(f64** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native f64** -(f64** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native f64** -(f64** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native f64** -(f64** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native f64** -(f64** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native f64** cast_f64**(f32 a) { a;i32.trunc_f32_u }
inline native f64** cast_f64**(f32* a) { a; }
inline native f64** cast_f64**(f32** a) { a; }
inline native f64** cast_f64**(f32*** a) { a; }
inline native f64** cast_f64**(f32**** a) { a; }
inline native f64** cast_f64**(f32***** a) { a; }
inline native f64** cast_f64**(f32****** a) { a; }
inline native f64** cast_f64**(f64 a) { a;i32.trunc_f64_u }
inline native f64** cast_f64**(f64* a) { a; }
inline native f64** cast_f64**(f64** a) { a; }
inline native f64** cast_f64**(f64*** a) { a; }
inline native f64** cast_f64**(f64**** a) { a; }
inline native f64** cast_f64**(f64***** a) { a; }
inline native f64** cast_f64**(f64****** a) { a; }
inline native f64** cast_f64**(i16 a) { a; }
inline native f64** cast_f64**(i16* a) { a; }
inline native f64** cast_f64**(i16** a) { a; }
inline native f64** cast_f64**(i16*** a) { a; }
inline native f64** cast_f64**(i16**** a) { a; }
inline native f64** cast_f64**(i16***** a) { a; }
inline native f64** cast_f64**(i16****** a) { a; }
inline native f64** cast_f64**(i32 a) { a; }
inline native f64** cast_f64**(i32* a) { a; }
inline native f64** cast_f64**(i32** a) { a; }
inline native f64** cast_f64**(i32*** a) { a; }
inline native f64** cast_f64**(i32**** a) { a; }
inline native f64** cast_f64**(i32***** a) { a; }
inline native f64** cast_f64**(i32****** a) { a; }
inline native f64** cast_f64**(i64 a) { a;i32.wrap_i64 }
inline native f64** cast_f64**(i64* a) { a; }
inline native f64** cast_f64**(i64** a) { a; }
inline native f64** cast_f64**(i64*** a) { a; }
inline native f64** cast_f64**(i64**** a) { a; }
inline native f64** cast_f64**(i64***** a) { a; }
inline native f64** cast_f64**(i64****** a) { a; }
inline native f64** cast_f64**(i8 a) { a; }
inline native f64** cast_f64**(i8* a) { a; }
inline native f64** cast_f64**(i8** a) { a; }
inline native f64** cast_f64**(i8*** a) { a; }
inline native f64** cast_f64**(i8**** a) { a; }
inline native f64** cast_f64**(i8***** a) { a; }
inline native f64** cast_f64**(i8****** a) { a; }
inline native f64** cast_f64**(u16 a) { a; }
inline native f64** cast_f64**(u16* a) { a; }
inline native f64** cast_f64**(u16** a) { a; }
inline native f64** cast_f64**(u16*** a) { a; }
inline native f64** cast_f64**(u16**** a) { a; }
inline native f64** cast_f64**(u16***** a) { a; }
inline native f64** cast_f64**(u16****** a) { a; }
inline native f64** cast_f64**(u32 a) { a; }
inline native f64** cast_f64**(u32* a) { a; }
inline native f64** cast_f64**(u32** a) { a; }
inline native f64** cast_f64**(u32*** a) { a; }
inline native f64** cast_f64**(u32**** a) { a; }
inline native f64** cast_f64**(u32***** a) { a; }
inline native f64** cast_f64**(u32****** a) { a; }
inline native f64** cast_f64**(u64 a) { a;i32.wrap_i64 }
inline native f64** cast_f64**(u64* a) { a; }
inline native f64** cast_f64**(u64** a) { a; }
inline native f64** cast_f64**(u64*** a) { a; }
inline native f64** cast_f64**(u64**** a) { a; }
inline native f64** cast_f64**(u64***** a) { a; }
inline native f64** cast_f64**(u64****** a) { a; }
inline native f64** cast_f64**(u8 a) { a; }
inline native f64** cast_f64**(u8* a) { a; }
inline native f64** cast_f64**(u8** a) { a; }
inline native f64** cast_f64**(u8*** a) { a; }
inline native f64** cast_f64**(u8**** a) { a; }
inline native f64** cast_f64**(u8***** a) { a; }
inline native f64** cast_f64**(u8****** a) { a; }
inline native f64** cast_f64**(void *a) { a; }
inline native f64** cast_f64**(void** a) { a; }
inline native f64** castf64**(f32* a) { a; }
inline native f64** castf64**(f32** a) { a; }
inline native f64** castf64**(f32*** a) { a; }
inline native f64** castf64**(f32**** a) { a; }
inline native f64** castf64**(f32***** a) { a; }
inline native f64** castf64**(f32****** a) { a; }
inline native f64** castf64**(f64* a) { a; }
inline native f64** castf64**(f64** a) { a; }
inline native f64** castf64**(f64*** a) { a; }
inline native f64** castf64**(f64**** a) { a; }
inline native f64** castf64**(f64***** a) { a; }
inline native f64** castf64**(f64****** a) { a; }
inline native f64** castf64**(i16* a) { a; }
inline native f64** castf64**(i16** a) { a; }
inline native f64** castf64**(i16*** a) { a; }
inline native f64** castf64**(i16**** a) { a; }
inline native f64** castf64**(i16***** a) { a; }
inline native f64** castf64**(i16****** a) { a; }
inline native f64** castf64**(i32* a) { a; }
inline native f64** castf64**(i32** a) { a; }
inline native f64** castf64**(i32*** a) { a; }
inline native f64** castf64**(i32**** a) { a; }
inline native f64** castf64**(i32***** a) { a; }
inline native f64** castf64**(i32****** a) { a; }
inline native f64** castf64**(i64* a) { a; }
inline native f64** castf64**(i64** a) { a; }
inline native f64** castf64**(i64*** a) { a; }
inline native f64** castf64**(i64**** a) { a; }
inline native f64** castf64**(i64***** a) { a; }
inline native f64** castf64**(i64****** a) { a; }
inline native f64** castf64**(i8* a) { a; }
inline native f64** castf64**(i8** a) { a; }
inline native f64** castf64**(i8*** a) { a; }
inline native f64** castf64**(i8**** a) { a; }
inline native f64** castf64**(i8***** a) { a; }
inline native f64** castf64**(i8****** a) { a; }
inline native f64** castf64**(u16* a) { a; }
inline native f64** castf64**(u16** a) { a; }
inline native f64** castf64**(u16*** a) { a; }
inline native f64** castf64**(u16**** a) { a; }
inline native f64** castf64**(u16***** a) { a; }
inline native f64** castf64**(u16****** a) { a; }
inline native f64** castf64**(u32* a) { a; }
inline native f64** castf64**(u32** a) { a; }
inline native f64** castf64**(u32*** a) { a; }
inline native f64** castf64**(u32**** a) { a; }
inline native f64** castf64**(u32***** a) { a; }
inline native f64** castf64**(u32****** a) { a; }
inline native f64** castf64**(u64* a) { a; }
inline native f64** castf64**(u64** a) { a; }
inline native f64** castf64**(u64*** a) { a; }
inline native f64** castf64**(u64**** a) { a; }
inline native f64** castf64**(u64***** a) { a; }
inline native f64** castf64**(u64****** a) { a; }
inline native f64** castf64**(u8* a) { a; }
inline native f64** castf64**(u8** a) { a; }
inline native f64** castf64**(u8*** a) { a; }
inline native f64** castf64**(u8**** a) { a; }
inline native f64** castf64**(u8***** a) { a; }
inline native f64** castf64**(u8****** a) { a; }
inline native f64*** *(f64**** a) { a;i32.load; }
inline native f64*** +(f64*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native f64*** +(f64*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native f64*** +(f64*** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native f64*** +(f64*** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f64*** +(f64*** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native f64*** +(f64*** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native f64*** +(f64*** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native f64*** +(f64*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native f64*** +(f64*** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native f64*** +(f64*** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native f64*** +(f64*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native f64*** -(f64*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native f64*** -(f64*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native f64*** -(f64*** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native f64*** -(f64*** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f64*** -(f64*** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native f64*** -(f64*** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native f64*** -(f64*** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native f64*** -(f64*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native f64*** -(f64*** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native f64*** -(f64*** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native f64*** -(f64*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native f64*** cast_f64***(f32 a) { a;i32.trunc_f32_u }
inline native f64*** cast_f64***(f32* a) { a; }
inline native f64*** cast_f64***(f32** a) { a; }
inline native f64*** cast_f64***(f32*** a) { a; }
inline native f64*** cast_f64***(f32**** a) { a; }
inline native f64*** cast_f64***(f32***** a) { a; }
inline native f64*** cast_f64***(f32****** a) { a; }
inline native f64*** cast_f64***(f64 a) { a;i32.trunc_f64_u }
inline native f64*** cast_f64***(f64* a) { a; }
inline native f64*** cast_f64***(f64** a) { a; }
inline native f64*** cast_f64***(f64*** a) { a; }
inline native f64*** cast_f64***(f64**** a) { a; }
inline native f64*** cast_f64***(f64***** a) { a; }
inline native f64*** cast_f64***(f64****** a) { a; }
inline native f64*** cast_f64***(i16 a) { a; }
inline native f64*** cast_f64***(i16* a) { a; }
inline native f64*** cast_f64***(i16** a) { a; }
inline native f64*** cast_f64***(i16*** a) { a; }
inline native f64*** cast_f64***(i16**** a) { a; }
inline native f64*** cast_f64***(i16***** a) { a; }
inline native f64*** cast_f64***(i16****** a) { a; }
inline native f64*** cast_f64***(i32 a) { a; }
inline native f64*** cast_f64***(i32* a) { a; }
inline native f64*** cast_f64***(i32** a) { a; }
inline native f64*** cast_f64***(i32*** a) { a; }
inline native f64*** cast_f64***(i32**** a) { a; }
inline native f64*** cast_f64***(i32***** a) { a; }
inline native f64*** cast_f64***(i32****** a) { a; }
inline native f64*** cast_f64***(i64 a) { a;i32.wrap_i64 }
inline native f64*** cast_f64***(i64* a) { a; }
inline native f64*** cast_f64***(i64** a) { a; }
inline native f64*** cast_f64***(i64*** a) { a; }
inline native f64*** cast_f64***(i64**** a) { a; }
inline native f64*** cast_f64***(i64***** a) { a; }
inline native f64*** cast_f64***(i64****** a) { a; }
inline native f64*** cast_f64***(i8 a) { a; }
inline native f64*** cast_f64***(i8* a) { a; }
inline native f64*** cast_f64***(i8** a) { a; }
inline native f64*** cast_f64***(i8*** a) { a; }
inline native f64*** cast_f64***(i8**** a) { a; }
inline native f64*** cast_f64***(i8***** a) { a; }
inline native f64*** cast_f64***(i8****** a) { a; }
inline native f64*** cast_f64***(u16 a) { a; }
inline native f64*** cast_f64***(u16* a) { a; }
inline native f64*** cast_f64***(u16** a) { a; }
inline native f64*** cast_f64***(u16*** a) { a; }
inline native f64*** cast_f64***(u16**** a) { a; }
inline native f64*** cast_f64***(u16***** a) { a; }
inline native f64*** cast_f64***(u16****** a) { a; }
inline native f64*** cast_f64***(u32 a) { a; }
inline native f64*** cast_f64***(u32* a) { a; }
inline native f64*** cast_f64***(u32** a) { a; }
inline native f64*** cast_f64***(u32*** a) { a; }
inline native f64*** cast_f64***(u32**** a) { a; }
inline native f64*** cast_f64***(u32***** a) { a; }
inline native f64*** cast_f64***(u32****** a) { a; }
inline native f64*** cast_f64***(u64 a) { a;i32.wrap_i64 }
inline native f64*** cast_f64***(u64* a) { a; }
inline native f64*** cast_f64***(u64** a) { a; }
inline native f64*** cast_f64***(u64*** a) { a; }
inline native f64*** cast_f64***(u64**** a) { a; }
inline native f64*** cast_f64***(u64***** a) { a; }
inline native f64*** cast_f64***(u64****** a) { a; }
inline native f64*** cast_f64***(u8 a) { a; }
inline native f64*** cast_f64***(u8* a) { a; }
inline native f64*** cast_f64***(u8** a) { a; }
inline native f64*** cast_f64***(u8*** a) { a; }
inline native f64*** cast_f64***(u8**** a) { a; }
inline native f64*** cast_f64***(u8***** a) { a; }
inline native f64*** cast_f64***(u8****** a) { a; }
inline native f64*** cast_f64***(void *a) { a; }
inline native f64*** cast_f64***(void*** a) { a; }
inline native f64*** castf64***(f32* a) { a; }
inline native f64*** castf64***(f32** a) { a; }
inline native f64*** castf64***(f32*** a) { a; }
inline native f64*** castf64***(f32**** a) { a; }
inline native f64*** castf64***(f32***** a) { a; }
inline native f64*** castf64***(f32****** a) { a; }
inline native f64*** castf64***(f64* a) { a; }
inline native f64*** castf64***(f64** a) { a; }
inline native f64*** castf64***(f64*** a) { a; }
inline native f64*** castf64***(f64**** a) { a; }
inline native f64*** castf64***(f64***** a) { a; }
inline native f64*** castf64***(f64****** a) { a; }
inline native f64*** castf64***(i16* a) { a; }
inline native f64*** castf64***(i16** a) { a; }
inline native f64*** castf64***(i16*** a) { a; }
inline native f64*** castf64***(i16**** a) { a; }
inline native f64*** castf64***(i16***** a) { a; }
inline native f64*** castf64***(i16****** a) { a; }
inline native f64*** castf64***(i32* a) { a; }
inline native f64*** castf64***(i32** a) { a; }
inline native f64*** castf64***(i32*** a) { a; }
inline native f64*** castf64***(i32**** a) { a; }
inline native f64*** castf64***(i32***** a) { a; }
inline native f64*** castf64***(i32****** a) { a; }
inline native f64*** castf64***(i64* a) { a; }
inline native f64*** castf64***(i64** a) { a; }
inline native f64*** castf64***(i64*** a) { a; }
inline native f64*** castf64***(i64**** a) { a; }
inline native f64*** castf64***(i64***** a) { a; }
inline native f64*** castf64***(i64****** a) { a; }
inline native f64*** castf64***(i8* a) { a; }
inline native f64*** castf64***(i8** a) { a; }
inline native f64*** castf64***(i8*** a) { a; }
inline native f64*** castf64***(i8**** a) { a; }
inline native f64*** castf64***(i8***** a) { a; }
inline native f64*** castf64***(i8****** a) { a; }
inline native f64*** castf64***(u16* a) { a; }
inline native f64*** castf64***(u16** a) { a; }
inline native f64*** castf64***(u16*** a) { a; }
inline native f64*** castf64***(u16**** a) { a; }
inline native f64*** castf64***(u16***** a) { a; }
inline native f64*** castf64***(u16****** a) { a; }
inline native f64*** castf64***(u32* a) { a; }
inline native f64*** castf64***(u32** a) { a; }
inline native f64*** castf64***(u32*** a) { a; }
inline native f64*** castf64***(u32**** a) { a; }
inline native f64*** castf64***(u32***** a) { a; }
inline native f64*** castf64***(u32****** a) { a; }
inline native f64*** castf64***(u64* a) { a; }
inline native f64*** castf64***(u64** a) { a; }
inline native f64*** castf64***(u64*** a) { a; }
inline native f64*** castf64***(u64**** a) { a; }
inline native f64*** castf64***(u64***** a) { a; }
inline native f64*** castf64***(u64****** a) { a; }
inline native f64*** castf64***(u8* a) { a; }
inline native f64*** castf64***(u8** a) { a; }
inline native f64*** castf64***(u8*** a) { a; }
inline native f64*** castf64***(u8**** a) { a; }
inline native f64*** castf64***(u8***** a) { a; }
inline native f64*** castf64***(u8****** a) { a; }
inline native f64**** *(f64***** a) { a;i32.load; }
inline native f64**** +(f64**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native f64**** +(f64**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native f64**** +(f64**** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native f64**** +(f64**** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f64**** +(f64**** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native f64**** +(f64**** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native f64**** +(f64**** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native f64**** +(f64**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native f64**** +(f64**** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native f64**** +(f64**** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native f64**** +(f64**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native f64**** -(f64**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native f64**** -(f64**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native f64**** -(f64**** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native f64**** -(f64**** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f64**** -(f64**** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native f64**** -(f64**** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native f64**** -(f64**** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native f64**** -(f64**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native f64**** -(f64**** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native f64**** -(f64**** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native f64**** -(f64**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native f64**** cast_f64****(f32 a) { a;i32.trunc_f32_u }
inline native f64**** cast_f64****(f32* a) { a; }
inline native f64**** cast_f64****(f32** a) { a; }
inline native f64**** cast_f64****(f32*** a) { a; }
inline native f64**** cast_f64****(f32**** a) { a; }
inline native f64**** cast_f64****(f32***** a) { a; }
inline native f64**** cast_f64****(f32****** a) { a; }
inline native f64**** cast_f64****(f64 a) { a;i32.trunc_f64_u }
inline native f64**** cast_f64****(f64* a) { a; }
inline native f64**** cast_f64****(f64** a) { a; }
inline native f64**** cast_f64****(f64*** a) { a; }
inline native f64**** cast_f64****(f64**** a) { a; }
inline native f64**** cast_f64****(f64***** a) { a; }
inline native f64**** cast_f64****(f64****** a) { a; }
inline native f64**** cast_f64****(i16 a) { a; }
inline native f64**** cast_f64****(i16* a) { a; }
inline native f64**** cast_f64****(i16** a) { a; }
inline native f64**** cast_f64****(i16*** a) { a; }
inline native f64**** cast_f64****(i16**** a) { a; }
inline native f64**** cast_f64****(i16***** a) { a; }
inline native f64**** cast_f64****(i16****** a) { a; }
inline native f64**** cast_f64****(i32 a) { a; }
inline native f64**** cast_f64****(i32* a) { a; }
inline native f64**** cast_f64****(i32** a) { a; }
inline native f64**** cast_f64****(i32*** a) { a; }
inline native f64**** cast_f64****(i32**** a) { a; }
inline native f64**** cast_f64****(i32***** a) { a; }
inline native f64**** cast_f64****(i32****** a) { a; }
inline native f64**** cast_f64****(i64 a) { a;i32.wrap_i64 }
inline native f64**** cast_f64****(i64* a) { a; }
inline native f64**** cast_f64****(i64** a) { a; }
inline native f64**** cast_f64****(i64*** a) { a; }
inline native f64**** cast_f64****(i64**** a) { a; }
inline native f64**** cast_f64****(i64***** a) { a; }
inline native f64**** cast_f64****(i64****** a) { a; }
inline native f64**** cast_f64****(i8 a) { a; }
inline native f64**** cast_f64****(i8* a) { a; }
inline native f64**** cast_f64****(i8** a) { a; }
inline native f64**** cast_f64****(i8*** a) { a; }
inline native f64**** cast_f64****(i8**** a) { a; }
inline native f64**** cast_f64****(i8***** a) { a; }
inline native f64**** cast_f64****(i8****** a) { a; }
inline native f64**** cast_f64****(u16 a) { a; }
inline native f64**** cast_f64****(u16* a) { a; }
inline native f64**** cast_f64****(u16** a) { a; }
inline native f64**** cast_f64****(u16*** a) { a; }
inline native f64**** cast_f64****(u16**** a) { a; }
inline native f64**** cast_f64****(u16***** a) { a; }
inline native f64**** cast_f64****(u16****** a) { a; }
inline native f64**** cast_f64****(u32 a) { a; }
inline native f64**** cast_f64****(u32* a) { a; }
inline native f64**** cast_f64****(u32** a) { a; }
inline native f64**** cast_f64****(u32*** a) { a; }
inline native f64**** cast_f64****(u32**** a) { a; }
inline native f64**** cast_f64****(u32***** a) { a; }
inline native f64**** cast_f64****(u32****** a) { a; }
inline native f64**** cast_f64****(u64 a) { a;i32.wrap_i64 }
inline native f64**** cast_f64****(u64* a) { a; }
inline native f64**** cast_f64****(u64** a) { a; }
inline native f64**** cast_f64****(u64*** a) { a; }
inline native f64**** cast_f64****(u64**** a) { a; }
inline native f64**** cast_f64****(u64***** a) { a; }
inline native f64**** cast_f64****(u64****** a) { a; }
inline native f64**** cast_f64****(u8 a) { a; }
inline native f64**** cast_f64****(u8* a) { a; }
inline native f64**** cast_f64****(u8** a) { a; }
inline native f64**** cast_f64****(u8*** a) { a; }
inline native f64**** cast_f64****(u8**** a) { a; }
inline native f64**** cast_f64****(u8***** a) { a; }
inline native f64**** cast_f64****(u8****** a) { a; }
inline native f64**** cast_f64****(void *a) { a; }
inline native f64**** cast_f64****(void**** a) { a; }
inline native f64**** castf64****(f32* a) { a; }
inline native f64**** castf64****(f32** a) { a; }
inline native f64**** castf64****(f32*** a) { a; }
inline native f64**** castf64****(f32**** a) { a; }
inline native f64**** castf64****(f32***** a) { a; }
inline native f64**** castf64****(f32****** a) { a; }
inline native f64**** castf64****(f64* a) { a; }
inline native f64**** castf64****(f64** a) { a; }
inline native f64**** castf64****(f64*** a) { a; }
inline native f64**** castf64****(f64**** a) { a; }
inline native f64**** castf64****(f64***** a) { a; }
inline native f64**** castf64****(f64****** a) { a; }
inline native f64**** castf64****(i16* a) { a; }
inline native f64**** castf64****(i16** a) { a; }
inline native f64**** castf64****(i16*** a) { a; }
inline native f64**** castf64****(i16**** a) { a; }
inline native f64**** castf64****(i16***** a) { a; }
inline native f64**** castf64****(i16****** a) { a; }
inline native f64**** castf64****(i32* a) { a; }
inline native f64**** castf64****(i32** a) { a; }
inline native f64**** castf64****(i32*** a) { a; }
inline native f64**** castf64****(i32**** a) { a; }
inline native f64**** castf64****(i32***** a) { a; }
inline native f64**** castf64****(i32****** a) { a; }
inline native f64**** castf64****(i64* a) { a; }
inline native f64**** castf64****(i64** a) { a; }
inline native f64**** castf64****(i64*** a) { a; }
inline native f64**** castf64****(i64**** a) { a; }
inline native f64**** castf64****(i64***** a) { a; }
inline native f64**** castf64****(i64****** a) { a; }
inline native f64**** castf64****(i8* a) { a; }
inline native f64**** castf64****(i8** a) { a; }
inline native f64**** castf64****(i8*** a) { a; }
inline native f64**** castf64****(i8**** a) { a; }
inline native f64**** castf64****(i8***** a) { a; }
inline native f64**** castf64****(i8****** a) { a; }
inline native f64**** castf64****(u16* a) { a; }
inline native f64**** castf64****(u16** a) { a; }
inline native f64**** castf64****(u16*** a) { a; }
inline native f64**** castf64****(u16**** a) { a; }
inline native f64**** castf64****(u16***** a) { a; }
inline native f64**** castf64****(u16****** a) { a; }
inline native f64**** castf64****(u32* a) { a; }
inline native f64**** castf64****(u32** a) { a; }
inline native f64**** castf64****(u32*** a) { a; }
inline native f64**** castf64****(u32**** a) { a; }
inline native f64**** castf64****(u32***** a) { a; }
inline native f64**** castf64****(u32****** a) { a; }
inline native f64**** castf64****(u64* a) { a; }
inline native f64**** castf64****(u64** a) { a; }
inline native f64**** castf64****(u64*** a) { a; }
inline native f64**** castf64****(u64**** a) { a; }
inline native f64**** castf64****(u64***** a) { a; }
inline native f64**** castf64****(u64****** a) { a; }
inline native f64**** castf64****(u8* a) { a; }
inline native f64**** castf64****(u8** a) { a; }
inline native f64**** castf64****(u8*** a) { a; }
inline native f64**** castf64****(u8**** a) { a; }
inline native f64**** castf64****(u8***** a) { a; }
inline native f64**** castf64****(u8****** a) { a; }
inline native f64***** *(f64****** a) { a;i32.load; }
inline native f64***** +(f64***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native f64***** +(f64***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native f64***** +(f64***** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native f64***** +(f64***** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f64***** +(f64***** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native f64***** +(f64***** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native f64***** +(f64***** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native f64***** +(f64***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native f64***** +(f64***** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native f64***** +(f64***** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native f64***** +(f64***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native f64***** -(f64***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native f64***** -(f64***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native f64***** -(f64***** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native f64***** -(f64***** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f64***** -(f64***** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native f64***** -(f64***** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native f64***** -(f64***** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native f64***** -(f64***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native f64***** -(f64***** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native f64***** -(f64***** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native f64***** -(f64***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native f64***** cast_f64*****(f32 a) { a;i32.trunc_f32_u }
inline native f64***** cast_f64*****(f32* a) { a; }
inline native f64***** cast_f64*****(f32** a) { a; }
inline native f64***** cast_f64*****(f32*** a) { a; }
inline native f64***** cast_f64*****(f32**** a) { a; }
inline native f64***** cast_f64*****(f32***** a) { a; }
inline native f64***** cast_f64*****(f32****** a) { a; }
inline native f64***** cast_f64*****(f64 a) { a;i32.trunc_f64_u }
inline native f64***** cast_f64*****(f64* a) { a; }
inline native f64***** cast_f64*****(f64** a) { a; }
inline native f64***** cast_f64*****(f64*** a) { a; }
inline native f64***** cast_f64*****(f64**** a) { a; }
inline native f64***** cast_f64*****(f64***** a) { a; }
inline native f64***** cast_f64*****(f64****** a) { a; }
inline native f64***** cast_f64*****(i16 a) { a; }
inline native f64***** cast_f64*****(i16* a) { a; }
inline native f64***** cast_f64*****(i16** a) { a; }
inline native f64***** cast_f64*****(i16*** a) { a; }
inline native f64***** cast_f64*****(i16**** a) { a; }
inline native f64***** cast_f64*****(i16***** a) { a; }
inline native f64***** cast_f64*****(i16****** a) { a; }
inline native f64***** cast_f64*****(i32 a) { a; }
inline native f64***** cast_f64*****(i32* a) { a; }
inline native f64***** cast_f64*****(i32** a) { a; }
inline native f64***** cast_f64*****(i32*** a) { a; }
inline native f64***** cast_f64*****(i32**** a) { a; }
inline native f64***** cast_f64*****(i32***** a) { a; }
inline native f64***** cast_f64*****(i32****** a) { a; }
inline native f64***** cast_f64*****(i64 a) { a;i32.wrap_i64 }
inline native f64***** cast_f64*****(i64* a) { a; }
inline native f64***** cast_f64*****(i64** a) { a; }
inline native f64***** cast_f64*****(i64*** a) { a; }
inline native f64***** cast_f64*****(i64**** a) { a; }
inline native f64***** cast_f64*****(i64***** a) { a; }
inline native f64***** cast_f64*****(i64****** a) { a; }
inline native f64***** cast_f64*****(i8 a) { a; }
inline native f64***** cast_f64*****(i8* a) { a; }
inline native f64***** cast_f64*****(i8** a) { a; }
inline native f64***** cast_f64*****(i8*** a) { a; }
inline native f64***** cast_f64*****(i8**** a) { a; }
inline native f64***** cast_f64*****(i8***** a) { a; }
inline native f64***** cast_f64*****(i8****** a) { a; }
inline native f64***** cast_f64*****(u16 a) { a; }
inline native f64***** cast_f64*****(u16* a) { a; }
inline native f64***** cast_f64*****(u16** a) { a; }
inline native f64***** cast_f64*****(u16*** a) { a; }
inline native f64***** cast_f64*****(u16**** a) { a; }
inline native f64***** cast_f64*****(u16***** a) { a; }
inline native f64***** cast_f64*****(u16****** a) { a; }
inline native f64***** cast_f64*****(u32 a) { a; }
inline native f64***** cast_f64*****(u32* a) { a; }
inline native f64***** cast_f64*****(u32** a) { a; }
inline native f64***** cast_f64*****(u32*** a) { a; }
inline native f64***** cast_f64*****(u32**** a) { a; }
inline native f64***** cast_f64*****(u32***** a) { a; }
inline native f64***** cast_f64*****(u32****** a) { a; }
inline native f64***** cast_f64*****(u64 a) { a;i32.wrap_i64 }
inline native f64***** cast_f64*****(u64* a) { a; }
inline native f64***** cast_f64*****(u64** a) { a; }
inline native f64***** cast_f64*****(u64*** a) { a; }
inline native f64***** cast_f64*****(u64**** a) { a; }
inline native f64***** cast_f64*****(u64***** a) { a; }
inline native f64***** cast_f64*****(u64****** a) { a; }
inline native f64***** cast_f64*****(u8 a) { a; }
inline native f64***** cast_f64*****(u8* a) { a; }
inline native f64***** cast_f64*****(u8** a) { a; }
inline native f64***** cast_f64*****(u8*** a) { a; }
inline native f64***** cast_f64*****(u8**** a) { a; }
inline native f64***** cast_f64*****(u8***** a) { a; }
inline native f64***** cast_f64*****(u8****** a) { a; }
inline native f64***** cast_f64*****(void *a) { a; }
inline native f64***** cast_f64*****(void***** a) { a; }
inline native f64***** castf64*****(f32* a) { a; }
inline native f64***** castf64*****(f32** a) { a; }
inline native f64***** castf64*****(f32*** a) { a; }
inline native f64***** castf64*****(f32**** a) { a; }
inline native f64***** castf64*****(f32***** a) { a; }
inline native f64***** castf64*****(f32****** a) { a; }
inline native f64***** castf64*****(f64* a) { a; }
inline native f64***** castf64*****(f64** a) { a; }
inline native f64***** castf64*****(f64*** a) { a; }
inline native f64***** castf64*****(f64**** a) { a; }
inline native f64***** castf64*****(f64***** a) { a; }
inline native f64***** castf64*****(f64****** a) { a; }
inline native f64***** castf64*****(i16* a) { a; }
inline native f64***** castf64*****(i16** a) { a; }
inline native f64***** castf64*****(i16*** a) { a; }
inline native f64***** castf64*****(i16**** a) { a; }
inline native f64***** castf64*****(i16***** a) { a; }
inline native f64***** castf64*****(i16****** a) { a; }
inline native f64***** castf64*****(i32* a) { a; }
inline native f64***** castf64*****(i32** a) { a; }
inline native f64***** castf64*****(i32*** a) { a; }
inline native f64***** castf64*****(i32**** a) { a; }
inline native f64***** castf64*****(i32***** a) { a; }
inline native f64***** castf64*****(i32****** a) { a; }
inline native f64***** castf64*****(i64* a) { a; }
inline native f64***** castf64*****(i64** a) { a; }
inline native f64***** castf64*****(i64*** a) { a; }
inline native f64***** castf64*****(i64**** a) { a; }
inline native f64***** castf64*****(i64***** a) { a; }
inline native f64***** castf64*****(i64****** a) { a; }
inline native f64***** castf64*****(i8* a) { a; }
inline native f64***** castf64*****(i8** a) { a; }
inline native f64***** castf64*****(i8*** a) { a; }
inline native f64***** castf64*****(i8**** a) { a; }
inline native f64***** castf64*****(i8***** a) { a; }
inline native f64***** castf64*****(i8****** a) { a; }
inline native f64***** castf64*****(u16* a) { a; }
inline native f64***** castf64*****(u16** a) { a; }
inline native f64***** castf64*****(u16*** a) { a; }
inline native f64***** castf64*****(u16**** a) { a; }
inline native f64***** castf64*****(u16***** a) { a; }
inline native f64***** castf64*****(u16****** a) { a; }
inline native f64***** castf64*****(u32* a) { a; }
inline native f64***** castf64*****(u32** a) { a; }
inline native f64***** castf64*****(u32*** a) { a; }
inline native f64***** castf64*****(u32**** a) { a; }
inline native f64***** castf64*****(u32***** a) { a; }
inline native f64***** castf64*****(u32****** a) { a; }
inline native f64***** castf64*****(u64* a) { a; }
inline native f64***** castf64*****(u64** a) { a; }
inline native f64***** castf64*****(u64*** a) { a; }
inline native f64***** castf64*****(u64**** a) { a; }
inline native f64***** castf64*****(u64***** a) { a; }
inline native f64***** castf64*****(u64****** a) { a; }
inline native f64***** castf64*****(u8* a) { a; }
inline native f64***** castf64*****(u8** a) { a; }
inline native f64***** castf64*****(u8*** a) { a; }
inline native f64***** castf64*****(u8**** a) { a; }
inline native f64***** castf64*****(u8***** a) { a; }
inline native f64***** castf64*****(u8****** a) { a; }
inline native f64****** +(f64****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native f64****** +(f64****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native f64****** +(f64****** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native f64****** +(f64****** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f64****** +(f64****** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native f64****** +(f64****** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native f64****** +(f64****** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native f64****** +(f64****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native f64****** +(f64****** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native f64****** +(f64****** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native f64****** +(f64****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native f64****** -(f64****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native f64****** -(f64****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native f64****** -(f64****** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native f64****** -(f64****** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f64****** -(f64****** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native f64****** -(f64****** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native f64****** -(f64****** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native f64****** -(f64****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native f64****** -(f64****** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native f64****** -(f64****** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native f64****** -(f64****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native f64****** cast_f64******(f32 a) { a;i32.trunc_f32_u }
inline native f64****** cast_f64******(f32* a) { a; }
inline native f64****** cast_f64******(f32** a) { a; }
inline native f64****** cast_f64******(f32*** a) { a; }
inline native f64****** cast_f64******(f32**** a) { a; }
inline native f64****** cast_f64******(f32***** a) { a; }
inline native f64****** cast_f64******(f32****** a) { a; }
inline native f64****** cast_f64******(f64 a) { a;i32.trunc_f64_u }
inline native f64****** cast_f64******(f64* a) { a; }
inline native f64****** cast_f64******(f64** a) { a; }
inline native f64****** cast_f64******(f64*** a) { a; }
inline native f64****** cast_f64******(f64**** a) { a; }
inline native f64****** cast_f64******(f64***** a) { a; }
inline native f64****** cast_f64******(f64****** a) { a; }
inline native f64****** cast_f64******(i16 a) { a; }
inline native f64****** cast_f64******(i16* a) { a; }
inline native f64****** cast_f64******(i16** a) { a; }
inline native f64****** cast_f64******(i16*** a) { a; }
inline native f64****** cast_f64******(i16**** a) { a; }
inline native f64****** cast_f64******(i16***** a) { a; }
inline native f64****** cast_f64******(i16****** a) { a; }
inline native f64****** cast_f64******(i32 a) { a; }
inline native f64****** cast_f64******(i32* a) { a; }
inline native f64****** cast_f64******(i32** a) { a; }
inline native f64****** cast_f64******(i32*** a) { a; }
inline native f64****** cast_f64******(i32**** a) { a; }
inline native f64****** cast_f64******(i32***** a) { a; }
inline native f64****** cast_f64******(i32****** a) { a; }
inline native f64****** cast_f64******(i64 a) { a;i32.wrap_i64 }
inline native f64****** cast_f64******(i64* a) { a; }
inline native f64****** cast_f64******(i64** a) { a; }
inline native f64****** cast_f64******(i64*** a) { a; }
inline native f64****** cast_f64******(i64**** a) { a; }
inline native f64****** cast_f64******(i64***** a) { a; }
inline native f64****** cast_f64******(i64****** a) { a; }
inline native f64****** cast_f64******(i8 a) { a; }
inline native f64****** cast_f64******(i8* a) { a; }
inline native f64****** cast_f64******(i8** a) { a; }
inline native f64****** cast_f64******(i8*** a) { a; }
inline native f64****** cast_f64******(i8**** a) { a; }
inline native f64****** cast_f64******(i8***** a) { a; }
inline native f64****** cast_f64******(i8****** a) { a; }
inline native f64****** cast_f64******(u16 a) { a; }
inline native f64****** cast_f64******(u16* a) { a; }
inline native f64****** cast_f64******(u16** a) { a; }
inline native f64****** cast_f64******(u16*** a) { a; }
inline native f64****** cast_f64******(u16**** a) { a; }
inline native f64****** cast_f64******(u16***** a) { a; }
inline native f64****** cast_f64******(u16****** a) { a; }
inline native f64****** cast_f64******(u32 a) { a; }
inline native f64****** cast_f64******(u32* a) { a; }
inline native f64****** cast_f64******(u32** a) { a; }
inline native f64****** cast_f64******(u32*** a) { a; }
inline native f64****** cast_f64******(u32**** a) { a; }
inline native f64****** cast_f64******(u32***** a) { a; }
inline native f64****** cast_f64******(u32****** a) { a; }
inline native f64****** cast_f64******(u64 a) { a;i32.wrap_i64 }
inline native f64****** cast_f64******(u64* a) { a; }
inline native f64****** cast_f64******(u64** a) { a; }
inline native f64****** cast_f64******(u64*** a) { a; }
inline native f64****** cast_f64******(u64**** a) { a; }
inline native f64****** cast_f64******(u64***** a) { a; }
inline native f64****** cast_f64******(u64****** a) { a; }
inline native f64****** cast_f64******(u8 a) { a; }
inline native f64****** cast_f64******(u8* a) { a; }
inline native f64****** cast_f64******(u8** a) { a; }
inline native f64****** cast_f64******(u8*** a) { a; }
inline native f64****** cast_f64******(u8**** a) { a; }
inline native f64****** cast_f64******(u8***** a) { a; }
inline native f64****** cast_f64******(u8****** a) { a; }
inline native f64****** cast_f64******(void *a) { a; }
inline native f64****** cast_f64******(void****** a) { a; }
inline native f64****** castf64******(f32* a) { a; }
inline native f64****** castf64******(f32** a) { a; }
inline native f64****** castf64******(f32*** a) { a; }
inline native f64****** castf64******(f32**** a) { a; }
inline native f64****** castf64******(f32***** a) { a; }
inline native f64****** castf64******(f32****** a) { a; }
inline native f64****** castf64******(f64* a) { a; }
inline native f64****** castf64******(f64** a) { a; }
inline native f64****** castf64******(f64*** a) { a; }
inline native f64****** castf64******(f64**** a) { a; }
inline native f64****** castf64******(f64***** a) { a; }
inline native f64****** castf64******(f64****** a) { a; }
inline native f64****** castf64******(i16* a) { a; }
inline native f64****** castf64******(i16** a) { a; }
inline native f64****** castf64******(i16*** a) { a; }
inline native f64****** castf64******(i16**** a) { a; }
inline native f64****** castf64******(i16***** a) { a; }
inline native f64****** castf64******(i16****** a) { a; }
inline native f64****** castf64******(i32* a) { a; }
inline native f64****** castf64******(i32** a) { a; }
inline native f64****** castf64******(i32*** a) { a; }
inline native f64****** castf64******(i32**** a) { a; }
inline native f64****** castf64******(i32***** a) { a; }
inline native f64****** castf64******(i32****** a) { a; }
inline native f64****** castf64******(i64* a) { a; }
inline native f64****** castf64******(i64** a) { a; }
inline native f64****** castf64******(i64*** a) { a; }
inline native f64****** castf64******(i64**** a) { a; }
inline native f64****** castf64******(i64***** a) { a; }
inline native f64****** castf64******(i64****** a) { a; }
inline native f64****** castf64******(i8* a) { a; }
inline native f64****** castf64******(i8** a) { a; }
inline native f64****** castf64******(i8*** a) { a; }
inline native f64****** castf64******(i8**** a) { a; }
inline native f64****** castf64******(i8***** a) { a; }
inline native f64****** castf64******(i8****** a) { a; }
inline native f64****** castf64******(u16* a) { a; }
inline native f64****** castf64******(u16** a) { a; }
inline native f64****** castf64******(u16*** a) { a; }
inline native f64****** castf64******(u16**** a) { a; }
inline native f64****** castf64******(u16***** a) { a; }
inline native f64****** castf64******(u16****** a) { a; }
inline native f64****** castf64******(u32* a) { a; }
inline native f64****** castf64******(u32** a) { a; }
inline native f64****** castf64******(u32*** a) { a; }
inline native f64****** castf64******(u32**** a) { a; }
inline native f64****** castf64******(u32***** a) { a; }
inline native f64****** castf64******(u32****** a) { a; }
inline native f64****** castf64******(u64* a) { a; }
inline native f64****** castf64******(u64** a) { a; }
inline native f64****** castf64******(u64*** a) { a; }
inline native f64****** castf64******(u64**** a) { a; }
inline native f64****** castf64******(u64***** a) { a; }
inline native f64****** castf64******(u64****** a) { a; }
inline native f64****** castf64******(u8* a) { a; }
inline native f64****** castf64******(u8** a) { a; }
inline native f64****** castf64******(u8*** a) { a; }
inline native f64****** castf64******(u8**** a) { a; }
inline native f64****** castf64******(u8***** a) { a; }
inline native f64****** castf64******(u8****** a) { a; }
inline native i16 %(i16 a, i16 b) { a;b;i32.rem_s; }
inline native i16 &(i16 a, i16 b) { a;b;i32.and; }
inline native i16 *(i16 a, i16 b) { a;b;i32.mul;i32.extend16_s; }
inline native i16 *(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.mul; }
inline native i16 *(i16 a, i8 b) { a;b;i32.mul;i32.extend16_s; }
inline native i16 *(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.mul; }
inline native i16 *(i16 a, u8 b) { a;b;i32.mul;i32.extend16_s; }
inline native i16 *(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.mul; }
inline native i16 *(i16* a) { a;i32.load16_s; }
inline native i16 *(i8 a, i16 b) { a;b;i32.mul;i32.extend16_s; }
inline native i16 *(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.mul; }
inline native i16 *(u8 a, i16 b) { a;b;i32.mul;i32.extend16_s; }
inline native i16 *(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.mul; }
inline native i16 +(i16 a, i16 b) { a;b;i32.add;i32.extend16_s; }
inline native i16 +(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.add; }
inline native i16 +(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.add; }
inline native i16 +(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.add; }
inline native i16 +(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.add; }
inline native i16 +(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.add; }
inline native i16 -(i16 a) { ;i32.const 0;a;i32.sub; }
inline native i16 -(i16 a, i16 b) { a;b;i32.sub; }
inline native i16 -(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.sub; }
inline native i16 -(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.sub; }
inline native i16 -(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.sub; }
inline native i16 -(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.sub; }
inline native i16 -(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.sub; }
inline native i16 <<(i16 a, i16 b) { a;b;i32.shl; }
inline native i16 <<<(i16 a, i16 b) { a;b;i32.rotl; }
inline native i16 >>(i16 a, i16 b) { a;b;i32.shr_s; }
inline native i16 >>>(i16 a, i16 b) { a;b;i32.shr; }
inline native i16 ^(i16 a, i16 b) { a;b;i32.xor; }
inline native i16 __builtin_clz(i16 a) { a;i32.const 0b1111111111111111;i32.and;i32.clz;i32.const 16;i32.sub; }
inline native i16 __builtin_ctz(i16 a) { a;i32.const 0b11111111111111110000000000000000;i32.or ;i32.ctz; }
inline native i16 __builtin_ones(i16 a) { a;i32.const 0b1111111111111111;i32.and;i32.popcnt; }
inline native i16 cast_i16(f32 a) { a;i32.trunc_sat_f32_s }
inline native i16 cast_i16(f32* a) { a; }
inline native i16 cast_i16(f32** a) { a; }
inline native i16 cast_i16(f32*** a) { a; }
inline native i16 cast_i16(f32**** a) { a; }
inline native i16 cast_i16(f32***** a) { a; }
inline native i16 cast_i16(f32****** a) { a; }
inline native i16 cast_i16(f64 a) { a;i32.trunc_sat_f64_s }
inline native i16 cast_i16(f64* a) { a; }
inline native i16 cast_i16(f64** a) { a; }
inline native i16 cast_i16(f64*** a) { a; }
inline native i16 cast_i16(f64**** a) { a; }
inline native i16 cast_i16(f64***** a) { a; }
inline native i16 cast_i16(f64****** a) { a; }
inline native i16 cast_i16(i16 a) { a; }
inline native i16 cast_i16(i16* a) { a; }
inline native i16 cast_i16(i16** a) { a; }
inline native i16 cast_i16(i16*** a) { a; }
inline native i16 cast_i16(i16**** a) { a; }
inline native i16 cast_i16(i16***** a) { a; }
inline native i16 cast_i16(i16****** a) { a; }
inline native i16 cast_i16(i32 a) { a;i32.extend16_s }
inline native i16 cast_i16(i32* a) { a; }
inline native i16 cast_i16(i32** a) { a; }
inline native i16 cast_i16(i32*** a) { a; }
inline native i16 cast_i16(i32**** a) { a; }
inline native i16 cast_i16(i32***** a) { a; }
inline native i16 cast_i16(i32****** a) { a; }
inline native i16 cast_i16(i64 a) { a;i32.wrap_i64;i32.extend16_s }
inline native i16 cast_i16(i64* a) { a;i32.extend16_s}
inline native i16 cast_i16(i64** a) { a;i32.extend16_s}
inline native i16 cast_i16(i64*** a) { a;i32.extend16_s}
inline native i16 cast_i16(i64**** a) { a;i32.extend16_s}
inline native i16 cast_i16(i64***** a) { a;i32.extend16_s}
inline native i16 cast_i16(i64****** a) { a;i32.extend16_s}
inline native i16 cast_i16(i8 a) { a;i32.extend16_s}
inline native i16 cast_i16(i8* a) { a;i32.extend16_s}
inline native i16 cast_i16(i8** a) { a;i32.extend16_s}
inline native i16 cast_i16(i8*** a) { a;i32.extend16_s}
inline native i16 cast_i16(i8**** a) { a;i32.extend16_s}
inline native i16 cast_i16(i8***** a) { a;i32.extend16_s}
inline native i16 cast_i16(i8****** a) { a;i32.extend16_s}
inline native i16 cast_i16(u16 a) { a;i32.extend16_s}
inline native i16 cast_i16(u16* a) { a;i32.extend16_s}
inline native i16 cast_i16(u16** a) { a;i32.extend16_s}
inline native i16 cast_i16(u16*** a) { a;i32.extend16_s}
inline native i16 cast_i16(u16**** a) { a;i32.extend16_s}
inline native i16 cast_i16(u16***** a) { a;i32.extend16_s}
inline native i16 cast_i16(u16****** a) { a;i32.extend16_s}
inline native i16 cast_i16(u32 a) { a;i32.const 0xFFFF;i32.and }
inline native i16 cast_i16(u32* a) { a;i32.extend16_s}
inline native i16 cast_i16(u32** a) { a;i32.extend16_s}
inline native i16 cast_i16(u32*** a) { a;i32.extend16_s}
inline native i16 cast_i16(u32**** a) { a;i32.extend16_s}
inline native i16 cast_i16(u32***** a) { a;i32.extend16_s}
inline native i16 cast_i16(u32****** a) { a;i32.extend16_s}
inline native i16 cast_i16(u64 a) { a;i32.const 0xFFFF;i32.and }
inline native i16 cast_i16(u64* a) { a;i32.extend16_s}
inline native i16 cast_i16(u64** a) { a;i32.extend16_s}
inline native i16 cast_i16(u64*** a) { a;i32.extend16_s}
inline native i16 cast_i16(u64**** a) { a;i32.extend16_s}
inline native i16 cast_i16(u64***** a) { a;i32.extend16_s}
inline native i16 cast_i16(u64****** a) { a;i32.extend16_s}
inline native i16 cast_i16(u8 a) { a; }
inline native i16 cast_i16(u8* a) { a;i32.extend16_s}
inline native i16 cast_i16(u8** a) { a;i32.extend16_s}
inline native i16 cast_i16(u8*** a) { a;i32.extend16_s}
inline native i16 cast_i16(u8**** a) { a;i32.extend16_s}
inline native i16 cast_i16(u8***** a) { a;i32.extend16_s}
inline native i16 cast_i16(u8****** a) { a;i32.extend16_s}
inline native i16 casti16(f32* a) { a;i32.extend16_s; }
inline native i16 casti16(f32** a) { a;i32.extend16_s; }
inline native i16 casti16(f32*** a) { a;i32.extend16_s; }
inline native i16 casti16(f32**** a) { a;i32.extend16_s; }
inline native i16 casti16(f32***** a) { a;i32.extend16_s; }
inline native i16 casti16(f32****** a) { a;i32.extend16_s; }
inline native i16 casti16(f64* a) { a;i32.extend16_s; }
inline native i16 casti16(f64** a) { a;i32.extend16_s; }
inline native i16 casti16(f64*** a) { a;i32.extend16_s; }
inline native i16 casti16(f64**** a) { a;i32.extend16_s; }
inline native i16 casti16(f64***** a) { a;i32.extend16_s; }
inline native i16 casti16(f64****** a) { a;i32.extend16_s; }
inline native i16 casti16(i16* a) { a;i32.extend16_s; }
inline native i16 casti16(i16** a) { a;i32.extend16_s; }
inline native i16 casti16(i16*** a) { a;i32.extend16_s; }
inline native i16 casti16(i16**** a) { a;i32.extend16_s; }
inline native i16 casti16(i16***** a) { a;i32.extend16_s; }
inline native i16 casti16(i16****** a) { a;i32.extend16_s; }
inline native i16 casti16(i32* a) { a;i32.extend16_s; }
inline native i16 casti16(i32** a) { a;i32.extend16_s; }
inline native i16 casti16(i32*** a) { a;i32.extend16_s; }
inline native i16 casti16(i32**** a) { a;i32.extend16_s; }
inline native i16 casti16(i32***** a) { a;i32.extend16_s; }
inline native i16 casti16(i32****** a) { a;i32.extend16_s; }
inline native i16 casti16(i64* a) { a;i32.extend16_s; }
inline native i16 casti16(i64** a) { a;i32.extend16_s; }
inline native i16 casti16(i64*** a) { a;i32.extend16_s; }
inline native i16 casti16(i64**** a) { a;i32.extend16_s; }
inline native i16 casti16(i64***** a) { a;i32.extend16_s; }
inline native i16 casti16(i64****** a) { a;i32.extend16_s; }
inline native i16 casti16(i8* a) { a;i32.extend16_s; }
inline native i16 casti16(i8** a) { a;i32.extend16_s; }
inline native i16 casti16(i8*** a) { a;i32.extend16_s; }
inline native i16 casti16(i8**** a) { a;i32.extend16_s; }
inline native i16 casti16(i8***** a) { a;i32.extend16_s; }
inline native i16 casti16(i8****** a) { a;i32.extend16_s; }
inline native i16 casti16(u16* a) { a;i32.extend16_s; }
inline native i16 casti16(u16** a) { a;i32.extend16_s; }
inline native i16 casti16(u16*** a) { a;i32.extend16_s; }
inline native i16 casti16(u16**** a) { a;i32.extend16_s; }
inline native i16 casti16(u16***** a) { a;i32.extend16_s; }
inline native i16 casti16(u16****** a) { a;i32.extend16_s; }
inline native i16 casti16(u32* a) { a;i32.extend16_s; }
inline native i16 casti16(u32** a) { a;i32.extend16_s; }
inline native i16 casti16(u32*** a) { a;i32.extend16_s; }
inline native i16 casti16(u32**** a) { a;i32.extend16_s; }
inline native i16 casti16(u32***** a) { a;i32.extend16_s; }
inline native i16 casti16(u32****** a) { a;i32.extend16_s; }
inline native i16 casti16(u64* a) { a;i32.extend16_s; }
inline native i16 casti16(u64** a) { a;i32.extend16_s; }
inline native i16 casti16(u64*** a) { a;i32.extend16_s; }
inline native i16 casti16(u64**** a) { a;i32.extend16_s; }
inline native i16 casti16(u64***** a) { a;i32.extend16_s; }
inline native i16 casti16(u64****** a) { a;i32.extend16_s; }
inline native i16 casti16(u8* a) { a;i32.extend16_s; }
inline native i16 casti16(u8** a) { a;i32.extend16_s; }
inline native i16 casti16(u8*** a) { a;i32.extend16_s; }
inline native i16 casti16(u8**** a) { a;i32.extend16_s; }
inline native i16 casti16(u8***** a) { a;i32.extend16_s; }
inline native i16 casti16(u8****** a) { a;i32.extend16_s; }
inline native i16 rotl(i16 a, i16 b) { a;b;i32.rotl; }
inline native i16 rotr(i16 a, i16 b) { a;b;i32.rotr; }
inline native i16 |(i16 a, i16 b) { a;b;i32.or; }
inline native i16 ~(i16 a) { a;i16.const -1;i16.xor; }
inline native i16* *(i16** a) { a;i32.load; }
inline native i16* +(i16* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.add; }
inline native i16* +(i16* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.add; }
inline native i16* +(i16* a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.add; }
inline native i16* +(i16* a, i32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native i16* +(i16* a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native i16* +(i16* a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.add; }
inline native i16* +(i16* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native i16* +(i16* a, u32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native i16* +(i16* a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native i16* +(i16* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native i16* -(i16* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.sub; }
inline native i16* -(i16* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.sub; }
inline native i16* -(i16* a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.sub; }
inline native i16* -(i16* a, i32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native i16* -(i16* a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native i16* -(i16* a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.sub; }
inline native i16* -(i16* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native i16* -(i16* a, u32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native i16* -(i16* a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native i16* -(i16* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native i16* cast_i16*(f32 a) { a;i32.trunc_f32_u }
inline native i16* cast_i16*(f32* a) { a; }
inline native i16* cast_i16*(f32** a) { a; }
inline native i16* cast_i16*(f32*** a) { a; }
inline native i16* cast_i16*(f32**** a) { a; }
inline native i16* cast_i16*(f32***** a) { a; }
inline native i16* cast_i16*(f32****** a) { a; }
inline native i16* cast_i16*(f64 a) { a;i32.trunc_f64_u }
inline native i16* cast_i16*(f64* a) { a; }
inline native i16* cast_i16*(f64** a) { a; }
inline native i16* cast_i16*(f64*** a) { a; }
inline native i16* cast_i16*(f64**** a) { a; }
inline native i16* cast_i16*(f64***** a) { a; }
inline native i16* cast_i16*(f64****** a) { a; }
inline native i16* cast_i16*(i16 a) { a; }
inline native i16* cast_i16*(i16* a) { a; }
inline native i16* cast_i16*(i16** a) { a; }
inline native i16* cast_i16*(i16*** a) { a; }
inline native i16* cast_i16*(i16**** a) { a; }
inline native i16* cast_i16*(i16***** a) { a; }
inline native i16* cast_i16*(i16****** a) { a; }
inline native i16* cast_i16*(i32 a) { a; }
inline native i16* cast_i16*(i32* a) { a; }
inline native i16* cast_i16*(i32** a) { a; }
inline native i16* cast_i16*(i32*** a) { a; }
inline native i16* cast_i16*(i32**** a) { a; }
inline native i16* cast_i16*(i32***** a) { a; }
inline native i16* cast_i16*(i32****** a) { a; }
inline native i16* cast_i16*(i64 a) { a;i32.wrap_i64 }
inline native i16* cast_i16*(i64* a) { a; }
inline native i16* cast_i16*(i64** a) { a; }
inline native i16* cast_i16*(i64*** a) { a; }
inline native i16* cast_i16*(i64**** a) { a; }
inline native i16* cast_i16*(i64***** a) { a; }
inline native i16* cast_i16*(i64****** a) { a; }
inline native i16* cast_i16*(i8 a) { a; }
inline native i16* cast_i16*(i8* a) { a; }
inline native i16* cast_i16*(i8** a) { a; }
inline native i16* cast_i16*(i8*** a) { a; }
inline native i16* cast_i16*(i8**** a) { a; }
inline native i16* cast_i16*(i8***** a) { a; }
inline native i16* cast_i16*(i8****** a) { a; }
inline native i16* cast_i16*(u16 a) { a; }
inline native i16* cast_i16*(u16* a) { a; }
inline native i16* cast_i16*(u16** a) { a; }
inline native i16* cast_i16*(u16*** a) { a; }
inline native i16* cast_i16*(u16**** a) { a; }
inline native i16* cast_i16*(u16***** a) { a; }
inline native i16* cast_i16*(u16****** a) { a; }
inline native i16* cast_i16*(u32 a) { a; }
inline native i16* cast_i16*(u32* a) { a; }
inline native i16* cast_i16*(u32** a) { a; }
inline native i16* cast_i16*(u32*** a) { a; }
inline native i16* cast_i16*(u32**** a) { a; }
inline native i16* cast_i16*(u32***** a) { a; }
inline native i16* cast_i16*(u32****** a) { a; }
inline native i16* cast_i16*(u64 a) { a;i32.wrap_i64 }
inline native i16* cast_i16*(u64* a) { a; }
inline native i16* cast_i16*(u64** a) { a; }
inline native i16* cast_i16*(u64*** a) { a; }
inline native i16* cast_i16*(u64**** a) { a; }
inline native i16* cast_i16*(u64***** a) { a; }
inline native i16* cast_i16*(u64****** a) { a; }
inline native i16* cast_i16*(u8 a) { a; }
inline native i16* cast_i16*(u8* a) { a; }
inline native i16* cast_i16*(u8** a) { a; }
inline native i16* cast_i16*(u8*** a) { a; }
inline native i16* cast_i16*(u8**** a) { a; }
inline native i16* cast_i16*(u8***** a) { a; }
inline native i16* cast_i16*(u8****** a) { a; }
inline native i16* cast_i16*(void *a) { a; }
inline native i16* cast_i16*(void* a) { a; }
inline native i16* casti16*(f32* a) { a; }
inline native i16* casti16*(f32** a) { a; }
inline native i16* casti16*(f32*** a) { a; }
inline native i16* casti16*(f32**** a) { a; }
inline native i16* casti16*(f32***** a) { a; }
inline native i16* casti16*(f32****** a) { a; }
inline native i16* casti16*(f64* a) { a; }
inline native i16* casti16*(f64** a) { a; }
inline native i16* casti16*(f64*** a) { a; }
inline native i16* casti16*(f64**** a) { a; }
inline native i16* casti16*(f64***** a) { a; }
inline native i16* casti16*(f64****** a) { a; }
inline native i16* casti16*(i16* a) { a; }
inline native i16* casti16*(i16** a) { a; }
inline native i16* casti16*(i16*** a) { a; }
inline native i16* casti16*(i16**** a) { a; }
inline native i16* casti16*(i16***** a) { a; }
inline native i16* casti16*(i16****** a) { a; }
inline native i16* casti16*(i32* a) { a; }
inline native i16* casti16*(i32** a) { a; }
inline native i16* casti16*(i32*** a) { a; }
inline native i16* casti16*(i32**** a) { a; }
inline native i16* casti16*(i32***** a) { a; }
inline native i16* casti16*(i32****** a) { a; }
inline native i16* casti16*(i64* a) { a; }
inline native i16* casti16*(i64** a) { a; }
inline native i16* casti16*(i64*** a) { a; }
inline native i16* casti16*(i64**** a) { a; }
inline native i16* casti16*(i64***** a) { a; }
inline native i16* casti16*(i64****** a) { a; }
inline native i16* casti16*(i8* a) { a; }
inline native i16* casti16*(i8** a) { a; }
inline native i16* casti16*(i8*** a) { a; }
inline native i16* casti16*(i8**** a) { a; }
inline native i16* casti16*(i8***** a) { a; }
inline native i16* casti16*(i8****** a) { a; }
inline native i16* casti16*(u16* a) { a; }
inline native i16* casti16*(u16** a) { a; }
inline native i16* casti16*(u16*** a) { a; }
inline native i16* casti16*(u16**** a) { a; }
inline native i16* casti16*(u16***** a) { a; }
inline native i16* casti16*(u16****** a) { a; }
inline native i16* casti16*(u32* a) { a; }
inline native i16* casti16*(u32** a) { a; }
inline native i16* casti16*(u32*** a) { a; }
inline native i16* casti16*(u32**** a) { a; }
inline native i16* casti16*(u32***** a) { a; }
inline native i16* casti16*(u32****** a) { a; }
inline native i16* casti16*(u64* a) { a; }
inline native i16* casti16*(u64** a) { a; }
inline native i16* casti16*(u64*** a) { a; }
inline native i16* casti16*(u64**** a) { a; }
inline native i16* casti16*(u64***** a) { a; }
inline native i16* casti16*(u64****** a) { a; }
inline native i16* casti16*(u8* a) { a; }
inline native i16* casti16*(u8** a) { a; }
inline native i16* casti16*(u8*** a) { a; }
inline native i16* casti16*(u8**** a) { a; }
inline native i16* casti16*(u8***** a) { a; }
inline native i16* casti16*(u8****** a) { a; }
inline native i16** *(i16*** a) { a;i32.load; }
inline native i16** +(i16** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.add; }
inline native i16** +(i16** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.add; }
inline native i16** +(i16** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.add; }
inline native i16** +(i16** a, i32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native i16** +(i16** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i16** +(i16** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native i16** +(i16** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.add; }
inline native i16** +(i16** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native i16** +(i16** a, u32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native i16** +(i16** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native i16** +(i16** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native i16** -(i16** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.sub; }
inline native i16** -(i16** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.sub; }
inline native i16** -(i16** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.sub; }
inline native i16** -(i16** a, i32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native i16** -(i16** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i16** -(i16** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native i16** -(i16** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.sub; }
inline native i16** -(i16** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native i16** -(i16** a, u32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native i16** -(i16** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native i16** -(i16** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native i16** cast_i16**(f32 a) { a;i32.trunc_f32_u }
inline native i16** cast_i16**(f32* a) { a; }
inline native i16** cast_i16**(f32** a) { a; }
inline native i16** cast_i16**(f32*** a) { a; }
inline native i16** cast_i16**(f32**** a) { a; }
inline native i16** cast_i16**(f32***** a) { a; }
inline native i16** cast_i16**(f32****** a) { a; }
inline native i16** cast_i16**(f64 a) { a;i32.trunc_f64_u }
inline native i16** cast_i16**(f64* a) { a; }
inline native i16** cast_i16**(f64** a) { a; }
inline native i16** cast_i16**(f64*** a) { a; }
inline native i16** cast_i16**(f64**** a) { a; }
inline native i16** cast_i16**(f64***** a) { a; }
inline native i16** cast_i16**(f64****** a) { a; }
inline native i16** cast_i16**(i16 a) { a; }
inline native i16** cast_i16**(i16* a) { a; }
inline native i16** cast_i16**(i16** a) { a; }
inline native i16** cast_i16**(i16*** a) { a; }
inline native i16** cast_i16**(i16**** a) { a; }
inline native i16** cast_i16**(i16***** a) { a; }
inline native i16** cast_i16**(i16****** a) { a; }
inline native i16** cast_i16**(i32 a) { a; }
inline native i16** cast_i16**(i32* a) { a; }
inline native i16** cast_i16**(i32** a) { a; }
inline native i16** cast_i16**(i32*** a) { a; }
inline native i16** cast_i16**(i32**** a) { a; }
inline native i16** cast_i16**(i32***** a) { a; }
inline native i16** cast_i16**(i32****** a) { a; }
inline native i16** cast_i16**(i64 a) { a;i32.wrap_i64 }
inline native i16** cast_i16**(i64* a) { a; }
inline native i16** cast_i16**(i64** a) { a; }
inline native i16** cast_i16**(i64*** a) { a; }
inline native i16** cast_i16**(i64**** a) { a; }
inline native i16** cast_i16**(i64***** a) { a; }
inline native i16** cast_i16**(i64****** a) { a; }
inline native i16** cast_i16**(i8 a) { a; }
inline native i16** cast_i16**(i8* a) { a; }
inline native i16** cast_i16**(i8** a) { a; }
inline native i16** cast_i16**(i8*** a) { a; }
inline native i16** cast_i16**(i8**** a) { a; }
inline native i16** cast_i16**(i8***** a) { a; }
inline native i16** cast_i16**(i8****** a) { a; }
inline native i16** cast_i16**(u16 a) { a; }
inline native i16** cast_i16**(u16* a) { a; }
inline native i16** cast_i16**(u16** a) { a; }
inline native i16** cast_i16**(u16*** a) { a; }
inline native i16** cast_i16**(u16**** a) { a; }
inline native i16** cast_i16**(u16***** a) { a; }
inline native i16** cast_i16**(u16****** a) { a; }
inline native i16** cast_i16**(u32 a) { a; }
inline native i16** cast_i16**(u32* a) { a; }
inline native i16** cast_i16**(u32** a) { a; }
inline native i16** cast_i16**(u32*** a) { a; }
inline native i16** cast_i16**(u32**** a) { a; }
inline native i16** cast_i16**(u32***** a) { a; }
inline native i16** cast_i16**(u32****** a) { a; }
inline native i16** cast_i16**(u64 a) { a;i32.wrap_i64 }
inline native i16** cast_i16**(u64* a) { a; }
inline native i16** cast_i16**(u64** a) { a; }
inline native i16** cast_i16**(u64*** a) { a; }
inline native i16** cast_i16**(u64**** a) { a; }
inline native i16** cast_i16**(u64***** a) { a; }
inline native i16** cast_i16**(u64****** a) { a; }
inline native i16** cast_i16**(u8 a) { a; }
inline native i16** cast_i16**(u8* a) { a; }
inline native i16** cast_i16**(u8** a) { a; }
inline native i16** cast_i16**(u8*** a) { a; }
inline native i16** cast_i16**(u8**** a) { a; }
inline native i16** cast_i16**(u8***** a) { a; }
inline native i16** cast_i16**(u8****** a) { a; }
inline native i16** cast_i16**(void *a) { a; }
inline native i16** cast_i16**(void** a) { a; }
inline native i16** casti16**(f32* a) { a; }
inline native i16** casti16**(f32** a) { a; }
inline native i16** casti16**(f32*** a) { a; }
inline native i16** casti16**(f32**** a) { a; }
inline native i16** casti16**(f32***** a) { a; }
inline native i16** casti16**(f32****** a) { a; }
inline native i16** casti16**(f64* a) { a; }
inline native i16** casti16**(f64** a) { a; }
inline native i16** casti16**(f64*** a) { a; }
inline native i16** casti16**(f64**** a) { a; }
inline native i16** casti16**(f64***** a) { a; }
inline native i16** casti16**(f64****** a) { a; }
inline native i16** casti16**(i16* a) { a; }
inline native i16** casti16**(i16** a) { a; }
inline native i16** casti16**(i16*** a) { a; }
inline native i16** casti16**(i16**** a) { a; }
inline native i16** casti16**(i16***** a) { a; }
inline native i16** casti16**(i16****** a) { a; }
inline native i16** casti16**(i32* a) { a; }
inline native i16** casti16**(i32** a) { a; }
inline native i16** casti16**(i32*** a) { a; }
inline native i16** casti16**(i32**** a) { a; }
inline native i16** casti16**(i32***** a) { a; }
inline native i16** casti16**(i32****** a) { a; }
inline native i16** casti16**(i64* a) { a; }
inline native i16** casti16**(i64** a) { a; }
inline native i16** casti16**(i64*** a) { a; }
inline native i16** casti16**(i64**** a) { a; }
inline native i16** casti16**(i64***** a) { a; }
inline native i16** casti16**(i64****** a) { a; }
inline native i16** casti16**(i8* a) { a; }
inline native i16** casti16**(i8** a) { a; }
inline native i16** casti16**(i8*** a) { a; }
inline native i16** casti16**(i8**** a) { a; }
inline native i16** casti16**(i8***** a) { a; }
inline native i16** casti16**(i8****** a) { a; }
inline native i16** casti16**(u16* a) { a; }
inline native i16** casti16**(u16** a) { a; }
inline native i16** casti16**(u16*** a) { a; }
inline native i16** casti16**(u16**** a) { a; }
inline native i16** casti16**(u16***** a) { a; }
inline native i16** casti16**(u16****** a) { a; }
inline native i16** casti16**(u32* a) { a; }
inline native i16** casti16**(u32** a) { a; }
inline native i16** casti16**(u32*** a) { a; }
inline native i16** casti16**(u32**** a) { a; }
inline native i16** casti16**(u32***** a) { a; }
inline native i16** casti16**(u32****** a) { a; }
inline native i16** casti16**(u64* a) { a; }
inline native i16** casti16**(u64** a) { a; }
inline native i16** casti16**(u64*** a) { a; }
inline native i16** casti16**(u64**** a) { a; }
inline native i16** casti16**(u64***** a) { a; }
inline native i16** casti16**(u64****** a) { a; }
inline native i16** casti16**(u8* a) { a; }
inline native i16** casti16**(u8** a) { a; }
inline native i16** casti16**(u8*** a) { a; }
inline native i16** casti16**(u8**** a) { a; }
inline native i16** casti16**(u8***** a) { a; }
inline native i16** casti16**(u8****** a) { a; }
inline native i16*** *(i16**** a) { a;i32.load; }
inline native i16*** +(i16*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.add; }
inline native i16*** +(i16*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.add; }
inline native i16*** +(i16*** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.add; }
inline native i16*** +(i16*** a, i32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native i16*** +(i16*** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i16*** +(i16*** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native i16*** +(i16*** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.add; }
inline native i16*** +(i16*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native i16*** +(i16*** a, u32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native i16*** +(i16*** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native i16*** +(i16*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native i16*** -(i16*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.sub; }
inline native i16*** -(i16*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.sub; }
inline native i16*** -(i16*** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.sub; }
inline native i16*** -(i16*** a, i32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native i16*** -(i16*** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i16*** -(i16*** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native i16*** -(i16*** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.sub; }
inline native i16*** -(i16*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native i16*** -(i16*** a, u32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native i16*** -(i16*** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native i16*** -(i16*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native i16*** cast_i16***(f32 a) { a;i32.trunc_f32_u }
inline native i16*** cast_i16***(f32* a) { a; }
inline native i16*** cast_i16***(f32** a) { a; }
inline native i16*** cast_i16***(f32*** a) { a; }
inline native i16*** cast_i16***(f32**** a) { a; }
inline native i16*** cast_i16***(f32***** a) { a; }
inline native i16*** cast_i16***(f32****** a) { a; }
inline native i16*** cast_i16***(f64 a) { a;i32.trunc_f64_u }
inline native i16*** cast_i16***(f64* a) { a; }
inline native i16*** cast_i16***(f64** a) { a; }
inline native i16*** cast_i16***(f64*** a) { a; }
inline native i16*** cast_i16***(f64**** a) { a; }
inline native i16*** cast_i16***(f64***** a) { a; }
inline native i16*** cast_i16***(f64****** a) { a; }
inline native i16*** cast_i16***(i16 a) { a; }
inline native i16*** cast_i16***(i16* a) { a; }
inline native i16*** cast_i16***(i16** a) { a; }
inline native i16*** cast_i16***(i16*** a) { a; }
inline native i16*** cast_i16***(i16**** a) { a; }
inline native i16*** cast_i16***(i16***** a) { a; }
inline native i16*** cast_i16***(i16****** a) { a; }
inline native i16*** cast_i16***(i32 a) { a; }
inline native i16*** cast_i16***(i32* a) { a; }
inline native i16*** cast_i16***(i32** a) { a; }
inline native i16*** cast_i16***(i32*** a) { a; }
inline native i16*** cast_i16***(i32**** a) { a; }
inline native i16*** cast_i16***(i32***** a) { a; }
inline native i16*** cast_i16***(i32****** a) { a; }
inline native i16*** cast_i16***(i64 a) { a;i32.wrap_i64 }
inline native i16*** cast_i16***(i64* a) { a; }
inline native i16*** cast_i16***(i64** a) { a; }
inline native i16*** cast_i16***(i64*** a) { a; }
inline native i16*** cast_i16***(i64**** a) { a; }
inline native i16*** cast_i16***(i64***** a) { a; }
inline native i16*** cast_i16***(i64****** a) { a; }
inline native i16*** cast_i16***(i8 a) { a; }
inline native i16*** cast_i16***(i8* a) { a; }
inline native i16*** cast_i16***(i8** a) { a; }
inline native i16*** cast_i16***(i8*** a) { a; }
inline native i16*** cast_i16***(i8**** a) { a; }
inline native i16*** cast_i16***(i8***** a) { a; }
inline native i16*** cast_i16***(i8****** a) { a; }
inline native i16*** cast_i16***(u16 a) { a; }
inline native i16*** cast_i16***(u16* a) { a; }
inline native i16*** cast_i16***(u16** a) { a; }
inline native i16*** cast_i16***(u16*** a) { a; }
inline native i16*** cast_i16***(u16**** a) { a; }
inline native i16*** cast_i16***(u16***** a) { a; }
inline native i16*** cast_i16***(u16****** a) { a; }
inline native i16*** cast_i16***(u32 a) { a; }
inline native i16*** cast_i16***(u32* a) { a; }
inline native i16*** cast_i16***(u32** a) { a; }
inline native i16*** cast_i16***(u32*** a) { a; }
inline native i16*** cast_i16***(u32**** a) { a; }
inline native i16*** cast_i16***(u32***** a) { a; }
inline native i16*** cast_i16***(u32****** a) { a; }
inline native i16*** cast_i16***(u64 a) { a;i32.wrap_i64 }
inline native i16*** cast_i16***(u64* a) { a; }
inline native i16*** cast_i16***(u64** a) { a; }
inline native i16*** cast_i16***(u64*** a) { a; }
inline native i16*** cast_i16***(u64**** a) { a; }
inline native i16*** cast_i16***(u64***** a) { a; }
inline native i16*** cast_i16***(u64****** a) { a; }
inline native i16*** cast_i16***(u8 a) { a; }
inline native i16*** cast_i16***(u8* a) { a; }
inline native i16*** cast_i16***(u8** a) { a; }
inline native i16*** cast_i16***(u8*** a) { a; }
inline native i16*** cast_i16***(u8**** a) { a; }
inline native i16*** cast_i16***(u8***** a) { a; }
inline native i16*** cast_i16***(u8****** a) { a; }
inline native i16*** cast_i16***(void *a) { a; }
inline native i16*** cast_i16***(void*** a) { a; }
inline native i16*** casti16***(f32* a) { a; }
inline native i16*** casti16***(f32** a) { a; }
inline native i16*** casti16***(f32*** a) { a; }
inline native i16*** casti16***(f32**** a) { a; }
inline native i16*** casti16***(f32***** a) { a; }
inline native i16*** casti16***(f32****** a) { a; }
inline native i16*** casti16***(f64* a) { a; }
inline native i16*** casti16***(f64** a) { a; }
inline native i16*** casti16***(f64*** a) { a; }
inline native i16*** casti16***(f64**** a) { a; }
inline native i16*** casti16***(f64***** a) { a; }
inline native i16*** casti16***(f64****** a) { a; }
inline native i16*** casti16***(i16* a) { a; }
inline native i16*** casti16***(i16** a) { a; }
inline native i16*** casti16***(i16*** a) { a; }
inline native i16*** casti16***(i16**** a) { a; }
inline native i16*** casti16***(i16***** a) { a; }
inline native i16*** casti16***(i16****** a) { a; }
inline native i16*** casti16***(i32* a) { a; }
inline native i16*** casti16***(i32** a) { a; }
inline native i16*** casti16***(i32*** a) { a; }
inline native i16*** casti16***(i32**** a) { a; }
inline native i16*** casti16***(i32***** a) { a; }
inline native i16*** casti16***(i32****** a) { a; }
inline native i16*** casti16***(i64* a) { a; }
inline native i16*** casti16***(i64** a) { a; }
inline native i16*** casti16***(i64*** a) { a; }
inline native i16*** casti16***(i64**** a) { a; }
inline native i16*** casti16***(i64***** a) { a; }
inline native i16*** casti16***(i64****** a) { a; }
inline native i16*** casti16***(i8* a) { a; }
inline native i16*** casti16***(i8** a) { a; }
inline native i16*** casti16***(i8*** a) { a; }
inline native i16*** casti16***(i8**** a) { a; }
inline native i16*** casti16***(i8***** a) { a; }
inline native i16*** casti16***(i8****** a) { a; }
inline native i16*** casti16***(u16* a) { a; }
inline native i16*** casti16***(u16** a) { a; }
inline native i16*** casti16***(u16*** a) { a; }
inline native i16*** casti16***(u16**** a) { a; }
inline native i16*** casti16***(u16***** a) { a; }
inline native i16*** casti16***(u16****** a) { a; }
inline native i16*** casti16***(u32* a) { a; }
inline native i16*** casti16***(u32** a) { a; }
inline native i16*** casti16***(u32*** a) { a; }
inline native i16*** casti16***(u32**** a) { a; }
inline native i16*** casti16***(u32***** a) { a; }
inline native i16*** casti16***(u32****** a) { a; }
inline native i16*** casti16***(u64* a) { a; }
inline native i16*** casti16***(u64** a) { a; }
inline native i16*** casti16***(u64*** a) { a; }
inline native i16*** casti16***(u64**** a) { a; }
inline native i16*** casti16***(u64***** a) { a; }
inline native i16*** casti16***(u64****** a) { a; }
inline native i16*** casti16***(u8* a) { a; }
inline native i16*** casti16***(u8** a) { a; }
inline native i16*** casti16***(u8*** a) { a; }
inline native i16*** casti16***(u8**** a) { a; }
inline native i16*** casti16***(u8***** a) { a; }
inline native i16*** casti16***(u8****** a) { a; }
inline native i16**** *(i16***** a) { a;i32.load; }
inline native i16**** +(i16**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.add; }
inline native i16**** +(i16**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.add; }
inline native i16**** +(i16**** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.add; }
inline native i16**** +(i16**** a, i32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native i16**** +(i16**** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i16**** +(i16**** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native i16**** +(i16**** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.add; }
inline native i16**** +(i16**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native i16**** +(i16**** a, u32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native i16**** +(i16**** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native i16**** +(i16**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native i16**** -(i16**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.sub; }
inline native i16**** -(i16**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.sub; }
inline native i16**** -(i16**** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.sub; }
inline native i16**** -(i16**** a, i32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native i16**** -(i16**** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i16**** -(i16**** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native i16**** -(i16**** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.sub; }
inline native i16**** -(i16**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native i16**** -(i16**** a, u32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native i16**** -(i16**** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native i16**** -(i16**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native i16**** cast_i16****(f32 a) { a;i32.trunc_f32_u }
inline native i16**** cast_i16****(f32* a) { a; }
inline native i16**** cast_i16****(f32** a) { a; }
inline native i16**** cast_i16****(f32*** a) { a; }
inline native i16**** cast_i16****(f32**** a) { a; }
inline native i16**** cast_i16****(f32***** a) { a; }
inline native i16**** cast_i16****(f32****** a) { a; }
inline native i16**** cast_i16****(f64 a) { a;i32.trunc_f64_u }
inline native i16**** cast_i16****(f64* a) { a; }
inline native i16**** cast_i16****(f64** a) { a; }
inline native i16**** cast_i16****(f64*** a) { a; }
inline native i16**** cast_i16****(f64**** a) { a; }
inline native i16**** cast_i16****(f64***** a) { a; }
inline native i16**** cast_i16****(f64****** a) { a; }
inline native i16**** cast_i16****(i16 a) { a; }
inline native i16**** cast_i16****(i16* a) { a; }
inline native i16**** cast_i16****(i16** a) { a; }
inline native i16**** cast_i16****(i16*** a) { a; }
inline native i16**** cast_i16****(i16**** a) { a; }
inline native i16**** cast_i16****(i16***** a) { a; }
inline native i16**** cast_i16****(i16****** a) { a; }
inline native i16**** cast_i16****(i32 a) { a; }
inline native i16**** cast_i16****(i32* a) { a; }
inline native i16**** cast_i16****(i32** a) { a; }
inline native i16**** cast_i16****(i32*** a) { a; }
inline native i16**** cast_i16****(i32**** a) { a; }
inline native i16**** cast_i16****(i32***** a) { a; }
inline native i16**** cast_i16****(i32****** a) { a; }
inline native i16**** cast_i16****(i64 a) { a;i32.wrap_i64 }
inline native i16**** cast_i16****(i64* a) { a; }
inline native i16**** cast_i16****(i64** a) { a; }
inline native i16**** cast_i16****(i64*** a) { a; }
inline native i16**** cast_i16****(i64**** a) { a; }
inline native i16**** cast_i16****(i64***** a) { a; }
inline native i16**** cast_i16****(i64****** a) { a; }
inline native i16**** cast_i16****(i8 a) { a; }
inline native i16**** cast_i16****(i8* a) { a; }
inline native i16**** cast_i16****(i8** a) { a; }
inline native i16**** cast_i16****(i8*** a) { a; }
inline native i16**** cast_i16****(i8**** a) { a; }
inline native i16**** cast_i16****(i8***** a) { a; }
inline native i16**** cast_i16****(i8****** a) { a; }
inline native i16**** cast_i16****(u16 a) { a; }
inline native i16**** cast_i16****(u16* a) { a; }
inline native i16**** cast_i16****(u16** a) { a; }
inline native i16**** cast_i16****(u16*** a) { a; }
inline native i16**** cast_i16****(u16**** a) { a; }
inline native i16**** cast_i16****(u16***** a) { a; }
inline native i16**** cast_i16****(u16****** a) { a; }
inline native i16**** cast_i16****(u32 a) { a; }
inline native i16**** cast_i16****(u32* a) { a; }
inline native i16**** cast_i16****(u32** a) { a; }
inline native i16**** cast_i16****(u32*** a) { a; }
inline native i16**** cast_i16****(u32**** a) { a; }
inline native i16**** cast_i16****(u32***** a) { a; }
inline native i16**** cast_i16****(u32****** a) { a; }
inline native i16**** cast_i16****(u64 a) { a;i32.wrap_i64 }
inline native i16**** cast_i16****(u64* a) { a; }
inline native i16**** cast_i16****(u64** a) { a; }
inline native i16**** cast_i16****(u64*** a) { a; }
inline native i16**** cast_i16****(u64**** a) { a; }
inline native i16**** cast_i16****(u64***** a) { a; }
inline native i16**** cast_i16****(u64****** a) { a; }
inline native i16**** cast_i16****(u8 a) { a; }
inline native i16**** cast_i16****(u8* a) { a; }
inline native i16**** cast_i16****(u8** a) { a; }
inline native i16**** cast_i16****(u8*** a) { a; }
inline native i16**** cast_i16****(u8**** a) { a; }
inline native i16**** cast_i16****(u8***** a) { a; }
inline native i16**** cast_i16****(u8****** a) { a; }
inline native i16**** cast_i16****(void *a) { a; }
inline native i16**** cast_i16****(void**** a) { a; }
inline native i16**** casti16****(f32* a) { a; }
inline native i16**** casti16****(f32** a) { a; }
inline native i16**** casti16****(f32*** a) { a; }
inline native i16**** casti16****(f32**** a) { a; }
inline native i16**** casti16****(f32***** a) { a; }
inline native i16**** casti16****(f32****** a) { a; }
inline native i16**** casti16****(f64* a) { a; }
inline native i16**** casti16****(f64** a) { a; }
inline native i16**** casti16****(f64*** a) { a; }
inline native i16**** casti16****(f64**** a) { a; }
inline native i16**** casti16****(f64***** a) { a; }
inline native i16**** casti16****(f64****** a) { a; }
inline native i16**** casti16****(i16* a) { a; }
inline native i16**** casti16****(i16** a) { a; }
inline native i16**** casti16****(i16*** a) { a; }
inline native i16**** casti16****(i16**** a) { a; }
inline native i16**** casti16****(i16***** a) { a; }
inline native i16**** casti16****(i16****** a) { a; }
inline native i16**** casti16****(i32* a) { a; }
inline native i16**** casti16****(i32** a) { a; }
inline native i16**** casti16****(i32*** a) { a; }
inline native i16**** casti16****(i32**** a) { a; }
inline native i16**** casti16****(i32***** a) { a; }
inline native i16**** casti16****(i32****** a) { a; }
inline native i16**** casti16****(i64* a) { a; }
inline native i16**** casti16****(i64** a) { a; }
inline native i16**** casti16****(i64*** a) { a; }
inline native i16**** casti16****(i64**** a) { a; }
inline native i16**** casti16****(i64***** a) { a; }
inline native i16**** casti16****(i64****** a) { a; }
inline native i16**** casti16****(i8* a) { a; }
inline native i16**** casti16****(i8** a) { a; }
inline native i16**** casti16****(i8*** a) { a; }
inline native i16**** casti16****(i8**** a) { a; }
inline native i16**** casti16****(i8***** a) { a; }
inline native i16**** casti16****(i8****** a) { a; }
inline native i16**** casti16****(u16* a) { a; }
inline native i16**** casti16****(u16** a) { a; }
inline native i16**** casti16****(u16*** a) { a; }
inline native i16**** casti16****(u16**** a) { a; }
inline native i16**** casti16****(u16***** a) { a; }
inline native i16**** casti16****(u16****** a) { a; }
inline native i16**** casti16****(u32* a) { a; }
inline native i16**** casti16****(u32** a) { a; }
inline native i16**** casti16****(u32*** a) { a; }
inline native i16**** casti16****(u32**** a) { a; }
inline native i16**** casti16****(u32***** a) { a; }
inline native i16**** casti16****(u32****** a) { a; }
inline native i16**** casti16****(u64* a) { a; }
inline native i16**** casti16****(u64** a) { a; }
inline native i16**** casti16****(u64*** a) { a; }
inline native i16**** casti16****(u64**** a) { a; }
inline native i16**** casti16****(u64***** a) { a; }
inline native i16**** casti16****(u64****** a) { a; }
inline native i16**** casti16****(u8* a) { a; }
inline native i16**** casti16****(u8** a) { a; }
inline native i16**** casti16****(u8*** a) { a; }
inline native i16**** casti16****(u8**** a) { a; }
inline native i16**** casti16****(u8***** a) { a; }
inline native i16**** casti16****(u8****** a) { a; }
inline native i16***** *(i16****** a) { a;i32.load; }
inline native i16***** +(i16***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.add; }
inline native i16***** +(i16***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.add; }
inline native i16***** +(i16***** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.add; }
inline native i16***** +(i16***** a, i32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native i16***** +(i16***** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i16***** +(i16***** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native i16***** +(i16***** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.add; }
inline native i16***** +(i16***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native i16***** +(i16***** a, u32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native i16***** +(i16***** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native i16***** +(i16***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native i16***** -(i16***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.sub; }
inline native i16***** -(i16***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.sub; }
inline native i16***** -(i16***** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.sub; }
inline native i16***** -(i16***** a, i32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native i16***** -(i16***** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i16***** -(i16***** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native i16***** -(i16***** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.sub; }
inline native i16***** -(i16***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native i16***** -(i16***** a, u32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native i16***** -(i16***** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native i16***** -(i16***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native i16***** cast_i16*****(f32 a) { a;i32.trunc_f32_u }
inline native i16***** cast_i16*****(f32* a) { a; }
inline native i16***** cast_i16*****(f32** a) { a; }
inline native i16***** cast_i16*****(f32*** a) { a; }
inline native i16***** cast_i16*****(f32**** a) { a; }
inline native i16***** cast_i16*****(f32***** a) { a; }
inline native i16***** cast_i16*****(f32****** a) { a; }
inline native i16***** cast_i16*****(f64 a) { a;i32.trunc_f64_u }
inline native i16***** cast_i16*****(f64* a) { a; }
inline native i16***** cast_i16*****(f64** a) { a; }
inline native i16***** cast_i16*****(f64*** a) { a; }
inline native i16***** cast_i16*****(f64**** a) { a; }
inline native i16***** cast_i16*****(f64***** a) { a; }
inline native i16***** cast_i16*****(f64****** a) { a; }
inline native i16***** cast_i16*****(i16 a) { a; }
inline native i16***** cast_i16*****(i16* a) { a; }
inline native i16***** cast_i16*****(i16** a) { a; }
inline native i16***** cast_i16*****(i16*** a) { a; }
inline native i16***** cast_i16*****(i16**** a) { a; }
inline native i16***** cast_i16*****(i16***** a) { a; }
inline native i16***** cast_i16*****(i16****** a) { a; }
inline native i16***** cast_i16*****(i32 a) { a; }
inline native i16***** cast_i16*****(i32* a) { a; }
inline native i16***** cast_i16*****(i32** a) { a; }
inline native i16***** cast_i16*****(i32*** a) { a; }
inline native i16***** cast_i16*****(i32**** a) { a; }
inline native i16***** cast_i16*****(i32***** a) { a; }
inline native i16***** cast_i16*****(i32****** a) { a; }
inline native i16***** cast_i16*****(i64 a) { a;i32.wrap_i64 }
inline native i16***** cast_i16*****(i64* a) { a; }
inline native i16***** cast_i16*****(i64** a) { a; }
inline native i16***** cast_i16*****(i64*** a) { a; }
inline native i16***** cast_i16*****(i64**** a) { a; }
inline native i16***** cast_i16*****(i64***** a) { a; }
inline native i16***** cast_i16*****(i64****** a) { a; }
inline native i16***** cast_i16*****(i8 a) { a; }
inline native i16***** cast_i16*****(i8* a) { a; }
inline native i16***** cast_i16*****(i8** a) { a; }
inline native i16***** cast_i16*****(i8*** a) { a; }
inline native i16***** cast_i16*****(i8**** a) { a; }
inline native i16***** cast_i16*****(i8***** a) { a; }
inline native i16***** cast_i16*****(i8****** a) { a; }
inline native i16***** cast_i16*****(u16 a) { a; }
inline native i16***** cast_i16*****(u16* a) { a; }
inline native i16***** cast_i16*****(u16** a) { a; }
inline native i16***** cast_i16*****(u16*** a) { a; }
inline native i16***** cast_i16*****(u16**** a) { a; }
inline native i16***** cast_i16*****(u16***** a) { a; }
inline native i16***** cast_i16*****(u16****** a) { a; }
inline native i16***** cast_i16*****(u32 a) { a; }
inline native i16***** cast_i16*****(u32* a) { a; }
inline native i16***** cast_i16*****(u32** a) { a; }
inline native i16***** cast_i16*****(u32*** a) { a; }
inline native i16***** cast_i16*****(u32**** a) { a; }
inline native i16***** cast_i16*****(u32***** a) { a; }
inline native i16***** cast_i16*****(u32****** a) { a; }
inline native i16***** cast_i16*****(u64 a) { a;i32.wrap_i64 }
inline native i16***** cast_i16*****(u64* a) { a; }
inline native i16***** cast_i16*****(u64** a) { a; }
inline native i16***** cast_i16*****(u64*** a) { a; }
inline native i16***** cast_i16*****(u64**** a) { a; }
inline native i16***** cast_i16*****(u64***** a) { a; }
inline native i16***** cast_i16*****(u64****** a) { a; }
inline native i16***** cast_i16*****(u8 a) { a; }
inline native i16***** cast_i16*****(u8* a) { a; }
inline native i16***** cast_i16*****(u8** a) { a; }
inline native i16***** cast_i16*****(u8*** a) { a; }
inline native i16***** cast_i16*****(u8**** a) { a; }
inline native i16***** cast_i16*****(u8***** a) { a; }
inline native i16***** cast_i16*****(u8****** a) { a; }
inline native i16***** cast_i16*****(void *a) { a; }
inline native i16***** cast_i16*****(void***** a) { a; }
inline native i16***** casti16*****(f32* a) { a; }
inline native i16***** casti16*****(f32** a) { a; }
inline native i16***** casti16*****(f32*** a) { a; }
inline native i16***** casti16*****(f32**** a) { a; }
inline native i16***** casti16*****(f32***** a) { a; }
inline native i16***** casti16*****(f32****** a) { a; }
inline native i16***** casti16*****(f64* a) { a; }
inline native i16***** casti16*****(f64** a) { a; }
inline native i16***** casti16*****(f64*** a) { a; }
inline native i16***** casti16*****(f64**** a) { a; }
inline native i16***** casti16*****(f64***** a) { a; }
inline native i16***** casti16*****(f64****** a) { a; }
inline native i16***** casti16*****(i16* a) { a; }
inline native i16***** casti16*****(i16** a) { a; }
inline native i16***** casti16*****(i16*** a) { a; }
inline native i16***** casti16*****(i16**** a) { a; }
inline native i16***** casti16*****(i16***** a) { a; }
inline native i16***** casti16*****(i16****** a) { a; }
inline native i16***** casti16*****(i32* a) { a; }
inline native i16***** casti16*****(i32** a) { a; }
inline native i16***** casti16*****(i32*** a) { a; }
inline native i16***** casti16*****(i32**** a) { a; }
inline native i16***** casti16*****(i32***** a) { a; }
inline native i16***** casti16*****(i32****** a) { a; }
inline native i16***** casti16*****(i64* a) { a; }
inline native i16***** casti16*****(i64** a) { a; }
inline native i16***** casti16*****(i64*** a) { a; }
inline native i16***** casti16*****(i64**** a) { a; }
inline native i16***** casti16*****(i64***** a) { a; }
inline native i16***** casti16*****(i64****** a) { a; }
inline native i16***** casti16*****(i8* a) { a; }
inline native i16***** casti16*****(i8** a) { a; }
inline native i16***** casti16*****(i8*** a) { a; }
inline native i16***** casti16*****(i8**** a) { a; }
inline native i16***** casti16*****(i8***** a) { a; }
inline native i16***** casti16*****(i8****** a) { a; }
inline native i16***** casti16*****(u16* a) { a; }
inline native i16***** casti16*****(u16** a) { a; }
inline native i16***** casti16*****(u16*** a) { a; }
inline native i16***** casti16*****(u16**** a) { a; }
inline native i16***** casti16*****(u16***** a) { a; }
inline native i16***** casti16*****(u16****** a) { a; }
inline native i16***** casti16*****(u32* a) { a; }
inline native i16***** casti16*****(u32** a) { a; }
inline native i16***** casti16*****(u32*** a) { a; }
inline native i16***** casti16*****(u32**** a) { a; }
inline native i16***** casti16*****(u32***** a) { a; }
inline native i16***** casti16*****(u32****** a) { a; }
inline native i16***** casti16*****(u64* a) { a; }
inline native i16***** casti16*****(u64** a) { a; }
inline native i16***** casti16*****(u64*** a) { a; }
inline native i16***** casti16*****(u64**** a) { a; }
inline native i16***** casti16*****(u64***** a) { a; }
inline native i16***** casti16*****(u64****** a) { a; }
inline native i16***** casti16*****(u8* a) { a; }
inline native i16***** casti16*****(u8** a) { a; }
inline native i16***** casti16*****(u8*** a) { a; }
inline native i16***** casti16*****(u8**** a) { a; }
inline native i16***** casti16*****(u8***** a) { a; }
inline native i16***** casti16*****(u8****** a) { a; }
inline native i16****** +(i16****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.add; }
inline native i16****** +(i16****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.add; }
inline native i16****** +(i16****** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.add; }
inline native i16****** +(i16****** a, i32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native i16****** +(i16****** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i16****** +(i16****** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native i16****** +(i16****** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.add; }
inline native i16****** +(i16****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native i16****** +(i16****** a, u32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native i16****** +(i16****** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native i16****** +(i16****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native i16****** -(i16****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.sub; }
inline native i16****** -(i16****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.sub; }
inline native i16****** -(i16****** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.sub; }
inline native i16****** -(i16****** a, i32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native i16****** -(i16****** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i16****** -(i16****** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native i16****** -(i16****** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.sub; }
inline native i16****** -(i16****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native i16****** -(i16****** a, u32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native i16****** -(i16****** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native i16****** -(i16****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native i16****** cast_i16******(f32 a) { a;i32.trunc_f32_u }
inline native i16****** cast_i16******(f32* a) { a; }
inline native i16****** cast_i16******(f32** a) { a; }
inline native i16****** cast_i16******(f32*** a) { a; }
inline native i16****** cast_i16******(f32**** a) { a; }
inline native i16****** cast_i16******(f32***** a) { a; }
inline native i16****** cast_i16******(f32****** a) { a; }
inline native i16****** cast_i16******(f64 a) { a;i32.trunc_f64_u }
inline native i16****** cast_i16******(f64* a) { a; }
inline native i16****** cast_i16******(f64** a) { a; }
inline native i16****** cast_i16******(f64*** a) { a; }
inline native i16****** cast_i16******(f64**** a) { a; }
inline native i16****** cast_i16******(f64***** a) { a; }
inline native i16****** cast_i16******(f64****** a) { a; }
inline native i16****** cast_i16******(i16 a) { a; }
inline native i16****** cast_i16******(i16* a) { a; }
inline native i16****** cast_i16******(i16** a) { a; }
inline native i16****** cast_i16******(i16*** a) { a; }
inline native i16****** cast_i16******(i16**** a) { a; }
inline native i16****** cast_i16******(i16***** a) { a; }
inline native i16****** cast_i16******(i16****** a) { a; }
inline native i16****** cast_i16******(i32 a) { a; }
inline native i16****** cast_i16******(i32* a) { a; }
inline native i16****** cast_i16******(i32** a) { a; }
inline native i16****** cast_i16******(i32*** a) { a; }
inline native i16****** cast_i16******(i32**** a) { a; }
inline native i16****** cast_i16******(i32***** a) { a; }
inline native i16****** cast_i16******(i32****** a) { a; }
inline native i16****** cast_i16******(i64 a) { a;i32.wrap_i64 }
inline native i16****** cast_i16******(i64* a) { a; }
inline native i16****** cast_i16******(i64** a) { a; }
inline native i16****** cast_i16******(i64*** a) { a; }
inline native i16****** cast_i16******(i64**** a) { a; }
inline native i16****** cast_i16******(i64***** a) { a; }
inline native i16****** cast_i16******(i64****** a) { a; }
inline native i16****** cast_i16******(i8 a) { a; }
inline native i16****** cast_i16******(i8* a) { a; }
inline native i16****** cast_i16******(i8** a) { a; }
inline native i16****** cast_i16******(i8*** a) { a; }
inline native i16****** cast_i16******(i8**** a) { a; }
inline native i16****** cast_i16******(i8***** a) { a; }
inline native i16****** cast_i16******(i8****** a) { a; }
inline native i16****** cast_i16******(u16 a) { a; }
inline native i16****** cast_i16******(u16* a) { a; }
inline native i16****** cast_i16******(u16** a) { a; }
inline native i16****** cast_i16******(u16*** a) { a; }
inline native i16****** cast_i16******(u16**** a) { a; }
inline native i16****** cast_i16******(u16***** a) { a; }
inline native i16****** cast_i16******(u16****** a) { a; }
inline native i16****** cast_i16******(u32 a) { a; }
inline native i16****** cast_i16******(u32* a) { a; }
inline native i16****** cast_i16******(u32** a) { a; }
inline native i16****** cast_i16******(u32*** a) { a; }
inline native i16****** cast_i16******(u32**** a) { a; }
inline native i16****** cast_i16******(u32***** a) { a; }
inline native i16****** cast_i16******(u32****** a) { a; }
inline native i16****** cast_i16******(u64 a) { a;i32.wrap_i64 }
inline native i16****** cast_i16******(u64* a) { a; }
inline native i16****** cast_i16******(u64** a) { a; }
inline native i16****** cast_i16******(u64*** a) { a; }
inline native i16****** cast_i16******(u64**** a) { a; }
inline native i16****** cast_i16******(u64***** a) { a; }
inline native i16****** cast_i16******(u64****** a) { a; }
inline native i16****** cast_i16******(u8 a) { a; }
inline native i16****** cast_i16******(u8* a) { a; }
inline native i16****** cast_i16******(u8** a) { a; }
inline native i16****** cast_i16******(u8*** a) { a; }
inline native i16****** cast_i16******(u8**** a) { a; }
inline native i16****** cast_i16******(u8***** a) { a; }
inline native i16****** cast_i16******(u8****** a) { a; }
inline native i16****** cast_i16******(void *a) { a; }
inline native i16****** cast_i16******(void****** a) { a; }
inline native i16****** casti16******(f32* a) { a; }
inline native i16****** casti16******(f32** a) { a; }
inline native i16****** casti16******(f32*** a) { a; }
inline native i16****** casti16******(f32**** a) { a; }
inline native i16****** casti16******(f32***** a) { a; }
inline native i16****** casti16******(f32****** a) { a; }
inline native i16****** casti16******(f64* a) { a; }
inline native i16****** casti16******(f64** a) { a; }
inline native i16****** casti16******(f64*** a) { a; }
inline native i16****** casti16******(f64**** a) { a; }
inline native i16****** casti16******(f64***** a) { a; }
inline native i16****** casti16******(f64****** a) { a; }
inline native i16****** casti16******(i16* a) { a; }
inline native i16****** casti16******(i16** a) { a; }
inline native i16****** casti16******(i16*** a) { a; }
inline native i16****** casti16******(i16**** a) { a; }
inline native i16****** casti16******(i16***** a) { a; }
inline native i16****** casti16******(i16****** a) { a; }
inline native i16****** casti16******(i32* a) { a; }
inline native i16****** casti16******(i32** a) { a; }
inline native i16****** casti16******(i32*** a) { a; }
inline native i16****** casti16******(i32**** a) { a; }
inline native i16****** casti16******(i32***** a) { a; }
inline native i16****** casti16******(i32****** a) { a; }
inline native i16****** casti16******(i64* a) { a; }
inline native i16****** casti16******(i64** a) { a; }
inline native i16****** casti16******(i64*** a) { a; }
inline native i16****** casti16******(i64**** a) { a; }
inline native i16****** casti16******(i64***** a) { a; }
inline native i16****** casti16******(i64****** a) { a; }
inline native i16****** casti16******(i8* a) { a; }
inline native i16****** casti16******(i8** a) { a; }
inline native i16****** casti16******(i8*** a) { a; }
inline native i16****** casti16******(i8**** a) { a; }
inline native i16****** casti16******(i8***** a) { a; }
inline native i16****** casti16******(i8****** a) { a; }
inline native i16****** casti16******(u16* a) { a; }
inline native i16****** casti16******(u16** a) { a; }
inline native i16****** casti16******(u16*** a) { a; }
inline native i16****** casti16******(u16**** a) { a; }
inline native i16****** casti16******(u16***** a) { a; }
inline native i16****** casti16******(u16****** a) { a; }
inline native i16****** casti16******(u32* a) { a; }
inline native i16****** casti16******(u32** a) { a; }
inline native i16****** casti16******(u32*** a) { a; }
inline native i16****** casti16******(u32**** a) { a; }
inline native i16****** casti16******(u32***** a) { a; }
inline native i16****** casti16******(u32****** a) { a; }
inline native i16****** casti16******(u64* a) { a; }
inline native i16****** casti16******(u64** a) { a; }
inline native i16****** casti16******(u64*** a) { a; }
inline native i16****** casti16******(u64**** a) { a; }
inline native i16****** casti16******(u64***** a) { a; }
inline native i16****** casti16******(u64****** a) { a; }
inline native i16****** casti16******(u8* a) { a; }
inline native i16****** casti16******(u8** a) { a; }
inline native i16****** casti16******(u8*** a) { a; }
inline native i16****** casti16******(u8**** a) { a; }
inline native i16****** casti16******(u8***** a) { a; }
inline native i16****** casti16******(u8****** a) { a; }
inline native i32 !(f32 a) { a;f32.const 0;f32.eq; }
inline native i32 !(f64 a) { a;f64.const 0;f64.eq; }
inline native i32 !(i32 a) { a;i32.const 0;i32.eq; }
inline native i32 !(i64 a) { a;i64.const 0;i64.eq; }
inline native i32 !=(f32 a, f32 b) { a;b;f32.ne; }
inline native i32 !=(f32 a, f32 b) { a;b;f32.neq; }
inline native i32 !=(f32 a, f64 b) { a;f64.promote_f32;b;f64.neq; }
inline native i32 !=(f32 a, i16 b) { a;b;i32.extend16_s;f32.convert_i32_s;f32.neq; }
inline native i32 !=(f32 a, i32 b) { a;b;f32.convert_i32_s;f32.neq; }
inline native i32 !=(f32 a, i64 b) { a;b;f32.convert_i64_s;f32.neq; }
inline native i32 !=(f32 a, i8 b) { a;b;i32.extend8_s;f32.convert_i32_s;f32.neq; }
inline native i32 !=(f32 a, u16 b) { a;b;i32.const 0xffff;i32.and;f32.convert_i32_u;f32.neq; }
inline native i32 !=(f32 a, u32 b) { a;b;f32.convert_i32_u;f32.neq; }
inline native i32 !=(f32 a, u64 b) { a;b;f32.convert_i64_u;f32.neq; }
inline native i32 !=(f32 a, u8 b) { a;b;i32.const 0xff;i32.and;f32.convert_i32_u;f32.neq; }
inline native i32 !=(f32* a, f32* b) { a;b;i32.neq; }
inline native i32 !=(f32** a, f32** b) { a;b;i32.neq; }
inline native i32 !=(f32*** a, f32*** b) { a;b;i32.neq; }
inline native i32 !=(f32**** a, f32**** b) { a;b;i32.neq; }
inline native i32 !=(f32***** a, f32***** b) { a;b;i32.neq; }
inline native i32 !=(f32****** a, f32****** b) { a;b;i32.neq; }
inline native i32 !=(f64 a, f32 b) { a;b;f64.promote_f32;f64.neq; }
inline native i32 !=(f64 a, f64 b) { a;b;f64.ne; }
inline native i32 !=(f64 a, f64 b) { a;b;f64.neq; }
inline native i32 !=(f64 a, i16 b) { a;b;i32.extend16_s;f64.convert_i32_s;f64.neq; }
inline native i32 !=(f64 a, i32 b) { a;b;f64.convert_i32_s;f64.neq; }
inline native i32 !=(f64 a, i64 b) { a;b;f64.convert_i64_s;f64.neq; }
inline native i32 !=(f64 a, i8 b) { a;b;i32.extend8_s;f64.convert_i32_s;f64.neq; }
inline native i32 !=(f64 a, u16 b) { a;b;i32.const 0xffff;i32.and;f64.convert_i32_u;f64.neq; }
inline native i32 !=(f64 a, u32 b) { a;b;f64.convert_i32_u;f64.neq; }
inline native i32 !=(f64 a, u64 b) { a;b;f64.convert_i64_u;f64.neq; }
inline native i32 !=(f64 a, u8 b) { a;b;i32.const 0xff;i32.and;f64.convert_i32_u;f64.neq; }
inline native i32 !=(f64* a, f64* b) { a;b;i32.neq; }
inline native i32 !=(f64** a, f64** b) { a;b;i32.neq; }
inline native i32 !=(f64*** a, f64*** b) { a;b;i32.neq; }
inline native i32 !=(f64**** a, f64**** b) { a;b;i32.neq; }
inline native i32 !=(f64***** a, f64***** b) { a;b;i32.neq; }
inline native i32 !=(f64****** a, f64****** b) { a;b;i32.neq; }
inline native i32 !=(i16 a, f32 b) { a;i32.extend16_s;f32.convert_i32_s;b;f32.neq; }
inline native i32 !=(i16 a, f64 b) { a;i32.extend16_s;f64.convert_i32_s;b;f64.neq; }
inline native i32 !=(i16 a, i16 b) { a;b;i32.ne; }
inline native i32 !=(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.neq; }
inline native i32 !=(i16 a, i32 b) { a;i32.extend16_s;b;i32.neq; }
inline native i32 !=(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.neq; }
inline native i32 !=(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.neq; }
inline native i32 !=(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.neq; }
inline native i32 !=(i16 a, u32 b) { a;i32.extend16_s;b;i32.neq; }
inline native i32 !=(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.neq; }
inline native i32 !=(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.neq; }
inline native i32 !=(i16* a, i16* b) { a;b;i32.neq; }
inline native i32 !=(i16** a, i16** b) { a;b;i32.neq; }
inline native i32 !=(i16*** a, i16*** b) { a;b;i32.neq; }
inline native i32 !=(i16**** a, i16**** b) { a;b;i32.neq; }
inline native i32 !=(i16***** a, i16***** b) { a;b;i32.neq; }
inline native i32 !=(i16****** a, i16****** b) { a;b;i32.neq; }
inline native i32 !=(i32 a, f32 b) { a;f32.convert_i32_s;b;f32.neq; }
inline native i32 !=(i32 a, f64 b) { a;f64.convert_i32_s;b;f64.neq; }
inline native i32 !=(i32 a, i16 b) { a;b;i32.extend16_s;i32.neq; }
inline native i32 !=(i32 a, i32 b) { a;b;i32.ne; }
inline native i32 !=(i32 a, i32 b) { a;b;i32.neq; }
inline native i32 !=(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.neq; }
inline native i32 !=(i32 a, i8 b) { a;b;i32.extend8_s;i32.neq; }
inline native i32 !=(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.neq; }
inline native i32 !=(i32 a, u32 b) { a;b;i32.neq; }
inline native i32 !=(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.neq; }
inline native i32 !=(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.neq; }
inline native i32 !=(i32* a, i32* b) { a;b;i32.neq; }
inline native i32 !=(i32** a, i32** b) { a;b;i32.neq; }
inline native i32 !=(i32*** a, i32*** b) { a;b;i32.neq; }
inline native i32 !=(i32**** a, i32**** b) { a;b;i32.neq; }
inline native i32 !=(i32***** a, i32***** b) { a;b;i32.neq; }
inline native i32 !=(i32****** a, i32****** b) { a;b;i32.neq; }
inline native i32 !=(i64 a, f32 b) { a;f32.convert_i64_s;b;f32.neq; }
inline native i32 !=(i64 a, f64 b) { a;f64.convert_i64_s;b;f64.neq; }
inline native i32 !=(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.neq; }
inline native i32 !=(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.neq; }
inline native i32 !=(i64 a, i64 b) { a;b;i64.ne; }
inline native i32 !=(i64 a, i64 b) { a;b;i64.neq; }
inline native i32 !=(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.neq; }
inline native i32 !=(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.neq; }
inline native i32 !=(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.neq; }
inline native i32 !=(i64 a, u64 b) { a;b;i64.neq; }
inline native i32 !=(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.neq; }
inline native i32 !=(i64* a, i64* b) { a;b;i32.neq; }
inline native i32 !=(i64** a, i64** b) { a;b;i32.neq; }
inline native i32 !=(i64*** a, i64*** b) { a;b;i32.neq; }
inline native i32 !=(i64**** a, i64**** b) { a;b;i32.neq; }
inline native i32 !=(i64***** a, i64***** b) { a;b;i32.neq; }
inline native i32 !=(i64****** a, i64****** b) { a;b;i32.neq; }
inline native i32 !=(i8 a, f32 b) { a;i32.extend8_s;f32.convert_i32_s;b;f32.neq; }
inline native i32 !=(i8 a, f64 b) { a;i32.extend8_s;f64.convert_i32_s;b;f64.neq; }
inline native i32 !=(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.neq; }
inline native i32 !=(i8 a, i32 b) { a;i32.extend8_s;b;i32.ne; }
inline native i32 !=(i8 a, i32 b) { a;i32.extend8_s;b;i32.neq; }
inline native i32 !=(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.neq; }
inline native i32 !=(i8 a, i8 b) { a;b;i32.ne; }
inline native i32 !=(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.neq; }
inline native i32 !=(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.neq; }
inline native i32 !=(i8 a, u32 b) { a;i32.extend8_s;b;i32.neq; }
inline native i32 !=(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.neq; }
inline native i32 !=(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.neq; }
inline native i32 !=(i8* a, i8* b) { a;b;i32.neq; }
inline native i32 !=(i8** a, i8** b) { a;b;i32.neq; }
inline native i32 !=(i8*** a, i8*** b) { a;b;i32.neq; }
inline native i32 !=(i8**** a, i8**** b) { a;b;i32.neq; }
inline native i32 !=(i8***** a, i8***** b) { a;b;i32.neq; }
inline native i32 !=(i8****** a, i8****** b) { a;b;i32.neq; }
inline native i32 !=(u16 a, f32 b) { a;i32.const 0xffff;i32.and;f32.convert_i32_u;b;f32.neq; }
inline native i32 !=(u16 a, f64 b) { a;i32.const 0xffff;i32.and;f64.convert_i32_u;b;f64.neq; }
inline native i32 !=(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.neq; }
inline native i32 !=(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.neq; }
inline native i32 !=(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.neq; }
inline native i32 !=(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.neq; }
inline native i32 !=(u16 a, u16 b) { a;b;i32.ne; }
inline native i32 !=(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.neq; }
inline native i32 !=(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.neq; }
inline native i32 !=(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.neq; }
inline native i32 !=(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.neq; }
inline native i32 !=(u16* a, u16* b) { a;b;i32.neq; }
inline native i32 !=(u16** a, u16** b) { a;b;i32.neq; }
inline native i32 !=(u16*** a, u16*** b) { a;b;i32.neq; }
inline native i32 !=(u16**** a, u16**** b) { a;b;i32.neq; }
inline native i32 !=(u16***** a, u16***** b) { a;b;i32.neq; }
inline native i32 !=(u16****** a, u16****** b) { a;b;i32.neq; }
inline native i32 !=(u32 a, f32 b) { a;f32.convert_i32_u;b;f32.neq; }
inline native i32 !=(u32 a, f64 b) { a;f64.convert_i32_u;b;f64.neq; }
inline native i32 !=(u32 a, i16 b) { a;b;i32.extend16_s;i32.neq; }
inline native i32 !=(u32 a, i32 b) { a;b;i32.neq; }
inline native i32 !=(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.neq; }
inline native i32 !=(u32 a, i8 b) { a;b;i32.extend8_s;i32.neq; }
inline native i32 !=(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.neq; }
inline native i32 !=(u32 a, u32 b) { a;b;i32.ne; }
inline native i32 !=(u32 a, u32 b) { a;b;i32.neq; }
inline native i32 !=(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.neq; }
inline native i32 !=(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.neq; }
inline native i32 !=(u32* a, u32* b) { a;b;i32.neq; }
inline native i32 !=(u32** a, u32** b) { a;b;i32.neq; }
inline native i32 !=(u32*** a, u32*** b) { a;b;i32.neq; }
inline native i32 !=(u32**** a, u32**** b) { a;b;i32.neq; }
inline native i32 !=(u32***** a, u32***** b) { a;b;i32.neq; }
inline native i32 !=(u32****** a, u32****** b) { a;b;i32.neq; }
inline native i32 !=(u64 a, f32 b) { a;f32.convert_i64_u;b;f32.neq; }
inline native i32 !=(u64 a, f64 b) { a;f64.convert_i64_u;b;f64.neq; }
inline native i32 !=(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.neq; }
inline native i32 !=(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.neq; }
inline native i32 !=(u64 a, i64 b) { a;b;i64.neq; }
inline native i32 !=(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.neq; }
inline native i32 !=(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.neq; }
inline native i32 !=(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.neq; }
inline native i32 !=(u64 a, u64 b) { a;b;i64.ne; }
inline native i32 !=(u64 a, u64 b) { a;b;i64.neq; }
inline native i32 !=(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.neq; }
inline native i32 !=(u64* a, u64* b) { a;b;i32.neq; }
inline native i32 !=(u64** a, u64** b) { a;b;i32.neq; }
inline native i32 !=(u64*** a, u64*** b) { a;b;i32.neq; }
inline native i32 !=(u64**** a, u64**** b) { a;b;i32.neq; }
inline native i32 !=(u64***** a, u64***** b) { a;b;i32.neq; }
inline native i32 !=(u64****** a, u64****** b) { a;b;i32.neq; }
inline native i32 !=(u8 a, f32 b) { a;i32.const 0xff;i32.and;f32.convert_i32_u;b;f32.neq; }
inline native i32 !=(u8 a, f64 b) { a;i32.const 0xff;i32.and;f64.convert_i32_u;b;f64.neq; }
inline native i32 !=(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.neq; }
inline native i32 !=(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.neq; }
inline native i32 !=(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.neq; }
inline native i32 !=(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.neq; }
inline native i32 !=(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.neq; }
inline native i32 !=(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.neq; }
inline native i32 !=(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.neq; }
inline native i32 !=(u8 a, u8 b) { a;b;i32.ne; }
inline native i32 !=(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.neq; }
inline native i32 !=(u8* a, u8* b) { a;b;i32.neq; }
inline native i32 !=(u8** a, u8** b) { a;b;i32.neq; }
inline native i32 !=(u8*** a, u8*** b) { a;b;i32.neq; }
inline native i32 !=(u8**** a, u8**** b) { a;b;i32.neq; }
inline native i32 !=(u8***** a, u8***** b) { a;b;i32.neq; }
inline native i32 !=(u8****** a, u8****** b) { a;b;i32.neq; }
inline native i32 %(i32 a, i32 b) { a;b;i32.rem_s; }
inline native i32 &&(f32 a, f32 b) { a;f32.const 0;f32.ne;if i32;b;f32.const 0;f32.ne;else;i32.const 0;end; }
inline native i32 &&(f64 a, f64 b) { a;f64.const 0;f64.ne;if i32;b;f64.const 0;f64.ne;else;i32.const 0;end; }
inline native i32 &&(i32 a, i32 b) { a;i32.const 0;i32.ne;if i32;b;i32.const 0;i32.ne;else;i32.const 0;end; }
inline native i32 &&(i64 a, i64 b) { a;i64.const 0;i64.ne;if i32;b;i64.const 0;i64.ne;else;i32.const 0;end; }
inline native i32 &(i32 a, i32 b) { a;b;i32.and; }
inline native i32 *(i16 a, i32 b) { a;b;i32.mul; }
inline native i32 *(i16 a, i32 b) { a;i32.extend16_s;b;i32.mul; }
inline native i32 *(i32 a, i16 b) { a;b;i32.extend16_s;i32.mul; }
inline native i32 *(i32 a, i16 b) { a;b;i32.mul; }
inline native i32 *(i32 a, i32 b) { a;b;i32.mul; }
inline native i32 *(i32 a, i8 b) { a;b;i32.extend8_s;i32.mul; }
inline native i32 *(i32 a, i8 b) { a;b;i32.mul; }
inline native i32 *(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.mul; }
inline native i32 *(i32 a, u16 b) { a;b;i32.mul; }
inline native i32 *(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.mul; }
inline native i32 *(i32 a, u8 b) { a;b;i32.mul; }
inline native i32 *(i32* a) { a;i32.load; }
inline native i32 *(i8 a, i32 b) { a;b;i32.mul; }
inline native i32 *(i8 a, i32 b) { a;i32.extend8_s;b;i32.mul; }
inline native i32 *(u16 a, i32 b) { a;b;i32.mul; }
inline native i32 *(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.mul; }
inline native i32 *(u8 a, i32 b) { a;b;i32.mul; }
inline native i32 *(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.mul; }
inline native i32 +(i16 a, i32 b) { a;i32.extend16_s;b;i32.add; }
inline native i32 +(i32 a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native i32 +(i32 a, i32 b) { a;b;i32.add; }
inline native i32 +(i32 a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native i32 +(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native i32 +(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native i32 +(i8 a, i32 b) { a;i32.extend8_s;b;i32.add; }
inline native i32 +(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.add; }
inline native i32 +(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.add; }
inline native i32 -(i16 a, i32 b) { a;i32.extend16_s;b;i32.sub; }
inline native i32 -(i32 a) { i32.const 0;a;i32.sub; }
inline native i32 -(i32 a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native i32 -(i32 a, i32 b) { a;b;i32.sub; }
inline native i32 -(i32 a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native i32 -(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native i32 -(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native i32 -(i8 a, i32 b) { a;i32.extend8_s;b;i32.sub; }
inline native i32 -(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.sub; }
inline native i32 -(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.sub; }
inline native i32 <(f32 a, f32 b) { a;b;f32.lt; }
inline native i32 <(f32 a, f64 b) { a;f64.promote_f32;b;f64.lt; }
inline native i32 <(f32 a, i16 b) { a;b;i32.extend16_s;f32.convert_i32_s;f32.lt; }
inline native i32 <(f32 a, i32 b) { a;b;f32.convert_i32_s;f32.lt; }
inline native i32 <(f32 a, i64 b) { a;b;f32.convert_i64_s;f32.lt; }
inline native i32 <(f32 a, i8 b) { a;b;i32.extend8_s;f32.convert_i32_s;f32.lt; }
inline native i32 <(f32 a, u16 b) { a;b;i32.const 0xffff;i32.and;f32.convert_i32_u;f32.lt; }
inline native i32 <(f32 a, u32 b) { a;b;f32.convert_i32_u;f32.lt; }
inline native i32 <(f32 a, u64 b) { a;b;f32.convert_i64_u;f32.lt; }
inline native i32 <(f32 a, u8 b) { a;b;i32.const 0xff;i32.and;f32.convert_i32_u;f32.lt; }
inline native i32 <(f32* a, f32* b) { a;b;i32.lt_u; }
inline native i32 <(f32** a, f32** b) { a;b;i32.lt_u; }
inline native i32 <(f32*** a, f32*** b) { a;b;i32.lt_u; }
inline native i32 <(f32**** a, f32**** b) { a;b;i32.lt_u; }
inline native i32 <(f32***** a, f32***** b) { a;b;i32.lt_u; }
inline native i32 <(f32****** a, f32****** b) { a;b;i32.lt_u; }
inline native i32 <(f64 a, f32 b) { a;b;f64.promote_f32;f64.lt; }
inline native i32 <(f64 a, f64 b) { a;b;f64.lt; }
inline native i32 <(f64 a, i16 b) { a;b;i32.extend16_s;f64.convert_i32_s;f64.lt; }
inline native i32 <(f64 a, i32 b) { a;b;f64.convert_i32_s;f64.lt; }
inline native i32 <(f64 a, i64 b) { a;b;f64.convert_i64_s;f64.lt; }
inline native i32 <(f64 a, i8 b) { a;b;i32.extend8_s;f64.convert_i32_s;f64.lt; }
inline native i32 <(f64 a, u16 b) { a;b;i32.const 0xffff;i32.and;f64.convert_i32_u;f64.lt; }
inline native i32 <(f64 a, u32 b) { a;b;f64.convert_i32_u;f64.lt; }
inline native i32 <(f64 a, u64 b) { a;b;f64.convert_i64_u;f64.lt; }
inline native i32 <(f64 a, u8 b) { a;b;i32.const 0xff;i32.and;f64.convert_i32_u;f64.lt; }
inline native i32 <(f64* a, f64* b) { a;b;i32.lt_u; }
inline native i32 <(f64** a, f64** b) { a;b;i32.lt_u; }
inline native i32 <(f64*** a, f64*** b) { a;b;i32.lt_u; }
inline native i32 <(f64**** a, f64**** b) { a;b;i32.lt_u; }
inline native i32 <(f64***** a, f64***** b) { a;b;i32.lt_u; }
inline native i32 <(f64****** a, f64****** b) { a;b;i32.lt_u; }
inline native i32 <(i16 a, f32 b) { a;i32.extend16_s;f32.convert_i32_s;b;f32.lt; }
inline native i32 <(i16 a, f64 b) { a;i32.extend16_s;f64.convert_i32_s;b;f64.lt; }
inline native i32 <(i16 a, i16 b) { a;b;i32.lt_s; }
inline native i32 <(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.lt_s; }
inline native i32 <(i16 a, i32 b) { a;i32.extend16_s;b;i32.lt_s; }
inline native i32 <(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.lt_s; }
inline native i32 <(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.lt_s; }
inline native i32 <(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.lt_u; }
inline native i32 <(i16 a, u32 b) { a;i32.extend16_s;b;i32.lt_u; }
inline native i32 <(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.lt_u; }
inline native i32 <(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.lt_s; }
inline native i32 <(i16* a, i16* b) { a;b;i32.lt_u; }
inline native i32 <(i16** a, i16** b) { a;b;i32.lt_u; }
inline native i32 <(i16*** a, i16*** b) { a;b;i32.lt_u; }
inline native i32 <(i16**** a, i16**** b) { a;b;i32.lt_u; }
inline native i32 <(i16***** a, i16***** b) { a;b;i32.lt_u; }
inline native i32 <(i16****** a, i16****** b) { a;b;i32.lt_u; }
inline native i32 <(i32 a, f32 b) { a;f32.convert_i32_s;b;f32.lt; }
inline native i32 <(i32 a, f64 b) { a;f64.convert_i32_s;b;f64.lt; }
inline native i32 <(i32 a, i16 b) { a;b;i32.extend16_s;i32.lt_s; }
inline native i32 <(i32 a, i32 b) { a;b;i32.lt_s; }
inline native i32 <(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.lt_s; }
inline native i32 <(i32 a, i8 b) { a;b;i32.extend8_s;i32.lt_s; }
inline native i32 <(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.lt_s; }
inline native i32 <(i32 a, u32 b) { a;b;i32.lt_u; }
inline native i32 <(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.lt_u; }
inline native i32 <(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.lt_s; }
inline native i32 <(i32* a, i32* b) { a;b;i32.lt_u; }
inline native i32 <(i32** a, i32** b) { a;b;i32.lt_u; }
inline native i32 <(i32*** a, i32*** b) { a;b;i32.lt_u; }
inline native i32 <(i32**** a, i32**** b) { a;b;i32.lt_u; }
inline native i32 <(i32***** a, i32***** b) { a;b;i32.lt_u; }
inline native i32 <(i32****** a, i32****** b) { a;b;i32.lt_u; }
inline native i32 <(i64 a, f32 b) { a;f32.convert_i64_s;b;f32.lt; }
inline native i32 <(i64 a, f64 b) { a;f64.convert_i64_s;b;f64.lt; }
inline native i32 <(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.lt_s; }
inline native i32 <(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.lt_s; }
inline native i32 <(i64 a, i64 b) { a;b;i64.lt_s; }
inline native i32 <(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.lt_s; }
inline native i32 <(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.lt_s; }
inline native i32 <(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.lt_s; }
inline native i32 <(i64 a, u64 b) { a;b;i64.lt_u; }
inline native i32 <(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.lt_s; }
inline native i32 <(i64* a, i64* b) { a;b;i32.lt_u; }
inline native i32 <(i64** a, i64** b) { a;b;i32.lt_u; }
inline native i32 <(i64*** a, i64*** b) { a;b;i32.lt_u; }
inline native i32 <(i64**** a, i64**** b) { a;b;i32.lt_u; }
inline native i32 <(i64***** a, i64***** b) { a;b;i32.lt_u; }
inline native i32 <(i64****** a, i64****** b) { a;b;i32.lt_u; }
inline native i32 <(i8 a, f32 b) { a;i32.extend8_s;f32.convert_i32_s;b;f32.lt; }
inline native i32 <(i8 a, f64 b) { a;i32.extend8_s;f64.convert_i32_s;b;f64.lt; }
inline native i32 <(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.lt_s; }
inline native i32 <(i8 a, i32 b) { a;i32.extend8_s;b;i32.lt_s; }
inline native i32 <(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.lt_s; }
inline native i32 <(i8 a, i8 b) { a;b;i32.lt_s; }
inline native i32 <(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.lt_s; }
inline native i32 <(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.lt_u; }
inline native i32 <(i8 a, u32 b) { a;i32.extend8_s;b;i32.lt_u; }
inline native i32 <(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.lt_u; }
inline native i32 <(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.lt_u; }
inline native i32 <(i8* a, i8* b) { a;b;i32.lt_u; }
inline native i32 <(i8** a, i8** b) { a;b;i32.lt_u; }
inline native i32 <(i8*** a, i8*** b) { a;b;i32.lt_u; }
inline native i32 <(i8**** a, i8**** b) { a;b;i32.lt_u; }
inline native i32 <(i8***** a, i8***** b) { a;b;i32.lt_u; }
inline native i32 <(i8****** a, i8****** b) { a;b;i32.lt_u; }
inline native i32 <(u16 a, f32 b) { a;i32.const 0xffff;i32.and;f32.convert_i32_u;b;f32.lt; }
inline native i32 <(u16 a, f64 b) { a;i32.const 0xffff;i32.and;f64.convert_i32_u;b;f64.lt; }
inline native i32 <(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.lt_u; }
inline native i32 <(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.lt_s; }
inline native i32 <(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.lt_s; }
inline native i32 <(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.lt_u; }
inline native i32 <(u16 a, u16 b) { a;b;i32.lt_s; }
inline native i32 <(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.lt_u; }
inline native i32 <(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.lt_u; }
inline native i32 <(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.lt_u; }
inline native i32 <(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.lt_u; }
inline native i32 <(u16* a, u16* b) { a;b;i32.lt_u; }
inline native i32 <(u16** a, u16** b) { a;b;i32.lt_u; }
inline native i32 <(u16*** a, u16*** b) { a;b;i32.lt_u; }
inline native i32 <(u16**** a, u16**** b) { a;b;i32.lt_u; }
inline native i32 <(u16***** a, u16***** b) { a;b;i32.lt_u; }
inline native i32 <(u16****** a, u16****** b) { a;b;i32.lt_u; }
inline native i32 <(u32 a, f32 b) { a;f32.convert_i32_u;b;f32.lt; }
inline native i32 <(u32 a, f64 b) { a;f64.convert_i32_u;b;f64.lt; }
inline native i32 <(u32 a, i16 b) { a;b;i32.extend16_s;i32.lt_u; }
inline native i32 <(u32 a, i32 b) { a;b;i32.lt_u; }
inline native i32 <(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.lt_s; }
inline native i32 <(u32 a, i8 b) { a;b;i32.extend8_s;i32.lt_u; }
inline native i32 <(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.lt_u; }
inline native i32 <(u32 a, u32 b) { a;b;i32.lt_s; }
inline native i32 <(u32 a, u32 b) { a;b;i32.lt_u; }
inline native i32 <(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.lt_u; }
inline native i32 <(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.lt_u; }
inline native i32 <(u32* a, u32* b) { a;b;i32.lt_u; }
inline native i32 <(u32** a, u32** b) { a;b;i32.lt_u; }
inline native i32 <(u32*** a, u32*** b) { a;b;i32.lt_u; }
inline native i32 <(u32**** a, u32**** b) { a;b;i32.lt_u; }
inline native i32 <(u32***** a, u32***** b) { a;b;i32.lt_u; }
inline native i32 <(u32****** a, u32****** b) { a;b;i32.lt_u; }
inline native i32 <(u64 a, f32 b) { a;f32.convert_i64_u;b;f32.lt; }
inline native i32 <(u64 a, f64 b) { a;f64.convert_i64_u;b;f64.lt; }
inline native i32 <(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.lt_u; }
inline native i32 <(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.lt_u; }
inline native i32 <(u64 a, i64 b) { a;b;i64.lt_u; }
inline native i32 <(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.lt_u; }
inline native i32 <(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.lt_u; }
inline native i32 <(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.lt_u; }
inline native i32 <(u64 a, u64 b) { a;b;i64.lt_s; }
inline native i32 <(u64 a, u64 b) { a;b;i64.lt_u; }
inline native i32 <(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.lt_u; }
inline native i32 <(u64* a, u64* b) { a;b;i32.lt_u; }
inline native i32 <(u64** a, u64** b) { a;b;i32.lt_u; }
inline native i32 <(u64*** a, u64*** b) { a;b;i32.lt_u; }
inline native i32 <(u64**** a, u64**** b) { a;b;i32.lt_u; }
inline native i32 <(u64***** a, u64***** b) { a;b;i32.lt_u; }
inline native i32 <(u64****** a, u64****** b) { a;b;i32.lt_u; }
inline native i32 <(u8 a, f32 b) { a;i32.const 0xff;i32.and;f32.convert_i32_u;b;f32.lt; }
inline native i32 <(u8 a, f64 b) { a;i32.const 0xff;i32.and;f64.convert_i32_u;b;f64.lt; }
inline native i32 <(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.lt_s; }
inline native i32 <(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.lt_s; }
inline native i32 <(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.lt_s; }
inline native i32 <(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.lt_u; }
inline native i32 <(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.lt_u; }
inline native i32 <(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.lt_u; }
inline native i32 <(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.lt_u; }
inline native i32 <(u8 a, u8 b) { a;b;i32.lt_s; }
inline native i32 <(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.lt_u; }
inline native i32 <(u8* a, u8* b) { a;b;i32.lt_u; }
inline native i32 <(u8** a, u8** b) { a;b;i32.lt_u; }
inline native i32 <(u8*** a, u8*** b) { a;b;i32.lt_u; }
inline native i32 <(u8**** a, u8**** b) { a;b;i32.lt_u; }
inline native i32 <(u8***** a, u8***** b) { a;b;i32.lt_u; }
inline native i32 <(u8****** a, u8****** b) { a;b;i32.lt_u; }
inline native i32 <<(i32 a, i32 b) { a;b;i32.shl; }
inline native i32 <<<(i32 a, i32 b) { a;b;i32.rotl; }
inline native i32 <=(f32 a, f32 b) { a;b;f32.le; }
inline native i32 <=(f32 a, f64 b) { a;f64.promote_f32;b;f64.le; }
inline native i32 <=(f32 a, i16 b) { a;b;i32.extend16_s;f32.convert_i32_s;f32.le; }
inline native i32 <=(f32 a, i32 b) { a;b;f32.convert_i32_s;f32.le; }
inline native i32 <=(f32 a, i64 b) { a;b;f32.convert_i64_s;f32.le; }
inline native i32 <=(f32 a, i8 b) { a;b;i32.extend8_s;f32.convert_i32_s;f32.le; }
inline native i32 <=(f32 a, u16 b) { a;b;i32.const 0xffff;i32.and;f32.convert_i32_u;f32.le; }
inline native i32 <=(f32 a, u32 b) { a;b;f32.convert_i32_u;f32.le; }
inline native i32 <=(f32 a, u64 b) { a;b;f32.convert_i64_u;f32.le; }
inline native i32 <=(f32 a, u8 b) { a;b;i32.const 0xff;i32.and;f32.convert_i32_u;f32.le; }
inline native i32 <=(f32* a, f32* b) { a;b;i32.le_u; }
inline native i32 <=(f32** a, f32** b) { a;b;i32.le_u; }
inline native i32 <=(f32*** a, f32*** b) { a;b;i32.le_u; }
inline native i32 <=(f32**** a, f32**** b) { a;b;i32.le_u; }
inline native i32 <=(f32***** a, f32***** b) { a;b;i32.le_u; }
inline native i32 <=(f32****** a, f32****** b) { a;b;i32.le_u; }
inline native i32 <=(f64 a, f32 b) { a;b;f64.promote_f32;f64.le; }
inline native i32 <=(f64 a, f64 b) { a;b;f64.le; }
inline native i32 <=(f64 a, i16 b) { a;b;i32.extend16_s;f64.convert_i32_s;f64.le; }
inline native i32 <=(f64 a, i32 b) { a;b;f64.convert_i32_s;f64.le; }
inline native i32 <=(f64 a, i64 b) { a;b;f64.convert_i64_s;f64.le; }
inline native i32 <=(f64 a, i8 b) { a;b;i32.extend8_s;f64.convert_i32_s;f64.le; }
inline native i32 <=(f64 a, u16 b) { a;b;i32.const 0xffff;i32.and;f64.convert_i32_u;f64.le; }
inline native i32 <=(f64 a, u32 b) { a;b;f64.convert_i32_u;f64.le; }
inline native i32 <=(f64 a, u64 b) { a;b;f64.convert_i64_u;f64.le; }
inline native i32 <=(f64 a, u8 b) { a;b;i32.const 0xff;i32.and;f64.convert_i32_u;f64.le; }
inline native i32 <=(f64* a, f64* b) { a;b;i32.le_u; }
inline native i32 <=(f64** a, f64** b) { a;b;i32.le_u; }
inline native i32 <=(f64*** a, f64*** b) { a;b;i32.le_u; }
inline native i32 <=(f64**** a, f64**** b) { a;b;i32.le_u; }
inline native i32 <=(f64***** a, f64***** b) { a;b;i32.le_u; }
inline native i32 <=(f64****** a, f64****** b) { a;b;i32.le_u; }
inline native i32 <=(i16 a, f32 b) { a;i32.extend16_s;f32.convert_i32_s;b;f32.le; }
inline native i32 <=(i16 a, f64 b) { a;i32.extend16_s;f64.convert_i32_s;b;f64.le; }
inline native i32 <=(i16 a, i16 b) { a;b;i32.le_s; }
inline native i32 <=(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.le_s; }
inline native i32 <=(i16 a, i32 b) { a;i32.extend16_s;b;i32.le_s; }
inline native i32 <=(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.le_s; }
inline native i32 <=(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.le_s; }
inline native i32 <=(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.le_u; }
inline native i32 <=(i16 a, u32 b) { a;i32.extend16_s;b;i32.le_u; }
inline native i32 <=(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.le_u; }
inline native i32 <=(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.le_s; }
inline native i32 <=(i16* a, i16* b) { a;b;i32.le_u; }
inline native i32 <=(i16** a, i16** b) { a;b;i32.le_u; }
inline native i32 <=(i16*** a, i16*** b) { a;b;i32.le_u; }
inline native i32 <=(i16**** a, i16**** b) { a;b;i32.le_u; }
inline native i32 <=(i16***** a, i16***** b) { a;b;i32.le_u; }
inline native i32 <=(i16****** a, i16****** b) { a;b;i32.le_u; }
inline native i32 <=(i32 a, f32 b) { a;f32.convert_i32_s;b;f32.le; }
inline native i32 <=(i32 a, f64 b) { a;f64.convert_i32_s;b;f64.le; }
inline native i32 <=(i32 a, i16 b) { a;b;i32.extend16_s;i32.le_s; }
inline native i32 <=(i32 a, i32 b) { a;b;i32.le_s; }
inline native i32 <=(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.le_s; }
inline native i32 <=(i32 a, i8 b) { a;b;i32.extend8_s;i32.le_s; }
inline native i32 <=(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.le_s; }
inline native i32 <=(i32 a, u32 b) { a;b;i32.le_u; }
inline native i32 <=(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.le_u; }
inline native i32 <=(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.le_s; }
inline native i32 <=(i32* a, i32* b) { a;b;i32.le_u; }
inline native i32 <=(i32** a, i32** b) { a;b;i32.le_u; }
inline native i32 <=(i32*** a, i32*** b) { a;b;i32.le_u; }
inline native i32 <=(i32**** a, i32**** b) { a;b;i32.le_u; }
inline native i32 <=(i32***** a, i32***** b) { a;b;i32.le_u; }
inline native i32 <=(i32****** a, i32****** b) { a;b;i32.le_u; }
inline native i32 <=(i64 a, f32 b) { a;f32.convert_i64_s;b;f32.le; }
inline native i32 <=(i64 a, f64 b) { a;f64.convert_i64_s;b;f64.le; }
inline native i32 <=(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.le_s; }
inline native i32 <=(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.le_s; }
inline native i32 <=(i64 a, i64 b) { a;b;i64.le_s; }
inline native i32 <=(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.le_s; }
inline native i32 <=(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.le_s; }
inline native i32 <=(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.le_s; }
inline native i32 <=(i64 a, u64 b) { a;b;i64.le_u; }
inline native i32 <=(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.le_s; }
inline native i32 <=(i64* a, i64* b) { a;b;i32.le_u; }
inline native i32 <=(i64** a, i64** b) { a;b;i32.le_u; }
inline native i32 <=(i64*** a, i64*** b) { a;b;i32.le_u; }
inline native i32 <=(i64**** a, i64**** b) { a;b;i32.le_u; }
inline native i32 <=(i64***** a, i64***** b) { a;b;i32.le_u; }
inline native i32 <=(i64****** a, i64****** b) { a;b;i32.le_u; }
inline native i32 <=(i8 a, f32 b) { a;i32.extend8_s;f32.convert_i32_s;b;f32.le; }
inline native i32 <=(i8 a, f64 b) { a;i32.extend8_s;f64.convert_i32_s;b;f64.le; }
inline native i32 <=(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.le_s; }
inline native i32 <=(i8 a, i32 b) { a;i32.extend8_s;b;i32.le_s; }
inline native i32 <=(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.le_s; }
inline native i32 <=(i8 a, i8 b) { a;b;i32.le_s; }
inline native i32 <=(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.le_s; }
inline native i32 <=(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.le_u; }
inline native i32 <=(i8 a, u32 b) { a;i32.extend8_s;b;i32.le_u; }
inline native i32 <=(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.le_u; }
inline native i32 <=(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.le_u; }
inline native i32 <=(i8* a, i8* b) { a;b;i32.le_u; }
inline native i32 <=(i8** a, i8** b) { a;b;i32.le_u; }
inline native i32 <=(i8*** a, i8*** b) { a;b;i32.le_u; }
inline native i32 <=(i8**** a, i8**** b) { a;b;i32.le_u; }
inline native i32 <=(i8***** a, i8***** b) { a;b;i32.le_u; }
inline native i32 <=(i8****** a, i8****** b) { a;b;i32.le_u; }
inline native i32 <=(u16 a, f32 b) { a;i32.const 0xffff;i32.and;f32.convert_i32_u;b;f32.le; }
inline native i32 <=(u16 a, f64 b) { a;i32.const 0xffff;i32.and;f64.convert_i32_u;b;f64.le; }
inline native i32 <=(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.le_u; }
inline native i32 <=(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.le_s; }
inline native i32 <=(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.le_s; }
inline native i32 <=(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.le_u; }
inline native i32 <=(u16 a, u16 b) { a;b;i32.le_s; }
inline native i32 <=(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.le_u; }
inline native i32 <=(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.le_u; }
inline native i32 <=(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.le_u; }
inline native i32 <=(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.le_u; }
inline native i32 <=(u16* a, u16* b) { a;b;i32.le_u; }
inline native i32 <=(u16** a, u16** b) { a;b;i32.le_u; }
inline native i32 <=(u16*** a, u16*** b) { a;b;i32.le_u; }
inline native i32 <=(u16**** a, u16**** b) { a;b;i32.le_u; }
inline native i32 <=(u16***** a, u16***** b) { a;b;i32.le_u; }
inline native i32 <=(u16****** a, u16****** b) { a;b;i32.le_u; }
inline native i32 <=(u32 a, f32 b) { a;f32.convert_i32_u;b;f32.le; }
inline native i32 <=(u32 a, f64 b) { a;f64.convert_i32_u;b;f64.le; }
inline native i32 <=(u32 a, i16 b) { a;b;i32.extend16_s;i32.le_u; }
inline native i32 <=(u32 a, i32 b) { a;b;i32.le_u; }
inline native i32 <=(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.le_s; }
inline native i32 <=(u32 a, i8 b) { a;b;i32.extend8_s;i32.le_u; }
inline native i32 <=(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.le_u; }
inline native i32 <=(u32 a, u32 b) { a;b;i32.le_s; }
inline native i32 <=(u32 a, u32 b) { a;b;i32.le_u; }
inline native i32 <=(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.le_u; }
inline native i32 <=(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.le_u; }
inline native i32 <=(u32* a, u32* b) { a;b;i32.le_u; }
inline native i32 <=(u32** a, u32** b) { a;b;i32.le_u; }
inline native i32 <=(u32*** a, u32*** b) { a;b;i32.le_u; }
inline native i32 <=(u32**** a, u32**** b) { a;b;i32.le_u; }
inline native i32 <=(u32***** a, u32***** b) { a;b;i32.le_u; }
inline native i32 <=(u32****** a, u32****** b) { a;b;i32.le_u; }
inline native i32 <=(u64 a, f32 b) { a;f32.convert_i64_u;b;f32.le; }
inline native i32 <=(u64 a, f64 b) { a;f64.convert_i64_u;b;f64.le; }
inline native i32 <=(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.le_u; }
inline native i32 <=(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.le_u; }
inline native i32 <=(u64 a, i64 b) { a;b;i64.le_u; }
inline native i32 <=(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.le_u; }
inline native i32 <=(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.le_u; }
inline native i32 <=(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.le_u; }
inline native i32 <=(u64 a, u64 b) { a;b;i64.le_s; }
inline native i32 <=(u64 a, u64 b) { a;b;i64.le_u; }
inline native i32 <=(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.le_u; }
inline native i32 <=(u64* a, u64* b) { a;b;i32.le_u; }
inline native i32 <=(u64** a, u64** b) { a;b;i32.le_u; }
inline native i32 <=(u64*** a, u64*** b) { a;b;i32.le_u; }
inline native i32 <=(u64**** a, u64**** b) { a;b;i32.le_u; }
inline native i32 <=(u64***** a, u64***** b) { a;b;i32.le_u; }
inline native i32 <=(u64****** a, u64****** b) { a;b;i32.le_u; }
inline native i32 <=(u8 a, f32 b) { a;i32.const 0xff;i32.and;f32.convert_i32_u;b;f32.le; }
inline native i32 <=(u8 a, f64 b) { a;i32.const 0xff;i32.and;f64.convert_i32_u;b;f64.le; }
inline native i32 <=(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.le_s; }
inline native i32 <=(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.le_s; }
inline native i32 <=(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.le_s; }
inline native i32 <=(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.le_u; }
inline native i32 <=(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.le_u; }
inline native i32 <=(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.le_u; }
inline native i32 <=(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.le_u; }
inline native i32 <=(u8 a, u8 b) { a;b;i32.le_s; }
inline native i32 <=(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.le_u; }
inline native i32 <=(u8* a, u8* b) { a;b;i32.le_u; }
inline native i32 <=(u8** a, u8** b) { a;b;i32.le_u; }
inline native i32 <=(u8*** a, u8*** b) { a;b;i32.le_u; }
inline native i32 <=(u8**** a, u8**** b) { a;b;i32.le_u; }
inline native i32 <=(u8***** a, u8***** b) { a;b;i32.le_u; }
inline native i32 <=(u8****** a, u8****** b) { a;b;i32.le_u; }
inline native i32 ==(f32 a, f32 b) { a;b;f32.eq; }
inline native i32 ==(f32 a, f64 b) { a;f64.promote_f32;b;f64.eq; }
inline native i32 ==(f32 a, i16 b) { a;b;i32.extend16_s;f32.convert_i32_s;f32.eq; }
inline native i32 ==(f32 a, i32 b) { a;b;f32.convert_i32_s;f32.eq; }
inline native i32 ==(f32 a, i64 b) { a;b;f32.convert_i64_s;f32.eq; }
inline native i32 ==(f32 a, i8 b) { a;b;i32.extend8_s;f32.convert_i32_s;f32.eq; }
inline native i32 ==(f32 a, u16 b) { a;b;i32.const 0xffff;i32.and;f32.convert_i32_u;f32.eq; }
inline native i32 ==(f32 a, u32 b) { a;b;f32.convert_i32_u;f32.eq; }
inline native i32 ==(f32 a, u64 b) { a;b;f32.convert_i64_u;f32.eq; }
inline native i32 ==(f32 a, u8 b) { a;b;i32.const 0xff;i32.and;f32.convert_i32_u;f32.eq; }
inline native i32 ==(f32* a, f32* b) { a;b;i32.eq }
inline native i32 ==(f32* a, f32* b) { a;b;i32.eq; }
inline native i32 ==(f32** a, f32** b) { a;b;i32.eq }
inline native i32 ==(f32** a, f32** b) { a;b;i32.eq; }
inline native i32 ==(f32*** a, f32*** b) { a;b;i32.eq }
inline native i32 ==(f32*** a, f32*** b) { a;b;i32.eq; }
inline native i32 ==(f32**** a, f32**** b) { a;b;i32.eq }
inline native i32 ==(f32**** a, f32**** b) { a;b;i32.eq; }
inline native i32 ==(f32***** a, f32***** b) { a;b;i32.eq }
inline native i32 ==(f32***** a, f32***** b) { a;b;i32.eq; }
inline native i32 ==(f32****** a, f32****** b) { a;b;i32.eq }
inline native i32 ==(f32****** a, f32****** b) { a;b;i32.eq; }
inline native i32 ==(f64 a, f32 b) { a;b;f64.promote_f32;f64.eq; }
inline native i32 ==(f64 a, f64 b) { a;b;f64.eq; }
inline native i32 ==(f64 a, i16 b) { a;b;i32.extend16_s;f64.convert_i32_s;f64.eq; }
inline native i32 ==(f64 a, i32 b) { a;b;f64.convert_i32_s;f64.eq; }
inline native i32 ==(f64 a, i64 b) { a;b;f64.convert_i64_s;f64.eq; }
inline native i32 ==(f64 a, i8 b) { a;b;i32.extend8_s;f64.convert_i32_s;f64.eq; }
inline native i32 ==(f64 a, u16 b) { a;b;i32.const 0xffff;i32.and;f64.convert_i32_u;f64.eq; }
inline native i32 ==(f64 a, u32 b) { a;b;f64.convert_i32_u;f64.eq; }
inline native i32 ==(f64 a, u64 b) { a;b;f64.convert_i64_u;f64.eq; }
inline native i32 ==(f64 a, u8 b) { a;b;i32.const 0xff;i32.and;f64.convert_i32_u;f64.eq; }
inline native i32 ==(f64* a, f64* b) { a;b;i32.eq }
inline native i32 ==(f64* a, f64* b) { a;b;i32.eq; }
inline native i32 ==(f64** a, f64** b) { a;b;i32.eq }
inline native i32 ==(f64** a, f64** b) { a;b;i32.eq; }
inline native i32 ==(f64*** a, f64*** b) { a;b;i32.eq }
inline native i32 ==(f64*** a, f64*** b) { a;b;i32.eq; }
inline native i32 ==(f64**** a, f64**** b) { a;b;i32.eq }
inline native i32 ==(f64**** a, f64**** b) { a;b;i32.eq; }
inline native i32 ==(f64***** a, f64***** b) { a;b;i32.eq }
inline native i32 ==(f64***** a, f64***** b) { a;b;i32.eq; }
inline native i32 ==(f64****** a, f64****** b) { a;b;i32.eq }
inline native i32 ==(f64****** a, f64****** b) { a;b;i32.eq; }
inline native i32 ==(i16 a, f32 b) { a;i32.extend16_s;f32.convert_i32_s;b;f32.eq; }
inline native i32 ==(i16 a, f64 b) { a;i32.extend16_s;f64.convert_i32_s;b;f64.eq; }
inline native i32 ==(i16 a, i16 b) { a;b;i32.eq; }
inline native i32 ==(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.eq; }
inline native i32 ==(i16 a, i32 b) { a;i32.extend16_s;b;i32.eq; }
inline native i32 ==(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.eq; }
inline native i32 ==(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.eq; }
inline native i32 ==(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.eq; }
inline native i32 ==(i16 a, u32 b) { a;i32.extend16_s;b;i32.eq; }
inline native i32 ==(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.eq; }
inline native i32 ==(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.eq; }
inline native i32 ==(i16* a, i16* b) { a;b;i32.eq }
inline native i32 ==(i16* a, i16* b) { a;b;i32.eq; }
inline native i32 ==(i16** a, i16** b) { a;b;i32.eq }
inline native i32 ==(i16** a, i16** b) { a;b;i32.eq; }
inline native i32 ==(i16*** a, i16*** b) { a;b;i32.eq }
inline native i32 ==(i16*** a, i16*** b) { a;b;i32.eq; }
inline native i32 ==(i16**** a, i16**** b) { a;b;i32.eq }
inline native i32 ==(i16**** a, i16**** b) { a;b;i32.eq; }
inline native i32 ==(i16***** a, i16***** b) { a;b;i32.eq }
inline native i32 ==(i16***** a, i16***** b) { a;b;i32.eq; }
inline native i32 ==(i16****** a, i16****** b) { a;b;i32.eq }
inline native i32 ==(i16****** a, i16****** b) { a;b;i32.eq; }
inline native i32 ==(i32 a, f32 b) { a;f32.convert_i32_s;b;f32.eq; }
inline native i32 ==(i32 a, f64 b) { a;f64.convert_i32_s;b;f64.eq; }
inline native i32 ==(i32 a, i16 b) { a;b;i32.extend16_s;i32.eq; }
inline native i32 ==(i32 a, i32 b) { a;b;i32.eq; }
inline native i32 ==(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.eq; }
inline native i32 ==(i32 a, i8 b) { a;b;i32.extend8_s;i32.eq; }
inline native i32 ==(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.eq; }
inline native i32 ==(i32 a, u32 b) { a;b;i32.eq; }
inline native i32 ==(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.eq; }
inline native i32 ==(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.eq; }
inline native i32 ==(i32* a, i32* b) { a;b;i32.eq }
inline native i32 ==(i32* a, i32* b) { a;b;i32.eq; }
inline native i32 ==(i32** a, i32** b) { a;b;i32.eq }
inline native i32 ==(i32** a, i32** b) { a;b;i32.eq; }
inline native i32 ==(i32*** a, i32*** b) { a;b;i32.eq }
inline native i32 ==(i32*** a, i32*** b) { a;b;i32.eq; }
inline native i32 ==(i32**** a, i32**** b) { a;b;i32.eq }
inline native i32 ==(i32**** a, i32**** b) { a;b;i32.eq; }
inline native i32 ==(i32***** a, i32***** b) { a;b;i32.eq }
inline native i32 ==(i32***** a, i32***** b) { a;b;i32.eq; }
inline native i32 ==(i32****** a, i32****** b) { a;b;i32.eq }
inline native i32 ==(i32****** a, i32****** b) { a;b;i32.eq; }
inline native i32 ==(i64 a, f32 b) { a;f32.convert_i64_s;b;f32.eq; }
inline native i32 ==(i64 a, f64 b) { a;f64.convert_i64_s;b;f64.eq; }
inline native i32 ==(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.eq; }
inline native i32 ==(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.eq; }
inline native i32 ==(i64 a, i64 b) { a;b;i64.eq; }
inline native i32 ==(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.eq; }
inline native i32 ==(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.eq; }
inline native i32 ==(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.eq; }
inline native i32 ==(i64 a, u64 b) { a;b;i64.eq; }
inline native i32 ==(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.eq; }
inline native i32 ==(i64* a, i64* b) { a;b;i32.eq }
inline native i32 ==(i64* a, i64* b) { a;b;i32.eq; }
inline native i32 ==(i64** a, i64** b) { a;b;i32.eq }
inline native i32 ==(i64** a, i64** b) { a;b;i32.eq; }
inline native i32 ==(i64*** a, i64*** b) { a;b;i32.eq }
inline native i32 ==(i64*** a, i64*** b) { a;b;i32.eq; }
inline native i32 ==(i64**** a, i64**** b) { a;b;i32.eq }
inline native i32 ==(i64**** a, i64**** b) { a;b;i32.eq; }
inline native i32 ==(i64***** a, i64***** b) { a;b;i32.eq }
inline native i32 ==(i64***** a, i64***** b) { a;b;i32.eq; }
inline native i32 ==(i64****** a, i64****** b) { a;b;i32.eq }
inline native i32 ==(i64****** a, i64****** b) { a;b;i32.eq; }
inline native i32 ==(i8 a, f32 b) { a;i32.extend8_s;f32.convert_i32_s;b;f32.eq; }
inline native i32 ==(i8 a, f64 b) { a;i32.extend8_s;f64.convert_i32_s;b;f64.eq; }
inline native i32 ==(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.eq; }
inline native i32 ==(i8 a, i32 b) { a;i32.extend8_s;b;i32.eq; }
inline native i32 ==(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.eq; }
inline native i32 ==(i8 a, i8 b) { a;b;i32.eq; }
inline native i32 ==(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.eq; }
inline native i32 ==(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.eq; }
inline native i32 ==(i8 a, u32 b) { a;i32.extend8_s;b;i32.eq; }
inline native i32 ==(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.eq; }
inline native i32 ==(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.eq; }
inline native i32 ==(i8* a, i8* b) { a;b;i32.eq }
inline native i32 ==(i8* a, i8* b) { a;b;i32.eq; }
inline native i32 ==(i8** a, i8** b) { a;b;i32.eq }
inline native i32 ==(i8** a, i8** b) { a;b;i32.eq; }
inline native i32 ==(i8*** a, i8*** b) { a;b;i32.eq }
inline native i32 ==(i8*** a, i8*** b) { a;b;i32.eq; }
inline native i32 ==(i8**** a, i8**** b) { a;b;i32.eq }
inline native i32 ==(i8**** a, i8**** b) { a;b;i32.eq; }
inline native i32 ==(i8***** a, i8***** b) { a;b;i32.eq }
inline native i32 ==(i8***** a, i8***** b) { a;b;i32.eq; }
inline native i32 ==(i8****** a, i8****** b) { a;b;i32.eq }
inline native i32 ==(i8****** a, i8****** b) { a;b;i32.eq; }
inline native i32 ==(u16 a, f32 b) { a;i32.const 0xffff;i32.and;f32.convert_i32_u;b;f32.eq; }
inline native i32 ==(u16 a, f64 b) { a;i32.const 0xffff;i32.and;f64.convert_i32_u;b;f64.eq; }
inline native i32 ==(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.eq; }
inline native i32 ==(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.eq; }
inline native i32 ==(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.eq; }
inline native i32 ==(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.eq; }
inline native i32 ==(u16 a, u16 b) { a;b;i32.eq; }
inline native i32 ==(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.eq; }
inline native i32 ==(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.eq; }
inline native i32 ==(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.eq; }
inline native i32 ==(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.eq; }
inline native i32 ==(u16* a, u16* b) { a;b;i32.eq }
inline native i32 ==(u16* a, u16* b) { a;b;i32.eq; }
inline native i32 ==(u16** a, u16** b) { a;b;i32.eq }
inline native i32 ==(u16** a, u16** b) { a;b;i32.eq; }
inline native i32 ==(u16*** a, u16*** b) { a;b;i32.eq }
inline native i32 ==(u16*** a, u16*** b) { a;b;i32.eq; }
inline native i32 ==(u16**** a, u16**** b) { a;b;i32.eq }
inline native i32 ==(u16**** a, u16**** b) { a;b;i32.eq; }
inline native i32 ==(u16***** a, u16***** b) { a;b;i32.eq }
inline native i32 ==(u16***** a, u16***** b) { a;b;i32.eq; }
inline native i32 ==(u16****** a, u16****** b) { a;b;i32.eq }
inline native i32 ==(u16****** a, u16****** b) { a;b;i32.eq; }
inline native i32 ==(u32 a, f32 b) { a;f32.convert_i32_u;b;f32.eq; }
inline native i32 ==(u32 a, f64 b) { a;f64.convert_i32_u;b;f64.eq; }
inline native i32 ==(u32 a, i16 b) { a;b;i32.extend16_s;i32.eq; }
inline native i32 ==(u32 a, i32 b) { a;b;i32.eq; }
inline native i32 ==(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.eq; }
inline native i32 ==(u32 a, i8 b) { a;b;i32.extend8_s;i32.eq; }
inline native i32 ==(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.eq; }
inline native i32 ==(u32 a, u32 b) { a;b;i32.eq; }
inline native i32 ==(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.eq; }
inline native i32 ==(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.eq; }
inline native i32 ==(u32* a, u32* b) { a;b;i32.eq }
inline native i32 ==(u32* a, u32* b) { a;b;i32.eq; }
inline native i32 ==(u32** a, u32** b) { a;b;i32.eq }
inline native i32 ==(u32** a, u32** b) { a;b;i32.eq; }
inline native i32 ==(u32*** a, u32*** b) { a;b;i32.eq }
inline native i32 ==(u32*** a, u32*** b) { a;b;i32.eq; }
inline native i32 ==(u32**** a, u32**** b) { a;b;i32.eq }
inline native i32 ==(u32**** a, u32**** b) { a;b;i32.eq; }
inline native i32 ==(u32***** a, u32***** b) { a;b;i32.eq }
inline native i32 ==(u32***** a, u32***** b) { a;b;i32.eq; }
inline native i32 ==(u32****** a, u32****** b) { a;b;i32.eq }
inline native i32 ==(u32****** a, u32****** b) { a;b;i32.eq; }
inline native i32 ==(u64 a, f32 b) { a;f32.convert_i64_u;b;f32.eq; }
inline native i32 ==(u64 a, f64 b) { a;f64.convert_i64_u;b;f64.eq; }
inline native i32 ==(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.eq; }
inline native i32 ==(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.eq; }
inline native i32 ==(u64 a, i64 b) { a;b;i64.eq; }
inline native i32 ==(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.eq; }
inline native i32 ==(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.eq; }
inline native i32 ==(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.eq; }
inline native i32 ==(u64 a, u64 b) { a;b;i64.eq; }
inline native i32 ==(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.eq; }
inline native i32 ==(u64* a, u64* b) { a;b;i32.eq }
inline native i32 ==(u64* a, u64* b) { a;b;i32.eq; }
inline native i32 ==(u64** a, u64** b) { a;b;i32.eq }
inline native i32 ==(u64** a, u64** b) { a;b;i32.eq; }
inline native i32 ==(u64*** a, u64*** b) { a;b;i32.eq }
inline native i32 ==(u64*** a, u64*** b) { a;b;i32.eq; }
inline native i32 ==(u64**** a, u64**** b) { a;b;i32.eq }
inline native i32 ==(u64**** a, u64**** b) { a;b;i32.eq; }
inline native i32 ==(u64***** a, u64***** b) { a;b;i32.eq }
inline native i32 ==(u64***** a, u64***** b) { a;b;i32.eq; }
inline native i32 ==(u64****** a, u64****** b) { a;b;i32.eq }
inline native i32 ==(u64****** a, u64****** b) { a;b;i32.eq; }
inline native i32 ==(u8 a, f32 b) { a;i32.const 0xff;i32.and;f32.convert_i32_u;b;f32.eq; }
inline native i32 ==(u8 a, f64 b) { a;i32.const 0xff;i32.and;f64.convert_i32_u;b;f64.eq; }
inline native i32 ==(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.eq; }
inline native i32 ==(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.eq; }
inline native i32 ==(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.eq; }
inline native i32 ==(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.eq; }
inline native i32 ==(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.eq; }
inline native i32 ==(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.eq; }
inline native i32 ==(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.eq; }
inline native i32 ==(u8 a, u8 b) { a;b;i32.eq; }
inline native i32 ==(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.eq; }
inline native i32 ==(u8* a, u8* b) { a;b;i32.eq }
inline native i32 ==(u8* a, u8* b) { a;b;i32.eq; }
inline native i32 ==(u8** a, u8** b) { a;b;i32.eq }
inline native i32 ==(u8** a, u8** b) { a;b;i32.eq; }
inline native i32 ==(u8*** a, u8*** b) { a;b;i32.eq }
inline native i32 ==(u8*** a, u8*** b) { a;b;i32.eq; }
inline native i32 ==(u8**** a, u8**** b) { a;b;i32.eq }
inline native i32 ==(u8**** a, u8**** b) { a;b;i32.eq; }
inline native i32 ==(u8***** a, u8***** b) { a;b;i32.eq }
inline native i32 ==(u8***** a, u8***** b) { a;b;i32.eq; }
inline native i32 ==(u8****** a, u8****** b) { a;b;i32.eq }
inline native i32 ==(u8****** a, u8****** b) { a;b;i32.eq; }
inline native i32 >(f32 a, f32 b) { a;b;f32.gt; }
inline native i32 >(f32 a, f64 b) { a;f64.promote_f32;b;f64.gt; }
inline native i32 >(f32 a, i16 b) { a;b;i32.extend16_s;f32.convert_i32_s;f32.gt; }
inline native i32 >(f32 a, i32 b) { a;b;f32.convert_i32_s;f32.gt; }
inline native i32 >(f32 a, i64 b) { a;b;f32.convert_i64_s;f32.gt; }
inline native i32 >(f32 a, i8 b) { a;b;i32.extend8_s;f32.convert_i32_s;f32.gt; }
inline native i32 >(f32 a, u16 b) { a;b;i32.const 0xffff;i32.and;f32.convert_i32_u;f32.gt; }
inline native i32 >(f32 a, u32 b) { a;b;f32.convert_i32_u;f32.gt; }
inline native i32 >(f32 a, u64 b) { a;b;f32.convert_i64_u;f32.gt; }
inline native i32 >(f32 a, u8 b) { a;b;i32.const 0xff;i32.and;f32.convert_i32_u;f32.gt; }
inline native i32 >(f32* a, f32* b) { a;b;i32.gt_u; }
inline native i32 >(f32** a, f32** b) { a;b;i32.gt_u; }
inline native i32 >(f32*** a, f32*** b) { a;b;i32.gt_u; }
inline native i32 >(f32**** a, f32**** b) { a;b;i32.gt_u; }
inline native i32 >(f32***** a, f32***** b) { a;b;i32.gt_u; }
inline native i32 >(f32****** a, f32****** b) { a;b;i32.gt_u; }
inline native i32 >(f64 a, f32 b) { a;b;f64.promote_f32;f64.gt; }
inline native i32 >(f64 a, f64 b) { a;b;f64.gt; }
inline native i32 >(f64 a, i16 b) { a;b;i32.extend16_s;f64.convert_i32_s;f64.gt; }
inline native i32 >(f64 a, i32 b) { a;b;f64.convert_i32_s;f64.gt; }
inline native i32 >(f64 a, i64 b) { a;b;f64.convert_i64_s;f64.gt; }
inline native i32 >(f64 a, i8 b) { a;b;i32.extend8_s;f64.convert_i32_s;f64.gt; }
inline native i32 >(f64 a, u16 b) { a;b;i32.const 0xffff;i32.and;f64.convert_i32_u;f64.gt; }
inline native i32 >(f64 a, u32 b) { a;b;f64.convert_i32_u;f64.gt; }
inline native i32 >(f64 a, u64 b) { a;b;f64.convert_i64_u;f64.gt; }
inline native i32 >(f64 a, u8 b) { a;b;i32.const 0xff;i32.and;f64.convert_i32_u;f64.gt; }
inline native i32 >(f64* a, f64* b) { a;b;i32.gt_u; }
inline native i32 >(f64** a, f64** b) { a;b;i32.gt_u; }
inline native i32 >(f64*** a, f64*** b) { a;b;i32.gt_u; }
inline native i32 >(f64**** a, f64**** b) { a;b;i32.gt_u; }
inline native i32 >(f64***** a, f64***** b) { a;b;i32.gt_u; }
inline native i32 >(f64****** a, f64****** b) { a;b;i32.gt_u; }
inline native i32 >(i16 a, f32 b) { a;i32.extend16_s;f32.convert_i32_s;b;f32.gt; }
inline native i32 >(i16 a, f64 b) { a;i32.extend16_s;f64.convert_i32_s;b;f64.gt; }
inline native i32 >(i16 a, i16 b) { a;b;i32.gt_s; }
inline native i32 >(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.gt_s; }
inline native i32 >(i16 a, i32 b) { a;i32.extend16_s;b;i32.gt_s; }
inline native i32 >(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.gt_s; }
inline native i32 >(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.gt_s; }
inline native i32 >(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.gt_u; }
inline native i32 >(i16 a, u32 b) { a;i32.extend16_s;b;i32.gt_u; }
inline native i32 >(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.gt_u; }
inline native i32 >(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.gt_s; }
inline native i32 >(i16* a, i16* b) { a;b;i32.gt_u; }
inline native i32 >(i16** a, i16** b) { a;b;i32.gt_u; }
inline native i32 >(i16*** a, i16*** b) { a;b;i32.gt_u; }
inline native i32 >(i16**** a, i16**** b) { a;b;i32.gt_u; }
inline native i32 >(i16***** a, i16***** b) { a;b;i32.gt_u; }
inline native i32 >(i16****** a, i16****** b) { a;b;i32.gt_u; }
inline native i32 >(i32 a, f32 b) { a;f32.convert_i32_s;b;f32.gt; }
inline native i32 >(i32 a, f64 b) { a;f64.convert_i32_s;b;f64.gt; }
inline native i32 >(i32 a, i16 b) { a;b;i32.extend16_s;i32.gt_s; }
inline native i32 >(i32 a, i32 b) { a;b;i32.gt_s; }
inline native i32 >(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.gt_s; }
inline native i32 >(i32 a, i8 b) { a;b;i32.extend8_s;i32.gt_s; }
inline native i32 >(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.gt_s; }
inline native i32 >(i32 a, u32 b) { a;b;i32.gt_u; }
inline native i32 >(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.gt_u; }
inline native i32 >(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.gt_s; }
inline native i32 >(i32* a, i32* b) { a;b;i32.gt_u; }
inline native i32 >(i32** a, i32** b) { a;b;i32.gt_u; }
inline native i32 >(i32*** a, i32*** b) { a;b;i32.gt_u; }
inline native i32 >(i32**** a, i32**** b) { a;b;i32.gt_u; }
inline native i32 >(i32***** a, i32***** b) { a;b;i32.gt_u; }
inline native i32 >(i32****** a, i32****** b) { a;b;i32.gt_u; }
inline native i32 >(i64 a, f32 b) { a;f32.convert_i64_s;b;f32.gt; }
inline native i32 >(i64 a, f64 b) { a;f64.convert_i64_s;b;f64.gt; }
inline native i32 >(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.gt_s; }
inline native i32 >(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.gt_s; }
inline native i32 >(i64 a, i64 b) { a;b;i64.gt_s; }
inline native i32 >(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.gt_s; }
inline native i32 >(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.gt_s; }
inline native i32 >(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.gt_s; }
inline native i32 >(i64 a, u64 b) { a;b;i64.gt_u; }
inline native i32 >(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.gt_s; }
inline native i32 >(i64* a, i64* b) { a;b;i32.gt_u; }
inline native i32 >(i64** a, i64** b) { a;b;i32.gt_u; }
inline native i32 >(i64*** a, i64*** b) { a;b;i32.gt_u; }
inline native i32 >(i64**** a, i64**** b) { a;b;i32.gt_u; }
inline native i32 >(i64***** a, i64***** b) { a;b;i32.gt_u; }
inline native i32 >(i64****** a, i64****** b) { a;b;i32.gt_u; }
inline native i32 >(i8 a, f32 b) { a;i32.extend8_s;f32.convert_i32_s;b;f32.gt; }
inline native i32 >(i8 a, f64 b) { a;i32.extend8_s;f64.convert_i32_s;b;f64.gt; }
inline native i32 >(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.gt_s; }
inline native i32 >(i8 a, i32 b) { a;i32.extend8_s;b;i32.gt_s; }
inline native i32 >(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.gt_s; }
inline native i32 >(i8 a, i8 b) { a;b;i32.gt_s; }
inline native i32 >(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.gt_s; }
inline native i32 >(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.gt_u; }
inline native i32 >(i8 a, u32 b) { a;i32.extend8_s;b;i32.gt_u; }
inline native i32 >(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.gt_u; }
inline native i32 >(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.gt_u; }
inline native i32 >(i8* a, i8* b) { a;b;i32.gt_u; }
inline native i32 >(i8** a, i8** b) { a;b;i32.gt_u; }
inline native i32 >(i8*** a, i8*** b) { a;b;i32.gt_u; }
inline native i32 >(i8**** a, i8**** b) { a;b;i32.gt_u; }
inline native i32 >(i8***** a, i8***** b) { a;b;i32.gt_u; }
inline native i32 >(i8****** a, i8****** b) { a;b;i32.gt_u; }
inline native i32 >(u16 a, f32 b) { a;i32.const 0xffff;i32.and;f32.convert_i32_u;b;f32.gt; }
inline native i32 >(u16 a, f64 b) { a;i32.const 0xffff;i32.and;f64.convert_i32_u;b;f64.gt; }
inline native i32 >(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.gt_u; }
inline native i32 >(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.gt_s; }
inline native i32 >(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.gt_s; }
inline native i32 >(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.gt_u; }
inline native i32 >(u16 a, u16 b) { a;b;i32.gt_s; }
inline native i32 >(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.gt_u; }
inline native i32 >(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.gt_u; }
inline native i32 >(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.gt_u; }
inline native i32 >(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.gt_u; }
inline native i32 >(u16* a, u16* b) { a;b;i32.gt_u; }
inline native i32 >(u16** a, u16** b) { a;b;i32.gt_u; }
inline native i32 >(u16*** a, u16*** b) { a;b;i32.gt_u; }
inline native i32 >(u16**** a, u16**** b) { a;b;i32.gt_u; }
inline native i32 >(u16***** a, u16***** b) { a;b;i32.gt_u; }
inline native i32 >(u16****** a, u16****** b) { a;b;i32.gt_u; }
inline native i32 >(u32 a, f32 b) { a;f32.convert_i32_u;b;f32.gt; }
inline native i32 >(u32 a, f64 b) { a;f64.convert_i32_u;b;f64.gt; }
inline native i32 >(u32 a, i16 b) { a;b;i32.extend16_s;i32.gt_u; }
inline native i32 >(u32 a, i32 b) { a;b;i32.gt_u; }
inline native i32 >(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.gt_s; }
inline native i32 >(u32 a, i8 b) { a;b;i32.extend8_s;i32.gt_u; }
inline native i32 >(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.gt_u; }
inline native i32 >(u32 a, u32 b) { a;b;i32.gt_s; }
inline native i32 >(u32 a, u32 b) { a;b;i32.gt_u; }
inline native i32 >(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.gt_u; }
inline native i32 >(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.gt_u; }
inline native i32 >(u32* a, u32* b) { a;b;i32.gt_u; }
inline native i32 >(u32** a, u32** b) { a;b;i32.gt_u; }
inline native i32 >(u32*** a, u32*** b) { a;b;i32.gt_u; }
inline native i32 >(u32**** a, u32**** b) { a;b;i32.gt_u; }
inline native i32 >(u32***** a, u32***** b) { a;b;i32.gt_u; }
inline native i32 >(u32****** a, u32****** b) { a;b;i32.gt_u; }
inline native i32 >(u64 a, f32 b) { a;f32.convert_i64_u;b;f32.gt; }
inline native i32 >(u64 a, f64 b) { a;f64.convert_i64_u;b;f64.gt; }
inline native i32 >(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.gt_u; }
inline native i32 >(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.gt_u; }
inline native i32 >(u64 a, i64 b) { a;b;i64.gt_u; }
inline native i32 >(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.gt_u; }
inline native i32 >(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.gt_u; }
inline native i32 >(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.gt_u; }
inline native i32 >(u64 a, u64 b) { a;b;i64.gt_s; }
inline native i32 >(u64 a, u64 b) { a;b;i64.gt_u; }
inline native i32 >(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.gt_u; }
inline native i32 >(u64* a, u64* b) { a;b;i32.gt_u; }
inline native i32 >(u64** a, u64** b) { a;b;i32.gt_u; }
inline native i32 >(u64*** a, u64*** b) { a;b;i32.gt_u; }
inline native i32 >(u64**** a, u64**** b) { a;b;i32.gt_u; }
inline native i32 >(u64***** a, u64***** b) { a;b;i32.gt_u; }
inline native i32 >(u64****** a, u64****** b) { a;b;i32.gt_u; }
inline native i32 >(u8 a, f32 b) { a;i32.const 0xff;i32.and;f32.convert_i32_u;b;f32.gt; }
inline native i32 >(u8 a, f64 b) { a;i32.const 0xff;i32.and;f64.convert_i32_u;b;f64.gt; }
inline native i32 >(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.gt_s; }
inline native i32 >(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.gt_s; }
inline native i32 >(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.gt_s; }
inline native i32 >(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.gt_u; }
inline native i32 >(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.gt_u; }
inline native i32 >(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.gt_u; }
inline native i32 >(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.gt_u; }
inline native i32 >(u8 a, u8 b) { a;b;i32.gt_s; }
inline native i32 >(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.gt_u; }
inline native i32 >(u8* a, u8* b) { a;b;i32.gt_u; }
inline native i32 >(u8** a, u8** b) { a;b;i32.gt_u; }
inline native i32 >(u8*** a, u8*** b) { a;b;i32.gt_u; }
inline native i32 >(u8**** a, u8**** b) { a;b;i32.gt_u; }
inline native i32 >(u8***** a, u8***** b) { a;b;i32.gt_u; }
inline native i32 >(u8****** a, u8****** b) { a;b;i32.gt_u; }
inline native i32 >=(f32 a, f32 b) { a;b;f32.ge; }
inline native i32 >=(f32 a, f64 b) { a;f64.promote_f32;b;f64.ge; }
inline native i32 >=(f32 a, i16 b) { a;b;i32.extend16_s;f32.convert_i32_s;f32.ge; }
inline native i32 >=(f32 a, i32 b) { a;b;f32.convert_i32_s;f32.ge; }
inline native i32 >=(f32 a, i64 b) { a;b;f32.convert_i64_s;f32.ge; }
inline native i32 >=(f32 a, i8 b) { a;b;i32.extend8_s;f32.convert_i32_s;f32.ge; }
inline native i32 >=(f32 a, u16 b) { a;b;i32.const 0xffff;i32.and;f32.convert_i32_u;f32.ge; }
inline native i32 >=(f32 a, u32 b) { a;b;f32.convert_i32_u;f32.ge; }
inline native i32 >=(f32 a, u64 b) { a;b;f32.convert_i64_u;f32.ge; }
inline native i32 >=(f32 a, u8 b) { a;b;i32.const 0xff;i32.and;f32.convert_i32_u;f32.ge; }
inline native i32 >=(f32* a, f32* b) { a;b;i32.ge_u; }
inline native i32 >=(f32** a, f32** b) { a;b;i32.ge_u; }
inline native i32 >=(f32*** a, f32*** b) { a;b;i32.ge_u; }
inline native i32 >=(f32**** a, f32**** b) { a;b;i32.ge_u; }
inline native i32 >=(f32***** a, f32***** b) { a;b;i32.ge_u; }
inline native i32 >=(f32****** a, f32****** b) { a;b;i32.ge_u; }
inline native i32 >=(f64 a, f32 b) { a;b;f64.promote_f32;f64.ge; }
inline native i32 >=(f64 a, f64 b) { a;b;f64.ge; }
inline native i32 >=(f64 a, i16 b) { a;b;i32.extend16_s;f64.convert_i32_s;f64.ge; }
inline native i32 >=(f64 a, i32 b) { a;b;f64.convert_i32_s;f64.ge; }
inline native i32 >=(f64 a, i64 b) { a;b;f64.convert_i64_s;f64.ge; }
inline native i32 >=(f64 a, i8 b) { a;b;i32.extend8_s;f64.convert_i32_s;f64.ge; }
inline native i32 >=(f64 a, u16 b) { a;b;i32.const 0xffff;i32.and;f64.convert_i32_u;f64.ge; }
inline native i32 >=(f64 a, u32 b) { a;b;f64.convert_i32_u;f64.ge; }
inline native i32 >=(f64 a, u64 b) { a;b;f64.convert_i64_u;f64.ge; }
inline native i32 >=(f64 a, u8 b) { a;b;i32.const 0xff;i32.and;f64.convert_i32_u;f64.ge; }
inline native i32 >=(f64* a, f64* b) { a;b;i32.ge_u; }
inline native i32 >=(f64** a, f64** b) { a;b;i32.ge_u; }
inline native i32 >=(f64*** a, f64*** b) { a;b;i32.ge_u; }
inline native i32 >=(f64**** a, f64**** b) { a;b;i32.ge_u; }
inline native i32 >=(f64***** a, f64***** b) { a;b;i32.ge_u; }
inline native i32 >=(f64****** a, f64****** b) { a;b;i32.ge_u; }
inline native i32 >=(i16 a, f32 b) { a;i32.extend16_s;f32.convert_i32_s;b;f32.ge; }
inline native i32 >=(i16 a, f64 b) { a;i32.extend16_s;f64.convert_i32_s;b;f64.ge; }
inline native i32 >=(i16 a, i16 b) { a;b;i32.ge_s; }
inline native i32 >=(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.ge_s; }
inline native i32 >=(i16 a, i32 b) { a;i32.extend16_s;b;i32.ge_s; }
inline native i32 >=(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.ge_s; }
inline native i32 >=(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.ge_s; }
inline native i32 >=(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.ge_u; }
inline native i32 >=(i16 a, u32 b) { a;i32.extend16_s;b;i32.ge_u; }
inline native i32 >=(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.ge_u; }
inline native i32 >=(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.ge_s; }
inline native i32 >=(i16* a, i16* b) { a;b;i32.ge_u; }
inline native i32 >=(i16** a, i16** b) { a;b;i32.ge_u; }
inline native i32 >=(i16*** a, i16*** b) { a;b;i32.ge_u; }
inline native i32 >=(i16**** a, i16**** b) { a;b;i32.ge_u; }
inline native i32 >=(i16***** a, i16***** b) { a;b;i32.ge_u; }
inline native i32 >=(i16****** a, i16****** b) { a;b;i32.ge_u; }
inline native i32 >=(i32 a, f32 b) { a;f32.convert_i32_s;b;f32.ge; }
inline native i32 >=(i32 a, f64 b) { a;f64.convert_i32_s;b;f64.ge; }
inline native i32 >=(i32 a, i16 b) { a;b;i32.extend16_s;i32.ge_s; }
inline native i32 >=(i32 a, i32 b) { a;b;i32.ge_s; }
inline native i32 >=(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.ge_s; }
inline native i32 >=(i32 a, i8 b) { a;b;i32.extend8_s;i32.ge_s; }
inline native i32 >=(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.ge_s; }
inline native i32 >=(i32 a, u32 b) { a;b;i32.ge_u; }
inline native i32 >=(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.ge_u; }
inline native i32 >=(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.ge_s; }
inline native i32 >=(i32* a, i32* b) { a;b;i32.ge_u; }
inline native i32 >=(i32** a, i32** b) { a;b;i32.ge_u; }
inline native i32 >=(i32*** a, i32*** b) { a;b;i32.ge_u; }
inline native i32 >=(i32**** a, i32**** b) { a;b;i32.ge_u; }
inline native i32 >=(i32***** a, i32***** b) { a;b;i32.ge_u; }
inline native i32 >=(i32****** a, i32****** b) { a;b;i32.ge_u; }
inline native i32 >=(i64 a, f32 b) { a;f32.convert_i64_s;b;f32.ge; }
inline native i32 >=(i64 a, f64 b) { a;f64.convert_i64_s;b;f64.ge; }
inline native i32 >=(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.ge_s; }
inline native i32 >=(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.ge_s; }
inline native i32 >=(i64 a, i64 b) { a;b;i64.ge_s; }
inline native i32 >=(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.ge_s; }
inline native i32 >=(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.ge_s; }
inline native i32 >=(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.ge_s; }
inline native i32 >=(i64 a, u64 b) { a;b;i64.ge_u; }
inline native i32 >=(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.ge_s; }
inline native i32 >=(i64* a, i64* b) { a;b;i32.ge_u; }
inline native i32 >=(i64** a, i64** b) { a;b;i32.ge_u; }
inline native i32 >=(i64*** a, i64*** b) { a;b;i32.ge_u; }
inline native i32 >=(i64**** a, i64**** b) { a;b;i32.ge_u; }
inline native i32 >=(i64***** a, i64***** b) { a;b;i32.ge_u; }
inline native i32 >=(i64****** a, i64****** b) { a;b;i32.ge_u; }
inline native i32 >=(i8 a, f32 b) { a;i32.extend8_s;f32.convert_i32_s;b;f32.ge; }
inline native i32 >=(i8 a, f64 b) { a;i32.extend8_s;f64.convert_i32_s;b;f64.ge; }
inline native i32 >=(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.ge_s; }
inline native i32 >=(i8 a, i32 b) { a;i32.extend8_s;b;i32.ge_s; }
inline native i32 >=(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.ge_s; }
inline native i32 >=(i8 a, i8 b) { a;b;i32.ge_s; }
inline native i32 >=(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.ge_s; }
inline native i32 >=(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.ge_u; }
inline native i32 >=(i8 a, u32 b) { a;i32.extend8_s;b;i32.ge_u; }
inline native i32 >=(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.ge_u; }
inline native i32 >=(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.ge_u; }
inline native i32 >=(i8* a, i8* b) { a;b;i32.ge_u; }
inline native i32 >=(i8** a, i8** b) { a;b;i32.ge_u; }
inline native i32 >=(i8*** a, i8*** b) { a;b;i32.ge_u; }
inline native i32 >=(i8**** a, i8**** b) { a;b;i32.ge_u; }
inline native i32 >=(i8***** a, i8***** b) { a;b;i32.ge_u; }
inline native i32 >=(i8****** a, i8****** b) { a;b;i32.ge_u; }
inline native i32 >=(u16 a, f32 b) { a;i32.const 0xffff;i32.and;f32.convert_i32_u;b;f32.ge; }
inline native i32 >=(u16 a, f64 b) { a;i32.const 0xffff;i32.and;f64.convert_i32_u;b;f64.ge; }
inline native i32 >=(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.ge_u; }
inline native i32 >=(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.ge_s; }
inline native i32 >=(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.ge_s; }
inline native i32 >=(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.ge_u; }
inline native i32 >=(u16 a, u16 b) { a;b;i32.ge_s; }
inline native i32 >=(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.ge_u; }
inline native i32 >=(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.ge_u; }
inline native i32 >=(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.ge_u; }
inline native i32 >=(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.ge_u; }
inline native i32 >=(u16* a, u16* b) { a;b;i32.ge_u; }
inline native i32 >=(u16** a, u16** b) { a;b;i32.ge_u; }
inline native i32 >=(u16*** a, u16*** b) { a;b;i32.ge_u; }
inline native i32 >=(u16**** a, u16**** b) { a;b;i32.ge_u; }
inline native i32 >=(u16***** a, u16***** b) { a;b;i32.ge_u; }
inline native i32 >=(u16****** a, u16****** b) { a;b;i32.ge_u; }
inline native i32 >=(u32 a, f32 b) { a;f32.convert_i32_u;b;f32.ge; }
inline native i32 >=(u32 a, f64 b) { a;f64.convert_i32_u;b;f64.ge; }
inline native i32 >=(u32 a, i16 b) { a;b;i32.extend16_s;i32.ge_u; }
inline native i32 >=(u32 a, i32 b) { a;b;i32.ge_u; }
inline native i32 >=(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.ge_s; }
inline native i32 >=(u32 a, i8 b) { a;b;i32.extend8_s;i32.ge_u; }
inline native i32 >=(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.ge_u; }
inline native i32 >=(u32 a, u32 b) { a;b;i32.ge_s; }
inline native i32 >=(u32 a, u32 b) { a;b;i32.ge_u; }
inline native i32 >=(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.ge_u; }
inline native i32 >=(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.ge_u; }
inline native i32 >=(u32* a, u32* b) { a;b;i32.ge_u; }
inline native i32 >=(u32** a, u32** b) { a;b;i32.ge_u; }
inline native i32 >=(u32*** a, u32*** b) { a;b;i32.ge_u; }
inline native i32 >=(u32**** a, u32**** b) { a;b;i32.ge_u; }
inline native i32 >=(u32***** a, u32***** b) { a;b;i32.ge_u; }
inline native i32 >=(u32****** a, u32****** b) { a;b;i32.ge_u; }
inline native i32 >=(u64 a, f32 b) { a;f32.convert_i64_u;b;f32.ge; }
inline native i32 >=(u64 a, f64 b) { a;f64.convert_i64_u;b;f64.ge; }
inline native i32 >=(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.ge_u; }
inline native i32 >=(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.ge_u; }
inline native i32 >=(u64 a, i64 b) { a;b;i64.ge_u; }
inline native i32 >=(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.ge_u; }
inline native i32 >=(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.ge_u; }
inline native i32 >=(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.ge_u; }
inline native i32 >=(u64 a, u64 b) { a;b;i64.ge_s; }
inline native i32 >=(u64 a, u64 b) { a;b;i64.ge_u; }
inline native i32 >=(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.ge_u; }
inline native i32 >=(u64* a, u64* b) { a;b;i32.ge_u; }
inline native i32 >=(u64** a, u64** b) { a;b;i32.ge_u; }
inline native i32 >=(u64*** a, u64*** b) { a;b;i32.ge_u; }
inline native i32 >=(u64**** a, u64**** b) { a;b;i32.ge_u; }
inline native i32 >=(u64***** a, u64***** b) { a;b;i32.ge_u; }
inline native i32 >=(u64****** a, u64****** b) { a;b;i32.ge_u; }
inline native i32 >=(u8 a, f32 b) { a;i32.const 0xff;i32.and;f32.convert_i32_u;b;f32.ge; }
inline native i32 >=(u8 a, f64 b) { a;i32.const 0xff;i32.and;f64.convert_i32_u;b;f64.ge; }
inline native i32 >=(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.ge_s; }
inline native i32 >=(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.ge_s; }
inline native i32 >=(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.ge_s; }
inline native i32 >=(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.ge_u; }
inline native i32 >=(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.ge_u; }
inline native i32 >=(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.ge_u; }
inline native i32 >=(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.ge_u; }
inline native i32 >=(u8 a, u8 b) { a;b;i32.ge_s; }
inline native i32 >=(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.ge_u; }
inline native i32 >=(u8* a, u8* b) { a;b;i32.ge_u; }
inline native i32 >=(u8** a, u8** b) { a;b;i32.ge_u; }
inline native i32 >=(u8*** a, u8*** b) { a;b;i32.ge_u; }
inline native i32 >=(u8**** a, u8**** b) { a;b;i32.ge_u; }
inline native i32 >=(u8***** a, u8***** b) { a;b;i32.ge_u; }
inline native i32 >=(u8****** a, u8****** b) { a;b;i32.ge_u; }
inline native i32 >>(i32 a, i32 b) { a;b;i32.shr_s; }
inline native i32 >>>(i32 a, i32 b) { a;b;i32.shr; }
inline native i32 ^(i32 a, i32 b) { a;b;i32.xor; }
inline native i32 __builtin_clz(i32 a) { a;i32.clz; }
inline native i32 __builtin_ctz(i32 a) { a;i32.ctz; }
inline native i32 __builtin_ones(i32 a) { a;i32.popcnt; }
inline native i32 cast_i32(f32 a) { a;i32.trunc_sat_f32_s }
inline native i32 cast_i32(f32* a) { a; }
inline native i32 cast_i32(f32** a) { a; }
inline native i32 cast_i32(f32*** a) { a; }
inline native i32 cast_i32(f32**** a) { a; }
inline native i32 cast_i32(f32***** a) { a; }
inline native i32 cast_i32(f32****** a) { a; }
inline native i32 cast_i32(f64 a) { a;i32.trunc_sat_f64_s }
inline native i32 cast_i32(f64* a) { a; }
inline native i32 cast_i32(f64** a) { a; }
inline native i32 cast_i32(f64*** a) { a; }
inline native i32 cast_i32(f64**** a) { a; }
inline native i32 cast_i32(f64***** a) { a; }
inline native i32 cast_i32(f64****** a) { a; }
inline native i32 cast_i32(i16 a) { a;i32.extend16_s}
inline native i32 cast_i32(i16* a) { a; }
inline native i32 cast_i32(i16** a) { a; }
inline native i32 cast_i32(i16*** a) { a; }
inline native i32 cast_i32(i16**** a) { a; }
inline native i32 cast_i32(i16***** a) { a; }
inline native i32 cast_i32(i16****** a) { a; }
inline native i32 cast_i32(i32 a) { a; }
inline native i32 cast_i32(i32* a) { a; }
inline native i32 cast_i32(i32** a) { a; }
inline native i32 cast_i32(i32*** a) { a; }
inline native i32 cast_i32(i32**** a) { a; }
inline native i32 cast_i32(i32***** a) { a; }
inline native i32 cast_i32(i32****** a) { a; }
inline native i32 cast_i32(i64 a) { a;i32.wrap_i64}
inline native i32 cast_i32(i64* a) { a; }
inline native i32 cast_i32(i64** a) { a; }
inline native i32 cast_i32(i64*** a) { a; }
inline native i32 cast_i32(i64**** a) { a; }
inline native i32 cast_i32(i64***** a) { a; }
inline native i32 cast_i32(i64****** a) { a; }
inline native i32 cast_i32(i8 a) { a;i32.extend8_s}
inline native i32 cast_i32(i8* a) { a; }
inline native i32 cast_i32(i8** a) { a; }
inline native i32 cast_i32(i8*** a) { a; }
inline native i32 cast_i32(i8**** a) { a; }
inline native i32 cast_i32(i8***** a) { a; }
inline native i32 cast_i32(i8****** a) { a; }
inline native i32 cast_i32(u16 a) { a; }
inline native i32 cast_i32(u16* a) { a; }
inline native i32 cast_i32(u16** a) { a; }
inline native i32 cast_i32(u16*** a) { a; }
inline native i32 cast_i32(u16**** a) { a; }
inline native i32 cast_i32(u16***** a) { a; }
inline native i32 cast_i32(u16****** a) { a; }
inline native i32 cast_i32(u32 a) { a; }
inline native i32 cast_i32(u32* a) { a; }
inline native i32 cast_i32(u32** a) { a; }
inline native i32 cast_i32(u32*** a) { a; }
inline native i32 cast_i32(u32**** a) { a; }
inline native i32 cast_i32(u32***** a) { a; }
inline native i32 cast_i32(u32****** a) { a; }
inline native i32 cast_i32(u64 a) { a; }
inline native i32 cast_i32(u64* a) { a; }
inline native i32 cast_i32(u64** a) { a; }
inline native i32 cast_i32(u64*** a) { a; }
inline native i32 cast_i32(u64**** a) { a; }
inline native i32 cast_i32(u64***** a) { a; }
inline native i32 cast_i32(u64****** a) { a; }
inline native i32 cast_i32(u8 a) { a; }
inline native i32 cast_i32(u8* a) { a; }
inline native i32 cast_i32(u8** a) { a; }
inline native i32 cast_i32(u8*** a) { a; }
inline native i32 cast_i32(u8**** a) { a; }
inline native i32 cast_i32(u8***** a) { a; }
inline native i32 cast_i32(u8****** a) { a; }
inline native i32 casti32(f32* a) { a; }
inline native i32 casti32(f32** a) { a; }
inline native i32 casti32(f32*** a) { a; }
inline native i32 casti32(f32**** a) { a; }
inline native i32 casti32(f32***** a) { a; }
inline native i32 casti32(f32****** a) { a; }
inline native i32 casti32(f64* a) { a; }
inline native i32 casti32(f64** a) { a; }
inline native i32 casti32(f64*** a) { a; }
inline native i32 casti32(f64**** a) { a; }
inline native i32 casti32(f64***** a) { a; }
inline native i32 casti32(f64****** a) { a; }
inline native i32 casti32(i16* a) { a; }
inline native i32 casti32(i16** a) { a; }
inline native i32 casti32(i16*** a) { a; }
inline native i32 casti32(i16**** a) { a; }
inline native i32 casti32(i16***** a) { a; }
inline native i32 casti32(i16****** a) { a; }
inline native i32 casti32(i32* a) { a; }
inline native i32 casti32(i32** a) { a; }
inline native i32 casti32(i32*** a) { a; }
inline native i32 casti32(i32**** a) { a; }
inline native i32 casti32(i32***** a) { a; }
inline native i32 casti32(i32****** a) { a; }
inline native i32 casti32(i64* a) { a; }
inline native i32 casti32(i64** a) { a; }
inline native i32 casti32(i64*** a) { a; }
inline native i32 casti32(i64**** a) { a; }
inline native i32 casti32(i64***** a) { a; }
inline native i32 casti32(i64****** a) { a; }
inline native i32 casti32(i8* a) { a; }
inline native i32 casti32(i8** a) { a; }
inline native i32 casti32(i8*** a) { a; }
inline native i32 casti32(i8**** a) { a; }
inline native i32 casti32(i8***** a) { a; }
inline native i32 casti32(i8****** a) { a; }
inline native i32 casti32(u16* a) { a; }
inline native i32 casti32(u16** a) { a; }
inline native i32 casti32(u16*** a) { a; }
inline native i32 casti32(u16**** a) { a; }
inline native i32 casti32(u16***** a) { a; }
inline native i32 casti32(u16****** a) { a; }
inline native i32 casti32(u32* a) { a; }
inline native i32 casti32(u32** a) { a; }
inline native i32 casti32(u32*** a) { a; }
inline native i32 casti32(u32**** a) { a; }
inline native i32 casti32(u32***** a) { a; }
inline native i32 casti32(u32****** a) { a; }
inline native i32 casti32(u64* a) { a; }
inline native i32 casti32(u64** a) { a; }
inline native i32 casti32(u64*** a) { a; }
inline native i32 casti32(u64**** a) { a; }
inline native i32 casti32(u64***** a) { a; }
inline native i32 casti32(u64****** a) { a; }
inline native i32 casti32(u8* a) { a; }
inline native i32 casti32(u8** a) { a; }
inline native i32 casti32(u8*** a) { a; }
inline native i32 casti32(u8**** a) { a; }
inline native i32 casti32(u8***** a) { a; }
inline native i32 casti32(u8****** a) { a; }
inline native i32 isNaN(f32 a) { a;global.set __isNaN32__;global.get __isNaN32__;get __isNaN32__;f32.ne; }
inline native i32 isNaN(f64 a) { a;a;f64.ne; }
inline native i32 memory_grow(i32 a) { a;memory.grow 0; }
inline native i32 memory_size() { memory.size; }
inline native i32 rotl(i32 a, i32 b) { a;b;i32.rotl; }
inline native i32 rotr(i32 a, i32 b) { a;b;i32.rotr; }
inline native i32 |(i32 a, i32 b) { a;b;i32.or; }
inline native i32 ||(f32 a, f32 b) { a;f32.const 0;f32.ne;if i32;i32.const 1;else;b;f32.const 0;f32.ne;end; }
inline native i32 ||(f64 a, f64 b) { a;f64.const 0;f64.ne;if i32;i32.const 1;else;b;f64.const 0;f64.ne;end; }
inline native i32 ||(i32 a, i32 b) { a;i32.const 0;i32.ne;if i32;i32.const 1;else;b;i32.const 0;i32.ne;end; }
inline native i32 ||(i64 a, i64 b) { a;i64.const 0;i64.ne;if i32;i32.const 1;else;b;i64.const 0;i64.ne;end; }
inline native i32 ~(i32 a) { a;i32.const -1;i32.xor; }
inline native i32* *(i32** a) { a;i32.load; }
inline native i32* +(i32* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native i32* +(i32* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native i32* +(i32* a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native i32* +(i32* a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i32* +(i32* a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native i32* +(i32* a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native i32* +(i32* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native i32* +(i32* a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i32* +(i32* a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native i32* +(i32* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native i32* -(i32* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native i32* -(i32* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native i32* -(i32* a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native i32* -(i32* a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i32* -(i32* a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native i32* -(i32* a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native i32* -(i32* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native i32* -(i32* a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i32* -(i32* a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native i32* -(i32* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native i32* cast_i32*(f32 a) { a;i32.trunc_f32_u }
inline native i32* cast_i32*(f32* a) { a; }
inline native i32* cast_i32*(f32** a) { a; }
inline native i32* cast_i32*(f32*** a) { a; }
inline native i32* cast_i32*(f32**** a) { a; }
inline native i32* cast_i32*(f32***** a) { a; }
inline native i32* cast_i32*(f32****** a) { a; }
inline native i32* cast_i32*(f64 a) { a;i32.trunc_f64_u }
inline native i32* cast_i32*(f64* a) { a; }
inline native i32* cast_i32*(f64** a) { a; }
inline native i32* cast_i32*(f64*** a) { a; }
inline native i32* cast_i32*(f64**** a) { a; }
inline native i32* cast_i32*(f64***** a) { a; }
inline native i32* cast_i32*(f64****** a) { a; }
inline native i32* cast_i32*(i16 a) { a; }
inline native i32* cast_i32*(i16* a) { a; }
inline native i32* cast_i32*(i16** a) { a; }
inline native i32* cast_i32*(i16*** a) { a; }
inline native i32* cast_i32*(i16**** a) { a; }
inline native i32* cast_i32*(i16***** a) { a; }
inline native i32* cast_i32*(i16****** a) { a; }
inline native i32* cast_i32*(i32 a) { a; }
inline native i32* cast_i32*(i32* a) { a; }
inline native i32* cast_i32*(i32** a) { a; }
inline native i32* cast_i32*(i32*** a) { a; }
inline native i32* cast_i32*(i32**** a) { a; }
inline native i32* cast_i32*(i32***** a) { a; }
inline native i32* cast_i32*(i32****** a) { a; }
inline native i32* cast_i32*(i64 a) { a;i32.wrap_i64 }
inline native i32* cast_i32*(i64* a) { a; }
inline native i32* cast_i32*(i64** a) { a; }
inline native i32* cast_i32*(i64*** a) { a; }
inline native i32* cast_i32*(i64**** a) { a; }
inline native i32* cast_i32*(i64***** a) { a; }
inline native i32* cast_i32*(i64****** a) { a; }
inline native i32* cast_i32*(i8 a) { a; }
inline native i32* cast_i32*(i8* a) { a; }
inline native i32* cast_i32*(i8** a) { a; }
inline native i32* cast_i32*(i8*** a) { a; }
inline native i32* cast_i32*(i8**** a) { a; }
inline native i32* cast_i32*(i8***** a) { a; }
inline native i32* cast_i32*(i8****** a) { a; }
inline native i32* cast_i32*(u16 a) { a; }
inline native i32* cast_i32*(u16* a) { a; }
inline native i32* cast_i32*(u16** a) { a; }
inline native i32* cast_i32*(u16*** a) { a; }
inline native i32* cast_i32*(u16**** a) { a; }
inline native i32* cast_i32*(u16***** a) { a; }
inline native i32* cast_i32*(u16****** a) { a; }
inline native i32* cast_i32*(u32 a) { a; }
inline native i32* cast_i32*(u32* a) { a; }
inline native i32* cast_i32*(u32** a) { a; }
inline native i32* cast_i32*(u32*** a) { a; }
inline native i32* cast_i32*(u32**** a) { a; }
inline native i32* cast_i32*(u32***** a) { a; }
inline native i32* cast_i32*(u32****** a) { a; }
inline native i32* cast_i32*(u64 a) { a;i32.wrap_i64 }
inline native i32* cast_i32*(u64* a) { a; }
inline native i32* cast_i32*(u64** a) { a; }
inline native i32* cast_i32*(u64*** a) { a; }
inline native i32* cast_i32*(u64**** a) { a; }
inline native i32* cast_i32*(u64***** a) { a; }
inline native i32* cast_i32*(u64****** a) { a; }
inline native i32* cast_i32*(u8 a) { a; }
inline native i32* cast_i32*(u8* a) { a; }
inline native i32* cast_i32*(u8** a) { a; }
inline native i32* cast_i32*(u8*** a) { a; }
inline native i32* cast_i32*(u8**** a) { a; }
inline native i32* cast_i32*(u8***** a) { a; }
inline native i32* cast_i32*(u8****** a) { a; }
inline native i32* cast_i32*(void *a) { a; }
inline native i32* cast_i32*(void* a) { a; }
inline native i32* casti32*(f32* a) { a; }
inline native i32* casti32*(f32** a) { a; }
inline native i32* casti32*(f32*** a) { a; }
inline native i32* casti32*(f32**** a) { a; }
inline native i32* casti32*(f32***** a) { a; }
inline native i32* casti32*(f32****** a) { a; }
inline native i32* casti32*(f64* a) { a; }
inline native i32* casti32*(f64** a) { a; }
inline native i32* casti32*(f64*** a) { a; }
inline native i32* casti32*(f64**** a) { a; }
inline native i32* casti32*(f64***** a) { a; }
inline native i32* casti32*(f64****** a) { a; }
inline native i32* casti32*(i16* a) { a; }
inline native i32* casti32*(i16** a) { a; }
inline native i32* casti32*(i16*** a) { a; }
inline native i32* casti32*(i16**** a) { a; }
inline native i32* casti32*(i16***** a) { a; }
inline native i32* casti32*(i16****** a) { a; }
inline native i32* casti32*(i32* a) { a; }
inline native i32* casti32*(i32** a) { a; }
inline native i32* casti32*(i32*** a) { a; }
inline native i32* casti32*(i32**** a) { a; }
inline native i32* casti32*(i32***** a) { a; }
inline native i32* casti32*(i32****** a) { a; }
inline native i32* casti32*(i64* a) { a; }
inline native i32* casti32*(i64** a) { a; }
inline native i32* casti32*(i64*** a) { a; }
inline native i32* casti32*(i64**** a) { a; }
inline native i32* casti32*(i64***** a) { a; }
inline native i32* casti32*(i64****** a) { a; }
inline native i32* casti32*(i8* a) { a; }
inline native i32* casti32*(i8** a) { a; }
inline native i32* casti32*(i8*** a) { a; }
inline native i32* casti32*(i8**** a) { a; }
inline native i32* casti32*(i8***** a) { a; }
inline native i32* casti32*(i8****** a) { a; }
inline native i32* casti32*(u16* a) { a; }
inline native i32* casti32*(u16** a) { a; }
inline native i32* casti32*(u16*** a) { a; }
inline native i32* casti32*(u16**** a) { a; }
inline native i32* casti32*(u16***** a) { a; }
inline native i32* casti32*(u16****** a) { a; }
inline native i32* casti32*(u32* a) { a; }
inline native i32* casti32*(u32** a) { a; }
inline native i32* casti32*(u32*** a) { a; }
inline native i32* casti32*(u32**** a) { a; }
inline native i32* casti32*(u32***** a) { a; }
inline native i32* casti32*(u32****** a) { a; }
inline native i32* casti32*(u64* a) { a; }
inline native i32* casti32*(u64** a) { a; }
inline native i32* casti32*(u64*** a) { a; }
inline native i32* casti32*(u64**** a) { a; }
inline native i32* casti32*(u64***** a) { a; }
inline native i32* casti32*(u64****** a) { a; }
inline native i32* casti32*(u8* a) { a; }
inline native i32* casti32*(u8** a) { a; }
inline native i32* casti32*(u8*** a) { a; }
inline native i32* casti32*(u8**** a) { a; }
inline native i32* casti32*(u8***** a) { a; }
inline native i32* casti32*(u8****** a) { a; }
inline native i32** *(i32*** a) { a;i32.load; }
inline native i32** +(i32** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native i32** +(i32** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native i32** +(i32** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native i32** +(i32** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i32** +(i32** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native i32** +(i32** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native i32** +(i32** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native i32** +(i32** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i32** +(i32** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native i32** +(i32** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native i32** -(i32** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native i32** -(i32** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native i32** -(i32** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native i32** -(i32** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i32** -(i32** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native i32** -(i32** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native i32** -(i32** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native i32** -(i32** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i32** -(i32** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native i32** -(i32** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native i32** cast_i32**(f32 a) { a;i32.trunc_f32_u }
inline native i32** cast_i32**(f32* a) { a; }
inline native i32** cast_i32**(f32** a) { a; }
inline native i32** cast_i32**(f32*** a) { a; }
inline native i32** cast_i32**(f32**** a) { a; }
inline native i32** cast_i32**(f32***** a) { a; }
inline native i32** cast_i32**(f32****** a) { a; }
inline native i32** cast_i32**(f64 a) { a;i32.trunc_f64_u }
inline native i32** cast_i32**(f64* a) { a; }
inline native i32** cast_i32**(f64** a) { a; }
inline native i32** cast_i32**(f64*** a) { a; }
inline native i32** cast_i32**(f64**** a) { a; }
inline native i32** cast_i32**(f64***** a) { a; }
inline native i32** cast_i32**(f64****** a) { a; }
inline native i32** cast_i32**(i16 a) { a; }
inline native i32** cast_i32**(i16* a) { a; }
inline native i32** cast_i32**(i16** a) { a; }
inline native i32** cast_i32**(i16*** a) { a; }
inline native i32** cast_i32**(i16**** a) { a; }
inline native i32** cast_i32**(i16***** a) { a; }
inline native i32** cast_i32**(i16****** a) { a; }
inline native i32** cast_i32**(i32 a) { a; }
inline native i32** cast_i32**(i32* a) { a; }
inline native i32** cast_i32**(i32** a) { a; }
inline native i32** cast_i32**(i32*** a) { a; }
inline native i32** cast_i32**(i32**** a) { a; }
inline native i32** cast_i32**(i32***** a) { a; }
inline native i32** cast_i32**(i32****** a) { a; }
inline native i32** cast_i32**(i64 a) { a;i32.wrap_i64 }
inline native i32** cast_i32**(i64* a) { a; }
inline native i32** cast_i32**(i64** a) { a; }
inline native i32** cast_i32**(i64*** a) { a; }
inline native i32** cast_i32**(i64**** a) { a; }
inline native i32** cast_i32**(i64***** a) { a; }
inline native i32** cast_i32**(i64****** a) { a; }
inline native i32** cast_i32**(i8 a) { a; }
inline native i32** cast_i32**(i8* a) { a; }
inline native i32** cast_i32**(i8** a) { a; }
inline native i32** cast_i32**(i8*** a) { a; }
inline native i32** cast_i32**(i8**** a) { a; }
inline native i32** cast_i32**(i8***** a) { a; }
inline native i32** cast_i32**(i8****** a) { a; }
inline native i32** cast_i32**(u16 a) { a; }
inline native i32** cast_i32**(u16* a) { a; }
inline native i32** cast_i32**(u16** a) { a; }
inline native i32** cast_i32**(u16*** a) { a; }
inline native i32** cast_i32**(u16**** a) { a; }
inline native i32** cast_i32**(u16***** a) { a; }
inline native i32** cast_i32**(u16****** a) { a; }
inline native i32** cast_i32**(u32 a) { a; }
inline native i32** cast_i32**(u32* a) { a; }
inline native i32** cast_i32**(u32** a) { a; }
inline native i32** cast_i32**(u32*** a) { a; }
inline native i32** cast_i32**(u32**** a) { a; }
inline native i32** cast_i32**(u32***** a) { a; }
inline native i32** cast_i32**(u32****** a) { a; }
inline native i32** cast_i32**(u64 a) { a;i32.wrap_i64 }
inline native i32** cast_i32**(u64* a) { a; }
inline native i32** cast_i32**(u64** a) { a; }
inline native i32** cast_i32**(u64*** a) { a; }
inline native i32** cast_i32**(u64**** a) { a; }
inline native i32** cast_i32**(u64***** a) { a; }
inline native i32** cast_i32**(u64****** a) { a; }
inline native i32** cast_i32**(u8 a) { a; }
inline native i32** cast_i32**(u8* a) { a; }
inline native i32** cast_i32**(u8** a) { a; }
inline native i32** cast_i32**(u8*** a) { a; }
inline native i32** cast_i32**(u8**** a) { a; }
inline native i32** cast_i32**(u8***** a) { a; }
inline native i32** cast_i32**(u8****** a) { a; }
inline native i32** cast_i32**(void *a) { a; }
inline native i32** cast_i32**(void** a) { a; }
inline native i32** casti32**(f32* a) { a; }
inline native i32** casti32**(f32** a) { a; }
inline native i32** casti32**(f32*** a) { a; }
inline native i32** casti32**(f32**** a) { a; }
inline native i32** casti32**(f32***** a) { a; }
inline native i32** casti32**(f32****** a) { a; }
inline native i32** casti32**(f64* a) { a; }
inline native i32** casti32**(f64** a) { a; }
inline native i32** casti32**(f64*** a) { a; }
inline native i32** casti32**(f64**** a) { a; }
inline native i32** casti32**(f64***** a) { a; }
inline native i32** casti32**(f64****** a) { a; }
inline native i32** casti32**(i16* a) { a; }
inline native i32** casti32**(i16** a) { a; }
inline native i32** casti32**(i16*** a) { a; }
inline native i32** casti32**(i16**** a) { a; }
inline native i32** casti32**(i16***** a) { a; }
inline native i32** casti32**(i16****** a) { a; }
inline native i32** casti32**(i32* a) { a; }
inline native i32** casti32**(i32** a) { a; }
inline native i32** casti32**(i32*** a) { a; }
inline native i32** casti32**(i32**** a) { a; }
inline native i32** casti32**(i32***** a) { a; }
inline native i32** casti32**(i32****** a) { a; }
inline native i32** casti32**(i64* a) { a; }
inline native i32** casti32**(i64** a) { a; }
inline native i32** casti32**(i64*** a) { a; }
inline native i32** casti32**(i64**** a) { a; }
inline native i32** casti32**(i64***** a) { a; }
inline native i32** casti32**(i64****** a) { a; }
inline native i32** casti32**(i8* a) { a; }
inline native i32** casti32**(i8** a) { a; }
inline native i32** casti32**(i8*** a) { a; }
inline native i32** casti32**(i8**** a) { a; }
inline native i32** casti32**(i8***** a) { a; }
inline native i32** casti32**(i8****** a) { a; }
inline native i32** casti32**(u16* a) { a; }
inline native i32** casti32**(u16** a) { a; }
inline native i32** casti32**(u16*** a) { a; }
inline native i32** casti32**(u16**** a) { a; }
inline native i32** casti32**(u16***** a) { a; }
inline native i32** casti32**(u16****** a) { a; }
inline native i32** casti32**(u32* a) { a; }
inline native i32** casti32**(u32** a) { a; }
inline native i32** casti32**(u32*** a) { a; }
inline native i32** casti32**(u32**** a) { a; }
inline native i32** casti32**(u32***** a) { a; }
inline native i32** casti32**(u32****** a) { a; }
inline native i32** casti32**(u64* a) { a; }
inline native i32** casti32**(u64** a) { a; }
inline native i32** casti32**(u64*** a) { a; }
inline native i32** casti32**(u64**** a) { a; }
inline native i32** casti32**(u64***** a) { a; }
inline native i32** casti32**(u64****** a) { a; }
inline native i32** casti32**(u8* a) { a; }
inline native i32** casti32**(u8** a) { a; }
inline native i32** casti32**(u8*** a) { a; }
inline native i32** casti32**(u8**** a) { a; }
inline native i32** casti32**(u8***** a) { a; }
inline native i32** casti32**(u8****** a) { a; }
inline native i32*** *(i32**** a) { a;i32.load; }
inline native i32*** +(i32*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native i32*** +(i32*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native i32*** +(i32*** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native i32*** +(i32*** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i32*** +(i32*** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native i32*** +(i32*** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native i32*** +(i32*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native i32*** +(i32*** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i32*** +(i32*** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native i32*** +(i32*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native i32*** -(i32*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native i32*** -(i32*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native i32*** -(i32*** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native i32*** -(i32*** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i32*** -(i32*** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native i32*** -(i32*** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native i32*** -(i32*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native i32*** -(i32*** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i32*** -(i32*** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native i32*** -(i32*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native i32*** cast_i32***(f32 a) { a;i32.trunc_f32_u }
inline native i32*** cast_i32***(f32* a) { a; }
inline native i32*** cast_i32***(f32** a) { a; }
inline native i32*** cast_i32***(f32*** a) { a; }
inline native i32*** cast_i32***(f32**** a) { a; }
inline native i32*** cast_i32***(f32***** a) { a; }
inline native i32*** cast_i32***(f32****** a) { a; }
inline native i32*** cast_i32***(f64 a) { a;i32.trunc_f64_u }
inline native i32*** cast_i32***(f64* a) { a; }
inline native i32*** cast_i32***(f64** a) { a; }
inline native i32*** cast_i32***(f64*** a) { a; }
inline native i32*** cast_i32***(f64**** a) { a; }
inline native i32*** cast_i32***(f64***** a) { a; }
inline native i32*** cast_i32***(f64****** a) { a; }
inline native i32*** cast_i32***(i16 a) { a; }
inline native i32*** cast_i32***(i16* a) { a; }
inline native i32*** cast_i32***(i16** a) { a; }
inline native i32*** cast_i32***(i16*** a) { a; }
inline native i32*** cast_i32***(i16**** a) { a; }
inline native i32*** cast_i32***(i16***** a) { a; }
inline native i32*** cast_i32***(i16****** a) { a; }
inline native i32*** cast_i32***(i32 a) { a; }
inline native i32*** cast_i32***(i32* a) { a; }
inline native i32*** cast_i32***(i32** a) { a; }
inline native i32*** cast_i32***(i32*** a) { a; }
inline native i32*** cast_i32***(i32**** a) { a; }
inline native i32*** cast_i32***(i32***** a) { a; }
inline native i32*** cast_i32***(i32****** a) { a; }
inline native i32*** cast_i32***(i64 a) { a;i32.wrap_i64 }
inline native i32*** cast_i32***(i64* a) { a; }
inline native i32*** cast_i32***(i64** a) { a; }
inline native i32*** cast_i32***(i64*** a) { a; }
inline native i32*** cast_i32***(i64**** a) { a; }
inline native i32*** cast_i32***(i64***** a) { a; }
inline native i32*** cast_i32***(i64****** a) { a; }
inline native i32*** cast_i32***(i8 a) { a; }
inline native i32*** cast_i32***(i8* a) { a; }
inline native i32*** cast_i32***(i8** a) { a; }
inline native i32*** cast_i32***(i8*** a) { a; }
inline native i32*** cast_i32***(i8**** a) { a; }
inline native i32*** cast_i32***(i8***** a) { a; }
inline native i32*** cast_i32***(i8****** a) { a; }
inline native i32*** cast_i32***(u16 a) { a; }
inline native i32*** cast_i32***(u16* a) { a; }
inline native i32*** cast_i32***(u16** a) { a; }
inline native i32*** cast_i32***(u16*** a) { a; }
inline native i32*** cast_i32***(u16**** a) { a; }
inline native i32*** cast_i32***(u16***** a) { a; }
inline native i32*** cast_i32***(u16****** a) { a; }
inline native i32*** cast_i32***(u32 a) { a; }
inline native i32*** cast_i32***(u32* a) { a; }
inline native i32*** cast_i32***(u32** a) { a; }
inline native i32*** cast_i32***(u32*** a) { a; }
inline native i32*** cast_i32***(u32**** a) { a; }
inline native i32*** cast_i32***(u32***** a) { a; }
inline native i32*** cast_i32***(u32****** a) { a; }
inline native i32*** cast_i32***(u64 a) { a;i32.wrap_i64 }
inline native i32*** cast_i32***(u64* a) { a; }
inline native i32*** cast_i32***(u64** a) { a; }
inline native i32*** cast_i32***(u64*** a) { a; }
inline native i32*** cast_i32***(u64**** a) { a; }
inline native i32*** cast_i32***(u64***** a) { a; }
inline native i32*** cast_i32***(u64****** a) { a; }
inline native i32*** cast_i32***(u8 a) { a; }
inline native i32*** cast_i32***(u8* a) { a; }
inline native i32*** cast_i32***(u8** a) { a; }
inline native i32*** cast_i32***(u8*** a) { a; }
inline native i32*** cast_i32***(u8**** a) { a; }
inline native i32*** cast_i32***(u8***** a) { a; }
inline native i32*** cast_i32***(u8****** a) { a; }
inline native i32*** cast_i32***(void *a) { a; }
inline native i32*** cast_i32***(void*** a) { a; }
inline native i32*** casti32***(f32* a) { a; }
inline native i32*** casti32***(f32** a) { a; }
inline native i32*** casti32***(f32*** a) { a; }
inline native i32*** casti32***(f32**** a) { a; }
inline native i32*** casti32***(f32***** a) { a; }
inline native i32*** casti32***(f32****** a) { a; }
inline native i32*** casti32***(f64* a) { a; }
inline native i32*** casti32***(f64** a) { a; }
inline native i32*** casti32***(f64*** a) { a; }
inline native i32*** casti32***(f64**** a) { a; }
inline native i32*** casti32***(f64***** a) { a; }
inline native i32*** casti32***(f64****** a) { a; }
inline native i32*** casti32***(i16* a) { a; }
inline native i32*** casti32***(i16** a) { a; }
inline native i32*** casti32***(i16*** a) { a; }
inline native i32*** casti32***(i16**** a) { a; }
inline native i32*** casti32***(i16***** a) { a; }
inline native i32*** casti32***(i16****** a) { a; }
inline native i32*** casti32***(i32* a) { a; }
inline native i32*** casti32***(i32** a) { a; }
inline native i32*** casti32***(i32*** a) { a; }
inline native i32*** casti32***(i32**** a) { a; }
inline native i32*** casti32***(i32***** a) { a; }
inline native i32*** casti32***(i32****** a) { a; }
inline native i32*** casti32***(i64* a) { a; }
inline native i32*** casti32***(i64** a) { a; }
inline native i32*** casti32***(i64*** a) { a; }
inline native i32*** casti32***(i64**** a) { a; }
inline native i32*** casti32***(i64***** a) { a; }
inline native i32*** casti32***(i64****** a) { a; }
inline native i32*** casti32***(i8* a) { a; }
inline native i32*** casti32***(i8** a) { a; }
inline native i32*** casti32***(i8*** a) { a; }
inline native i32*** casti32***(i8**** a) { a; }
inline native i32*** casti32***(i8***** a) { a; }
inline native i32*** casti32***(i8****** a) { a; }
inline native i32*** casti32***(u16* a) { a; }
inline native i32*** casti32***(u16** a) { a; }
inline native i32*** casti32***(u16*** a) { a; }
inline native i32*** casti32***(u16**** a) { a; }
inline native i32*** casti32***(u16***** a) { a; }
inline native i32*** casti32***(u16****** a) { a; }
inline native i32*** casti32***(u32* a) { a; }
inline native i32*** casti32***(u32** a) { a; }
inline native i32*** casti32***(u32*** a) { a; }
inline native i32*** casti32***(u32**** a) { a; }
inline native i32*** casti32***(u32***** a) { a; }
inline native i32*** casti32***(u32****** a) { a; }
inline native i32*** casti32***(u64* a) { a; }
inline native i32*** casti32***(u64** a) { a; }
inline native i32*** casti32***(u64*** a) { a; }
inline native i32*** casti32***(u64**** a) { a; }
inline native i32*** casti32***(u64***** a) { a; }
inline native i32*** casti32***(u64****** a) { a; }
inline native i32*** casti32***(u8* a) { a; }
inline native i32*** casti32***(u8** a) { a; }
inline native i32*** casti32***(u8*** a) { a; }
inline native i32*** casti32***(u8**** a) { a; }
inline native i32*** casti32***(u8***** a) { a; }
inline native i32*** casti32***(u8****** a) { a; }
inline native i32**** *(i32***** a) { a;i32.load; }
inline native i32**** +(i32**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native i32**** +(i32**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native i32**** +(i32**** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native i32**** +(i32**** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i32**** +(i32**** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native i32**** +(i32**** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native i32**** +(i32**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native i32**** +(i32**** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i32**** +(i32**** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native i32**** +(i32**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native i32**** -(i32**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native i32**** -(i32**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native i32**** -(i32**** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native i32**** -(i32**** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i32**** -(i32**** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native i32**** -(i32**** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native i32**** -(i32**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native i32**** -(i32**** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i32**** -(i32**** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native i32**** -(i32**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native i32**** cast_i32****(f32 a) { a;i32.trunc_f32_u }
inline native i32**** cast_i32****(f32* a) { a; }
inline native i32**** cast_i32****(f32** a) { a; }
inline native i32**** cast_i32****(f32*** a) { a; }
inline native i32**** cast_i32****(f32**** a) { a; }
inline native i32**** cast_i32****(f32***** a) { a; }
inline native i32**** cast_i32****(f32****** a) { a; }
inline native i32**** cast_i32****(f64 a) { a;i32.trunc_f64_u }
inline native i32**** cast_i32****(f64* a) { a; }
inline native i32**** cast_i32****(f64** a) { a; }
inline native i32**** cast_i32****(f64*** a) { a; }
inline native i32**** cast_i32****(f64**** a) { a; }
inline native i32**** cast_i32****(f64***** a) { a; }
inline native i32**** cast_i32****(f64****** a) { a; }
inline native i32**** cast_i32****(i16 a) { a; }
inline native i32**** cast_i32****(i16* a) { a; }
inline native i32**** cast_i32****(i16** a) { a; }
inline native i32**** cast_i32****(i16*** a) { a; }
inline native i32**** cast_i32****(i16**** a) { a; }
inline native i32**** cast_i32****(i16***** a) { a; }
inline native i32**** cast_i32****(i16****** a) { a; }
inline native i32**** cast_i32****(i32 a) { a; }
inline native i32**** cast_i32****(i32* a) { a; }
inline native i32**** cast_i32****(i32** a) { a; }
inline native i32**** cast_i32****(i32*** a) { a; }
inline native i32**** cast_i32****(i32**** a) { a; }
inline native i32**** cast_i32****(i32***** a) { a; }
inline native i32**** cast_i32****(i32****** a) { a; }
inline native i32**** cast_i32****(i64 a) { a;i32.wrap_i64 }
inline native i32**** cast_i32****(i64* a) { a; }
inline native i32**** cast_i32****(i64** a) { a; }
inline native i32**** cast_i32****(i64*** a) { a; }
inline native i32**** cast_i32****(i64**** a) { a; }
inline native i32**** cast_i32****(i64***** a) { a; }
inline native i32**** cast_i32****(i64****** a) { a; }
inline native i32**** cast_i32****(i8 a) { a; }
inline native i32**** cast_i32****(i8* a) { a; }
inline native i32**** cast_i32****(i8** a) { a; }
inline native i32**** cast_i32****(i8*** a) { a; }
inline native i32**** cast_i32****(i8**** a) { a; }
inline native i32**** cast_i32****(i8***** a) { a; }
inline native i32**** cast_i32****(i8****** a) { a; }
inline native i32**** cast_i32****(u16 a) { a; }
inline native i32**** cast_i32****(u16* a) { a; }
inline native i32**** cast_i32****(u16** a) { a; }
inline native i32**** cast_i32****(u16*** a) { a; }
inline native i32**** cast_i32****(u16**** a) { a; }
inline native i32**** cast_i32****(u16***** a) { a; }
inline native i32**** cast_i32****(u16****** a) { a; }
inline native i32**** cast_i32****(u32 a) { a; }
inline native i32**** cast_i32****(u32* a) { a; }
inline native i32**** cast_i32****(u32** a) { a; }
inline native i32**** cast_i32****(u32*** a) { a; }
inline native i32**** cast_i32****(u32**** a) { a; }
inline native i32**** cast_i32****(u32***** a) { a; }
inline native i32**** cast_i32****(u32****** a) { a; }
inline native i32**** cast_i32****(u64 a) { a;i32.wrap_i64 }
inline native i32**** cast_i32****(u64* a) { a; }
inline native i32**** cast_i32****(u64** a) { a; }
inline native i32**** cast_i32****(u64*** a) { a; }
inline native i32**** cast_i32****(u64**** a) { a; }
inline native i32**** cast_i32****(u64***** a) { a; }
inline native i32**** cast_i32****(u64****** a) { a; }
inline native i32**** cast_i32****(u8 a) { a; }
inline native i32**** cast_i32****(u8* a) { a; }
inline native i32**** cast_i32****(u8** a) { a; }
inline native i32**** cast_i32****(u8*** a) { a; }
inline native i32**** cast_i32****(u8**** a) { a; }
inline native i32**** cast_i32****(u8***** a) { a; }
inline native i32**** cast_i32****(u8****** a) { a; }
inline native i32**** cast_i32****(void *a) { a; }
inline native i32**** cast_i32****(void**** a) { a; }
inline native i32**** casti32****(f32* a) { a; }
inline native i32**** casti32****(f32** a) { a; }
inline native i32**** casti32****(f32*** a) { a; }
inline native i32**** casti32****(f32**** a) { a; }
inline native i32**** casti32****(f32***** a) { a; }
inline native i32**** casti32****(f32****** a) { a; }
inline native i32**** casti32****(f64* a) { a; }
inline native i32**** casti32****(f64** a) { a; }
inline native i32**** casti32****(f64*** a) { a; }
inline native i32**** casti32****(f64**** a) { a; }
inline native i32**** casti32****(f64***** a) { a; }
inline native i32**** casti32****(f64****** a) { a; }
inline native i32**** casti32****(i16* a) { a; }
inline native i32**** casti32****(i16** a) { a; }
inline native i32**** casti32****(i16*** a) { a; }
inline native i32**** casti32****(i16**** a) { a; }
inline native i32**** casti32****(i16***** a) { a; }
inline native i32**** casti32****(i16****** a) { a; }
inline native i32**** casti32****(i32* a) { a; }
inline native i32**** casti32****(i32** a) { a; }
inline native i32**** casti32****(i32*** a) { a; }
inline native i32**** casti32****(i32**** a) { a; }
inline native i32**** casti32****(i32***** a) { a; }
inline native i32**** casti32****(i32****** a) { a; }
inline native i32**** casti32****(i64* a) { a; }
inline native i32**** casti32****(i64** a) { a; }
inline native i32**** casti32****(i64*** a) { a; }
inline native i32**** casti32****(i64**** a) { a; }
inline native i32**** casti32****(i64***** a) { a; }
inline native i32**** casti32****(i64****** a) { a; }
inline native i32**** casti32****(i8* a) { a; }
inline native i32**** casti32****(i8** a) { a; }
inline native i32**** casti32****(i8*** a) { a; }
inline native i32**** casti32****(i8**** a) { a; }
inline native i32**** casti32****(i8***** a) { a; }
inline native i32**** casti32****(i8****** a) { a; }
inline native i32**** casti32****(u16* a) { a; }
inline native i32**** casti32****(u16** a) { a; }
inline native i32**** casti32****(u16*** a) { a; }
inline native i32**** casti32****(u16**** a) { a; }
inline native i32**** casti32****(u16***** a) { a; }
inline native i32**** casti32****(u16****** a) { a; }
inline native i32**** casti32****(u32* a) { a; }
inline native i32**** casti32****(u32** a) { a; }
inline native i32**** casti32****(u32*** a) { a; }
inline native i32**** casti32****(u32**** a) { a; }
inline native i32**** casti32****(u32***** a) { a; }
inline native i32**** casti32****(u32****** a) { a; }
inline native i32**** casti32****(u64* a) { a; }
inline native i32**** casti32****(u64** a) { a; }
inline native i32**** casti32****(u64*** a) { a; }
inline native i32**** casti32****(u64**** a) { a; }
inline native i32**** casti32****(u64***** a) { a; }
inline native i32**** casti32****(u64****** a) { a; }
inline native i32**** casti32****(u8* a) { a; }
inline native i32**** casti32****(u8** a) { a; }
inline native i32**** casti32****(u8*** a) { a; }
inline native i32**** casti32****(u8**** a) { a; }
inline native i32**** casti32****(u8***** a) { a; }
inline native i32**** casti32****(u8****** a) { a; }
inline native i32***** *(i32****** a) { a;i32.load; }
inline native i32***** +(i32***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native i32***** +(i32***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native i32***** +(i32***** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native i32***** +(i32***** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i32***** +(i32***** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native i32***** +(i32***** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native i32***** +(i32***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native i32***** +(i32***** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i32***** +(i32***** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native i32***** +(i32***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native i32***** -(i32***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native i32***** -(i32***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native i32***** -(i32***** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native i32***** -(i32***** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i32***** -(i32***** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native i32***** -(i32***** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native i32***** -(i32***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native i32***** -(i32***** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i32***** -(i32***** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native i32***** -(i32***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native i32***** cast_i32*****(f32 a) { a;i32.trunc_f32_u }
inline native i32***** cast_i32*****(f32* a) { a; }
inline native i32***** cast_i32*****(f32** a) { a; }
inline native i32***** cast_i32*****(f32*** a) { a; }
inline native i32***** cast_i32*****(f32**** a) { a; }
inline native i32***** cast_i32*****(f32***** a) { a; }
inline native i32***** cast_i32*****(f32****** a) { a; }
inline native i32***** cast_i32*****(f64 a) { a;i32.trunc_f64_u }
inline native i32***** cast_i32*****(f64* a) { a; }
inline native i32***** cast_i32*****(f64** a) { a; }
inline native i32***** cast_i32*****(f64*** a) { a; }
inline native i32***** cast_i32*****(f64**** a) { a; }
inline native i32***** cast_i32*****(f64***** a) { a; }
inline native i32***** cast_i32*****(f64****** a) { a; }
inline native i32***** cast_i32*****(i16 a) { a; }
inline native i32***** cast_i32*****(i16* a) { a; }
inline native i32***** cast_i32*****(i16** a) { a; }
inline native i32***** cast_i32*****(i16*** a) { a; }
inline native i32***** cast_i32*****(i16**** a) { a; }
inline native i32***** cast_i32*****(i16***** a) { a; }
inline native i32***** cast_i32*****(i16****** a) { a; }
inline native i32***** cast_i32*****(i32 a) { a; }
inline native i32***** cast_i32*****(i32* a) { a; }
inline native i32***** cast_i32*****(i32** a) { a; }
inline native i32***** cast_i32*****(i32*** a) { a; }
inline native i32***** cast_i32*****(i32**** a) { a; }
inline native i32***** cast_i32*****(i32***** a) { a; }
inline native i32***** cast_i32*****(i32****** a) { a; }
inline native i32***** cast_i32*****(i64 a) { a;i32.wrap_i64 }
inline native i32***** cast_i32*****(i64* a) { a; }
inline native i32***** cast_i32*****(i64** a) { a; }
inline native i32***** cast_i32*****(i64*** a) { a; }
inline native i32***** cast_i32*****(i64**** a) { a; }
inline native i32***** cast_i32*****(i64***** a) { a; }
inline native i32***** cast_i32*****(i64****** a) { a; }
inline native i32***** cast_i32*****(i8 a) { a; }
inline native i32***** cast_i32*****(i8* a) { a; }
inline native i32***** cast_i32*****(i8** a) { a; }
inline native i32***** cast_i32*****(i8*** a) { a; }
inline native i32***** cast_i32*****(i8**** a) { a; }
inline native i32***** cast_i32*****(i8***** a) { a; }
inline native i32***** cast_i32*****(i8****** a) { a; }
inline native i32***** cast_i32*****(u16 a) { a; }
inline native i32***** cast_i32*****(u16* a) { a; }
inline native i32***** cast_i32*****(u16** a) { a; }
inline native i32***** cast_i32*****(u16*** a) { a; }
inline native i32***** cast_i32*****(u16**** a) { a; }
inline native i32***** cast_i32*****(u16***** a) { a; }
inline native i32***** cast_i32*****(u16****** a) { a; }
inline native i32***** cast_i32*****(u32 a) { a; }
inline native i32***** cast_i32*****(u32* a) { a; }
inline native i32***** cast_i32*****(u32** a) { a; }
inline native i32***** cast_i32*****(u32*** a) { a; }
inline native i32***** cast_i32*****(u32**** a) { a; }
inline native i32***** cast_i32*****(u32***** a) { a; }
inline native i32***** cast_i32*****(u32****** a) { a; }
inline native i32***** cast_i32*****(u64 a) { a;i32.wrap_i64 }
inline native i32***** cast_i32*****(u64* a) { a; }
inline native i32***** cast_i32*****(u64** a) { a; }
inline native i32***** cast_i32*****(u64*** a) { a; }
inline native i32***** cast_i32*****(u64**** a) { a; }
inline native i32***** cast_i32*****(u64***** a) { a; }
inline native i32***** cast_i32*****(u64****** a) { a; }
inline native i32***** cast_i32*****(u8 a) { a; }
inline native i32***** cast_i32*****(u8* a) { a; }
inline native i32***** cast_i32*****(u8** a) { a; }
inline native i32***** cast_i32*****(u8*** a) { a; }
inline native i32***** cast_i32*****(u8**** a) { a; }
inline native i32***** cast_i32*****(u8***** a) { a; }
inline native i32***** cast_i32*****(u8****** a) { a; }
inline native i32***** cast_i32*****(void *a) { a; }
inline native i32***** cast_i32*****(void***** a) { a; }
inline native i32***** casti32*****(f32* a) { a; }
inline native i32***** casti32*****(f32** a) { a; }
inline native i32***** casti32*****(f32*** a) { a; }
inline native i32***** casti32*****(f32**** a) { a; }
inline native i32***** casti32*****(f32***** a) { a; }
inline native i32***** casti32*****(f32****** a) { a; }
inline native i32***** casti32*****(f64* a) { a; }
inline native i32***** casti32*****(f64** a) { a; }
inline native i32***** casti32*****(f64*** a) { a; }
inline native i32***** casti32*****(f64**** a) { a; }
inline native i32***** casti32*****(f64***** a) { a; }
inline native i32***** casti32*****(f64****** a) { a; }
inline native i32***** casti32*****(i16* a) { a; }
inline native i32***** casti32*****(i16** a) { a; }
inline native i32***** casti32*****(i16*** a) { a; }
inline native i32***** casti32*****(i16**** a) { a; }
inline native i32***** casti32*****(i16***** a) { a; }
inline native i32***** casti32*****(i16****** a) { a; }
inline native i32***** casti32*****(i32* a) { a; }
inline native i32***** casti32*****(i32** a) { a; }
inline native i32***** casti32*****(i32*** a) { a; }
inline native i32***** casti32*****(i32**** a) { a; }
inline native i32***** casti32*****(i32***** a) { a; }
inline native i32***** casti32*****(i32****** a) { a; }
inline native i32***** casti32*****(i64* a) { a; }
inline native i32***** casti32*****(i64** a) { a; }
inline native i32***** casti32*****(i64*** a) { a; }
inline native i32***** casti32*****(i64**** a) { a; }
inline native i32***** casti32*****(i64***** a) { a; }
inline native i32***** casti32*****(i64****** a) { a; }
inline native i32***** casti32*****(i8* a) { a; }
inline native i32***** casti32*****(i8** a) { a; }
inline native i32***** casti32*****(i8*** a) { a; }
inline native i32***** casti32*****(i8**** a) { a; }
inline native i32***** casti32*****(i8***** a) { a; }
inline native i32***** casti32*****(i8****** a) { a; }
inline native i32***** casti32*****(u16* a) { a; }
inline native i32***** casti32*****(u16** a) { a; }
inline native i32***** casti32*****(u16*** a) { a; }
inline native i32***** casti32*****(u16**** a) { a; }
inline native i32***** casti32*****(u16***** a) { a; }
inline native i32***** casti32*****(u16****** a) { a; }
inline native i32***** casti32*****(u32* a) { a; }
inline native i32***** casti32*****(u32** a) { a; }
inline native i32***** casti32*****(u32*** a) { a; }
inline native i32***** casti32*****(u32**** a) { a; }
inline native i32***** casti32*****(u32***** a) { a; }
inline native i32***** casti32*****(u32****** a) { a; }
inline native i32***** casti32*****(u64* a) { a; }
inline native i32***** casti32*****(u64** a) { a; }
inline native i32***** casti32*****(u64*** a) { a; }
inline native i32***** casti32*****(u64**** a) { a; }
inline native i32***** casti32*****(u64***** a) { a; }
inline native i32***** casti32*****(u64****** a) { a; }
inline native i32***** casti32*****(u8* a) { a; }
inline native i32***** casti32*****(u8** a) { a; }
inline native i32***** casti32*****(u8*** a) { a; }
inline native i32***** casti32*****(u8**** a) { a; }
inline native i32***** casti32*****(u8***** a) { a; }
inline native i32***** casti32*****(u8****** a) { a; }
inline native i32****** +(i32****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native i32****** +(i32****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native i32****** +(i32****** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native i32****** +(i32****** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i32****** +(i32****** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native i32****** +(i32****** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native i32****** +(i32****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native i32****** +(i32****** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i32****** +(i32****** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native i32****** +(i32****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native i32****** -(i32****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native i32****** -(i32****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native i32****** -(i32****** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native i32****** -(i32****** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i32****** -(i32****** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native i32****** -(i32****** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native i32****** -(i32****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native i32****** -(i32****** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i32****** -(i32****** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native i32****** -(i32****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native i32****** cast_i32******(f32 a) { a;i32.trunc_f32_u }
inline native i32****** cast_i32******(f32* a) { a; }
inline native i32****** cast_i32******(f32** a) { a; }
inline native i32****** cast_i32******(f32*** a) { a; }
inline native i32****** cast_i32******(f32**** a) { a; }
inline native i32****** cast_i32******(f32***** a) { a; }
inline native i32****** cast_i32******(f32****** a) { a; }
inline native i32****** cast_i32******(f64 a) { a;i32.trunc_f64_u }
inline native i32****** cast_i32******(f64* a) { a; }
inline native i32****** cast_i32******(f64** a) { a; }
inline native i32****** cast_i32******(f64*** a) { a; }
inline native i32****** cast_i32******(f64**** a) { a; }
inline native i32****** cast_i32******(f64***** a) { a; }
inline native i32****** cast_i32******(f64****** a) { a; }
inline native i32****** cast_i32******(i16 a) { a; }
inline native i32****** cast_i32******(i16* a) { a; }
inline native i32****** cast_i32******(i16** a) { a; }
inline native i32****** cast_i32******(i16*** a) { a; }
inline native i32****** cast_i32******(i16**** a) { a; }
inline native i32****** cast_i32******(i16***** a) { a; }
inline native i32****** cast_i32******(i16****** a) { a; }
inline native i32****** cast_i32******(i32 a) { a; }
inline native i32****** cast_i32******(i32* a) { a; }
inline native i32****** cast_i32******(i32** a) { a; }
inline native i32****** cast_i32******(i32*** a) { a; }
inline native i32****** cast_i32******(i32**** a) { a; }
inline native i32****** cast_i32******(i32***** a) { a; }
inline native i32****** cast_i32******(i32****** a) { a; }
inline native i32****** cast_i32******(i64 a) { a;i32.wrap_i64 }
inline native i32****** cast_i32******(i64* a) { a; }
inline native i32****** cast_i32******(i64** a) { a; }
inline native i32****** cast_i32******(i64*** a) { a; }
inline native i32****** cast_i32******(i64**** a) { a; }
inline native i32****** cast_i32******(i64***** a) { a; }
inline native i32****** cast_i32******(i64****** a) { a; }
inline native i32****** cast_i32******(i8 a) { a; }
inline native i32****** cast_i32******(i8* a) { a; }
inline native i32****** cast_i32******(i8** a) { a; }
inline native i32****** cast_i32******(i8*** a) { a; }
inline native i32****** cast_i32******(i8**** a) { a; }
inline native i32****** cast_i32******(i8***** a) { a; }
inline native i32****** cast_i32******(i8****** a) { a; }
inline native i32****** cast_i32******(u16 a) { a; }
inline native i32****** cast_i32******(u16* a) { a; }
inline native i32****** cast_i32******(u16** a) { a; }
inline native i32****** cast_i32******(u16*** a) { a; }
inline native i32****** cast_i32******(u16**** a) { a; }
inline native i32****** cast_i32******(u16***** a) { a; }
inline native i32****** cast_i32******(u16****** a) { a; }
inline native i32****** cast_i32******(u32 a) { a; }
inline native i32****** cast_i32******(u32* a) { a; }
inline native i32****** cast_i32******(u32** a) { a; }
inline native i32****** cast_i32******(u32*** a) { a; }
inline native i32****** cast_i32******(u32**** a) { a; }
inline native i32****** cast_i32******(u32***** a) { a; }
inline native i32****** cast_i32******(u32****** a) { a; }
inline native i32****** cast_i32******(u64 a) { a;i32.wrap_i64 }
inline native i32****** cast_i32******(u64* a) { a; }
inline native i32****** cast_i32******(u64** a) { a; }
inline native i32****** cast_i32******(u64*** a) { a; }
inline native i32****** cast_i32******(u64**** a) { a; }
inline native i32****** cast_i32******(u64***** a) { a; }
inline native i32****** cast_i32******(u64****** a) { a; }
inline native i32****** cast_i32******(u8 a) { a; }
inline native i32****** cast_i32******(u8* a) { a; }
inline native i32****** cast_i32******(u8** a) { a; }
inline native i32****** cast_i32******(u8*** a) { a; }
inline native i32****** cast_i32******(u8**** a) { a; }
inline native i32****** cast_i32******(u8***** a) { a; }
inline native i32****** cast_i32******(u8****** a) { a; }
inline native i32****** cast_i32******(void *a) { a; }
inline native i32****** cast_i32******(void****** a) { a; }
inline native i32****** casti32******(f32* a) { a; }
inline native i32****** casti32******(f32** a) { a; }
inline native i32****** casti32******(f32*** a) { a; }
inline native i32****** casti32******(f32**** a) { a; }
inline native i32****** casti32******(f32***** a) { a; }
inline native i32****** casti32******(f32****** a) { a; }
inline native i32****** casti32******(f64* a) { a; }
inline native i32****** casti32******(f64** a) { a; }
inline native i32****** casti32******(f64*** a) { a; }
inline native i32****** casti32******(f64**** a) { a; }
inline native i32****** casti32******(f64***** a) { a; }
inline native i32****** casti32******(f64****** a) { a; }
inline native i32****** casti32******(i16* a) { a; }
inline native i32****** casti32******(i16** a) { a; }
inline native i32****** casti32******(i16*** a) { a; }
inline native i32****** casti32******(i16**** a) { a; }
inline native i32****** casti32******(i16***** a) { a; }
inline native i32****** casti32******(i16****** a) { a; }
inline native i32****** casti32******(i32* a) { a; }
inline native i32****** casti32******(i32** a) { a; }
inline native i32****** casti32******(i32*** a) { a; }
inline native i32****** casti32******(i32**** a) { a; }
inline native i32****** casti32******(i32***** a) { a; }
inline native i32****** casti32******(i32****** a) { a; }
inline native i32****** casti32******(i64* a) { a; }
inline native i32****** casti32******(i64** a) { a; }
inline native i32****** casti32******(i64*** a) { a; }
inline native i32****** casti32******(i64**** a) { a; }
inline native i32****** casti32******(i64***** a) { a; }
inline native i32****** casti32******(i64****** a) { a; }
inline native i32****** casti32******(i8* a) { a; }
inline native i32****** casti32******(i8** a) { a; }
inline native i32****** casti32******(i8*** a) { a; }
inline native i32****** casti32******(i8**** a) { a; }
inline native i32****** casti32******(i8***** a) { a; }
inline native i32****** casti32******(i8****** a) { a; }
inline native i32****** casti32******(u16* a) { a; }
inline native i32****** casti32******(u16** a) { a; }
inline native i32****** casti32******(u16*** a) { a; }
inline native i32****** casti32******(u16**** a) { a; }
inline native i32****** casti32******(u16***** a) { a; }
inline native i32****** casti32******(u16****** a) { a; }
inline native i32****** casti32******(u32* a) { a; }
inline native i32****** casti32******(u32** a) { a; }
inline native i32****** casti32******(u32*** a) { a; }
inline native i32****** casti32******(u32**** a) { a; }
inline native i32****** casti32******(u32***** a) { a; }
inline native i32****** casti32******(u32****** a) { a; }
inline native i32****** casti32******(u64* a) { a; }
inline native i32****** casti32******(u64** a) { a; }
inline native i32****** casti32******(u64*** a) { a; }
inline native i32****** casti32******(u64**** a) { a; }
inline native i32****** casti32******(u64***** a) { a; }
inline native i32****** casti32******(u64****** a) { a; }
inline native i32****** casti32******(u8* a) { a; }
inline native i32****** casti32******(u8** a) { a; }
inline native i32****** casti32******(u8*** a) { a; }
inline native i32****** casti32******(u8**** a) { a; }
inline native i32****** casti32******(u8***** a) { a; }
inline native i32****** casti32******(u8****** a) { a; }
inline native i64 %(i64 a, i64 b) { a;b;i64.rem_s; }
inline native i64 &(i64 a, i32 b) { a;b;i64.extend_i32_s;i32.and; }
inline native i64 &(i64 a, i64 b) { a;b;i64.and; }
inline native i64 *(i16 a, i64 b) { a;b;i64.mul; }
inline native i64 *(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.mul; }
inline native i64 *(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.mul; }
inline native i64 *(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.mul; }
inline native i64 *(i64 a, i16 b) { a;b;i64.mul; }
inline native i64 *(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.mul; }
inline native i64 *(i64 a, i64 b) { a;b;i64.mul; }
inline native i64 *(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.mul; }
inline native i64 *(i64 a, i8 b) { a;b;i64.mul; }
inline native i64 *(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.mul; }
inline native i64 *(i64 a, u16 b) { a;b;i64.mul; }
inline native i64 *(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.mul; }
inline native i64 *(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.mul; }
inline native i64 *(i64 a, u8 b) { a;b;i64.mul; }
inline native i64 *(i64* a) { a;i64.load; }
inline native i64 *(i8 a, i64 b) { a;b;i64.mul; }
inline native i64 *(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.mul; }
inline native i64 *(u16 a, i64 b) { a;b;i64.mul; }
inline native i64 *(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.mul; }
inline native i64 *(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.mul; }
inline native i64 *(u8 a, i64 b) { a;b;i64.mul; }
inline native i64 *(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.mul; }
inline native i64 +(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.add; }
inline native i64 +(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.add; }
inline native i64 +(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.add; }
inline native i64 +(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.add; }
inline native i64 +(i64 a, i64 b) { a;b;i64.add; }
inline native i64 +(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.add; }
inline native i64 +(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.add; }
inline native i64 +(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.add; }
inline native i64 +(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.add; }
inline native i64 +(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.add; }
inline native i64 +(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.add; }
inline native i64 +(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.add; }
inline native i64 +(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.add; }
inline native i64 -(f32* a, f32* b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(f32** a, f32** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(f32*** a, f32*** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(f32**** a, f32**** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(f32***** a, f32***** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(f32****** a, f32****** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(f64* a, f64* b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(f64** a, f64** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(f64*** a, f64*** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(f64**** a, f64**** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(f64***** a, f64***** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(f64****** a, f64****** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.sub; }
inline native i64 -(i16* a, i16* b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i16** a, i16** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i16*** a, i16*** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i16**** a, i16**** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i16***** a, i16***** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i16****** a, i16****** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.sub; }
inline native i64 -(i32* a, i32* b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i32** a, i32** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i32*** a, i32*** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i32**** a, i32**** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i32***** a, i32***** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i32****** a, i32****** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i64 a) { ;i32.const 0;a;i32.sub; }
inline native i64 -(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.sub; }
inline native i64 -(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.sub; }
inline native i64 -(i64 a, i64 b) { a;b;i64.sub; }
inline native i64 -(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.sub; }
inline native i64 -(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.sub; }
inline native i64 -(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.sub; }
inline native i64 -(i64* a, i64* b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i64** a, i64** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i64*** a, i64*** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i64**** a, i64**** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i64***** a, i64***** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i64****** a, i64****** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.sub; }
inline native i64 -(i8* a, i8* b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i8** a, i8** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i8*** a, i8*** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i8**** a, i8**** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i8***** a, i8***** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i8****** a, i8****** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.sub; }
inline native i64 -(u16* a, u16* b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(u16** a, u16** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(u16*** a, u16*** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(u16**** a, u16**** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(u16***** a, u16***** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(u16****** a, u16****** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.sub; }
inline native i64 -(u32* a, u32* b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(u32** a, u32** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(u32*** a, u32*** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(u32**** a, u32**** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(u32***** a, u32***** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(u32****** a, u32****** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(u64* a, u64* b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(u64** a, u64** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(u64*** a, u64*** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(u64**** a, u64**** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(u64***** a, u64***** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(u64****** a, u64****** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.sub; }
inline native i64 -(u8* a, u8* b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(u8** a, u8** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(u8*** a, u8*** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(u8**** a, u8**** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(u8***** a, u8***** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(u8****** a, u8****** b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native i64 <<(i64 a, i64 b) { a;b;i64.shl; }
inline native i64 <<<(i64 a, i64 b) { a;b;i64.rotl; }
inline native i64 >>(i64 a, i64 b) { a;b;i64.shr_s; }
inline native i64 >>>(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.shr; }
inline native i64 >>>(i64 a, i64 b) { a;b;i64.shr; }
inline native i64 >>>(i64 a, i64 b) { a;b;i64.shr_u; }
inline native i64 ^(i64 a, i64 b) { a;b;i64.xor; }
inline native i64 __builtin_clz(i64 a) { a;i64.clz; }
inline native i64 __builtin_ctz(i64 a) { a;i64.ctz; }
inline native i64 __builtin_ones(i64 a) { a;i64.popcnt; }
inline native i64 cast_i64(f32 a) { a;i64.trunc_sat_f32_s }
inline native i64 cast_i64(f32* a) { a;i64.extend_i32_u }
inline native i64 cast_i64(f32** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(f32*** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(f32**** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(f32***** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(f32****** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(f64 a) { a;i64.trunc_sat_f64_s }
inline native i64 cast_i64(f64* a) { a;i64.extend_i32_u }
inline native i64 cast_i64(f64** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(f64*** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(f64**** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(f64***** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(f64****** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(i16 a) { a; }
inline native i64 cast_i64(i16* a) { a;i64.extend_i32_u }
inline native i64 cast_i64(i16** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(i16*** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(i16**** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(i16***** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(i16****** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(i32 a) { a;i64.extend_i32_s }
inline native i64 cast_i64(i32* a) { a;i64.extend_i32_u }
inline native i64 cast_i64(i32** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(i32*** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(i32**** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(i32***** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(i32****** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(i64 a) { a; }
inline native i64 cast_i64(i64* a) { a;i64.extend_i32_u }
inline native i64 cast_i64(i64** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(i64*** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(i64**** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(i64***** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(i64****** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(i8 a) { a; }
inline native i64 cast_i64(i8* a) { a;i64.extend_i32_u }
inline native i64 cast_i64(i8** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(i8*** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(i8**** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(i8***** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(i8****** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(u16 a) { a; }
inline native i64 cast_i64(u16* a) { a;i64.extend_i32_u }
inline native i64 cast_i64(u16** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(u16*** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(u16**** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(u16***** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(u16****** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(u32 a) { a;i64.extend_i32_u }
inline native i64 cast_i64(u32* a) { a;i64.extend_i32_u }
inline native i64 cast_i64(u32** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(u32*** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(u32**** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(u32***** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(u32****** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(u64 a) { a; }
inline native i64 cast_i64(u64* a) { a;i64.extend_i32_u }
inline native i64 cast_i64(u64** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(u64*** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(u64**** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(u64***** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(u64****** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(u8 a) { a; }
inline native i64 cast_i64(u8* a) { a;i64.extend_i32_u }
inline native i64 cast_i64(u8** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(u8*** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(u8**** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(u8***** a) { a;i64.extend_i32_u }
inline native i64 cast_i64(u8****** a) { a;i64.extend_i32_u }
inline native i64 casti64(f32* a) { a;i64.extend_i32_s; }
inline native i64 casti64(f32** a) { a;i64.extend_i32_s; }
inline native i64 casti64(f32*** a) { a;i64.extend_i32_s; }
inline native i64 casti64(f32**** a) { a;i64.extend_i32_s; }
inline native i64 casti64(f32***** a) { a;i64.extend_i32_s; }
inline native i64 casti64(f32****** a) { a;i64.extend_i32_s; }
inline native i64 casti64(f64* a) { a;i64.extend_i32_s; }
inline native i64 casti64(f64** a) { a;i64.extend_i32_s; }
inline native i64 casti64(f64*** a) { a;i64.extend_i32_s; }
inline native i64 casti64(f64**** a) { a;i64.extend_i32_s; }
inline native i64 casti64(f64***** a) { a;i64.extend_i32_s; }
inline native i64 casti64(f64****** a) { a;i64.extend_i32_s; }
inline native i64 casti64(i16* a) { a;i64.extend_i32_s; }
inline native i64 casti64(i16** a) { a;i64.extend_i32_s; }
inline native i64 casti64(i16*** a) { a;i64.extend_i32_s; }
inline native i64 casti64(i16**** a) { a;i64.extend_i32_s; }
inline native i64 casti64(i16***** a) { a;i64.extend_i32_s; }
inline native i64 casti64(i16****** a) { a;i64.extend_i32_s; }
inline native i64 casti64(i32* a) { a;i64.extend_i32_s; }
inline native i64 casti64(i32** a) { a;i64.extend_i32_s; }
inline native i64 casti64(i32*** a) { a;i64.extend_i32_s; }
inline native i64 casti64(i32**** a) { a;i64.extend_i32_s; }
inline native i64 casti64(i32***** a) { a;i64.extend_i32_s; }
inline native i64 casti64(i32****** a) { a;i64.extend_i32_s; }
inline native i64 casti64(i64* a) { a;i64.extend_i32_s; }
inline native i64 casti64(i64** a) { a;i64.extend_i32_s; }
inline native i64 casti64(i64*** a) { a;i64.extend_i32_s; }
inline native i64 casti64(i64**** a) { a;i64.extend_i32_s; }
inline native i64 casti64(i64***** a) { a;i64.extend_i32_s; }
inline native i64 casti64(i64****** a) { a;i64.extend_i32_s; }
inline native i64 casti64(i8* a) { a;i64.extend_i32_s; }
inline native i64 casti64(i8** a) { a;i64.extend_i32_s; }
inline native i64 casti64(i8*** a) { a;i64.extend_i32_s; }
inline native i64 casti64(i8**** a) { a;i64.extend_i32_s; }
inline native i64 casti64(i8***** a) { a;i64.extend_i32_s; }
inline native i64 casti64(i8****** a) { a;i64.extend_i32_s; }
inline native i64 casti64(u16* a) { a;i64.extend_i32_s; }
inline native i64 casti64(u16** a) { a;i64.extend_i32_s; }
inline native i64 casti64(u16*** a) { a;i64.extend_i32_s; }
inline native i64 casti64(u16**** a) { a;i64.extend_i32_s; }
inline native i64 casti64(u16***** a) { a;i64.extend_i32_s; }
inline native i64 casti64(u16****** a) { a;i64.extend_i32_s; }
inline native i64 casti64(u32* a) { a;i64.extend_i32_s; }
inline native i64 casti64(u32** a) { a;i64.extend_i32_s; }
inline native i64 casti64(u32*** a) { a;i64.extend_i32_s; }
inline native i64 casti64(u32**** a) { a;i64.extend_i32_s; }
inline native i64 casti64(u32***** a) { a;i64.extend_i32_s; }
inline native i64 casti64(u32****** a) { a;i64.extend_i32_s; }
inline native i64 casti64(u64* a) { a;i64.extend_i32_s; }
inline native i64 casti64(u64** a) { a;i64.extend_i32_s; }
inline native i64 casti64(u64*** a) { a;i64.extend_i32_s; }
inline native i64 casti64(u64**** a) { a;i64.extend_i32_s; }
inline native i64 casti64(u64***** a) { a;i64.extend_i32_s; }
inline native i64 casti64(u64****** a) { a;i64.extend_i32_s; }
inline native i64 casti64(u8* a) { a;i64.extend_i32_s; }
inline native i64 casti64(u8** a) { a;i64.extend_i32_s; }
inline native i64 casti64(u8*** a) { a;i64.extend_i32_s; }
inline native i64 casti64(u8**** a) { a;i64.extend_i32_s; }
inline native i64 casti64(u8***** a) { a;i64.extend_i32_s; }
inline native i64 casti64(u8****** a) { a;i64.extend_i32_s; }
inline native i64 isNaN(f64 a) { a;global.set __isNaN64__;global.get __isNaN64__;get __isNaN64__;f64.ne; }
inline native i64 rotl(i64 a, i64 b) { a;b;i64.rotl; }
inline native i64 rotr(i64 a, i64 b) { a;b;i64.rotr; }
inline native i64 |(i64 a, i64 b) { a;b;i64.or; }
inline native i64 ~(i64 a) { a;i64.const -1;i64.xor; }
inline native i64* *(i64** a) { a;i32.load; }
inline native i64* *(i64** a) { a;i32.load;i32_u; }
inline native i64* +(i64* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native i64* +(i64* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native i64* +(i64* a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native i64* +(i64* a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native i64* +(i64* a, i32 b) { a;i32.const 8;i32.mul;i32.add; }
inline native i64* +(i64* a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native i64* +(i64* a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native i64* +(i64* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native i64* +(i64* a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native i64* +(i64* a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native i64* +(i64* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native i64* -(i64* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native i64* -(i64* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native i64* -(i64* a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native i64* -(i64* a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native i64* -(i64* a, i32 b) { a;i32.const 8;i32.mul;i32.sub; }
inline native i64* -(i64* a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native i64* -(i64* a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native i64* -(i64* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native i64* -(i64* a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native i64* -(i64* a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native i64* -(i64* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native i64* cast_i64*(f32 a) { a;i32.trunc_f32_u }
inline native i64* cast_i64*(f32* a) { a; }
inline native i64* cast_i64*(f32** a) { a; }
inline native i64* cast_i64*(f32*** a) { a; }
inline native i64* cast_i64*(f32**** a) { a; }
inline native i64* cast_i64*(f32***** a) { a; }
inline native i64* cast_i64*(f32****** a) { a; }
inline native i64* cast_i64*(f64 a) { a;i32.trunc_f64_u }
inline native i64* cast_i64*(f64* a) { a; }
inline native i64* cast_i64*(f64** a) { a; }
inline native i64* cast_i64*(f64*** a) { a; }
inline native i64* cast_i64*(f64**** a) { a; }
inline native i64* cast_i64*(f64***** a) { a; }
inline native i64* cast_i64*(f64****** a) { a; }
inline native i64* cast_i64*(i16 a) { a; }
inline native i64* cast_i64*(i16* a) { a; }
inline native i64* cast_i64*(i16** a) { a; }
inline native i64* cast_i64*(i16*** a) { a; }
inline native i64* cast_i64*(i16**** a) { a; }
inline native i64* cast_i64*(i16***** a) { a; }
inline native i64* cast_i64*(i16****** a) { a; }
inline native i64* cast_i64*(i32 a) { a; }
inline native i64* cast_i64*(i32* a) { a; }
inline native i64* cast_i64*(i32** a) { a; }
inline native i64* cast_i64*(i32*** a) { a; }
inline native i64* cast_i64*(i32**** a) { a; }
inline native i64* cast_i64*(i32***** a) { a; }
inline native i64* cast_i64*(i32****** a) { a; }
inline native i64* cast_i64*(i64 a) { a;i32.wrap_i64 }
inline native i64* cast_i64*(i64* a) { a; }
inline native i64* cast_i64*(i64** a) { a; }
inline native i64* cast_i64*(i64*** a) { a; }
inline native i64* cast_i64*(i64**** a) { a; }
inline native i64* cast_i64*(i64***** a) { a; }
inline native i64* cast_i64*(i64****** a) { a; }
inline native i64* cast_i64*(i8 a) { a; }
inline native i64* cast_i64*(i8* a) { a; }
inline native i64* cast_i64*(i8** a) { a; }
inline native i64* cast_i64*(i8*** a) { a; }
inline native i64* cast_i64*(i8**** a) { a; }
inline native i64* cast_i64*(i8***** a) { a; }
inline native i64* cast_i64*(i8****** a) { a; }
inline native i64* cast_i64*(u16 a) { a; }
inline native i64* cast_i64*(u16* a) { a; }
inline native i64* cast_i64*(u16** a) { a; }
inline native i64* cast_i64*(u16*** a) { a; }
inline native i64* cast_i64*(u16**** a) { a; }
inline native i64* cast_i64*(u16***** a) { a; }
inline native i64* cast_i64*(u16****** a) { a; }
inline native i64* cast_i64*(u32 a) { a; }
inline native i64* cast_i64*(u32* a) { a; }
inline native i64* cast_i64*(u32** a) { a; }
inline native i64* cast_i64*(u32*** a) { a; }
inline native i64* cast_i64*(u32**** a) { a; }
inline native i64* cast_i64*(u32***** a) { a; }
inline native i64* cast_i64*(u32****** a) { a; }
inline native i64* cast_i64*(u64 a) { a;i32.wrap_i64 }
inline native i64* cast_i64*(u64* a) { a; }
inline native i64* cast_i64*(u64** a) { a; }
inline native i64* cast_i64*(u64*** a) { a; }
inline native i64* cast_i64*(u64**** a) { a; }
inline native i64* cast_i64*(u64***** a) { a; }
inline native i64* cast_i64*(u64****** a) { a; }
inline native i64* cast_i64*(u8 a) { a; }
inline native i64* cast_i64*(u8* a) { a; }
inline native i64* cast_i64*(u8** a) { a; }
inline native i64* cast_i64*(u8*** a) { a; }
inline native i64* cast_i64*(u8**** a) { a; }
inline native i64* cast_i64*(u8***** a) { a; }
inline native i64* cast_i64*(u8****** a) { a; }
inline native i64* cast_i64*(void *a) { a; }
inline native i64* cast_i64*(void* a) { a; }
inline native i64* casti64*(f32* a) { a; }
inline native i64* casti64*(f32** a) { a; }
inline native i64* casti64*(f32*** a) { a; }
inline native i64* casti64*(f32**** a) { a; }
inline native i64* casti64*(f32***** a) { a; }
inline native i64* casti64*(f32****** a) { a; }
inline native i64* casti64*(f64* a) { a; }
inline native i64* casti64*(f64** a) { a; }
inline native i64* casti64*(f64*** a) { a; }
inline native i64* casti64*(f64**** a) { a; }
inline native i64* casti64*(f64***** a) { a; }
inline native i64* casti64*(f64****** a) { a; }
inline native i64* casti64*(i16* a) { a; }
inline native i64* casti64*(i16** a) { a; }
inline native i64* casti64*(i16*** a) { a; }
inline native i64* casti64*(i16**** a) { a; }
inline native i64* casti64*(i16***** a) { a; }
inline native i64* casti64*(i16****** a) { a; }
inline native i64* casti64*(i32* a) { a; }
inline native i64* casti64*(i32** a) { a; }
inline native i64* casti64*(i32*** a) { a; }
inline native i64* casti64*(i32**** a) { a; }
inline native i64* casti64*(i32***** a) { a; }
inline native i64* casti64*(i32****** a) { a; }
inline native i64* casti64*(i64* a) { a; }
inline native i64* casti64*(i64** a) { a; }
inline native i64* casti64*(i64*** a) { a; }
inline native i64* casti64*(i64**** a) { a; }
inline native i64* casti64*(i64***** a) { a; }
inline native i64* casti64*(i64****** a) { a; }
inline native i64* casti64*(i8* a) { a; }
inline native i64* casti64*(i8** a) { a; }
inline native i64* casti64*(i8*** a) { a; }
inline native i64* casti64*(i8**** a) { a; }
inline native i64* casti64*(i8***** a) { a; }
inline native i64* casti64*(i8****** a) { a; }
inline native i64* casti64*(u16* a) { a; }
inline native i64* casti64*(u16** a) { a; }
inline native i64* casti64*(u16*** a) { a; }
inline native i64* casti64*(u16**** a) { a; }
inline native i64* casti64*(u16***** a) { a; }
inline native i64* casti64*(u16****** a) { a; }
inline native i64* casti64*(u32* a) { a; }
inline native i64* casti64*(u32** a) { a; }
inline native i64* casti64*(u32*** a) { a; }
inline native i64* casti64*(u32**** a) { a; }
inline native i64* casti64*(u32***** a) { a; }
inline native i64* casti64*(u32****** a) { a; }
inline native i64* casti64*(u64* a) { a; }
inline native i64* casti64*(u64** a) { a; }
inline native i64* casti64*(u64*** a) { a; }
inline native i64* casti64*(u64**** a) { a; }
inline native i64* casti64*(u64***** a) { a; }
inline native i64* casti64*(u64****** a) { a; }
inline native i64* casti64*(u8* a) { a; }
inline native i64* casti64*(u8** a) { a; }
inline native i64* casti64*(u8*** a) { a; }
inline native i64* casti64*(u8**** a) { a; }
inline native i64* casti64*(u8***** a) { a; }
inline native i64* casti64*(u8****** a) { a; }
inline native i64** *(i64*** a) { a;i32.load; }
inline native i64** *(i64*** a) { a;i32.load;i32_u; }
inline native i64** +(i64** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native i64** +(i64** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native i64** +(i64** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native i64** +(i64** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i64** +(i64** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native i64** +(i64** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native i64** +(i64** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native i64** +(i64** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native i64** +(i64** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native i64** +(i64** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native i64** +(i64** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native i64** -(i64** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native i64** -(i64** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native i64** -(i64** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native i64** -(i64** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i64** -(i64** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native i64** -(i64** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native i64** -(i64** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native i64** -(i64** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native i64** -(i64** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native i64** -(i64** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native i64** -(i64** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native i64** cast_i64**(f32 a) { a;i32.trunc_f32_u }
inline native i64** cast_i64**(f32* a) { a; }
inline native i64** cast_i64**(f32** a) { a; }
inline native i64** cast_i64**(f32*** a) { a; }
inline native i64** cast_i64**(f32**** a) { a; }
inline native i64** cast_i64**(f32***** a) { a; }
inline native i64** cast_i64**(f32****** a) { a; }
inline native i64** cast_i64**(f64 a) { a;i32.trunc_f64_u }
inline native i64** cast_i64**(f64* a) { a; }
inline native i64** cast_i64**(f64** a) { a; }
inline native i64** cast_i64**(f64*** a) { a; }
inline native i64** cast_i64**(f64**** a) { a; }
inline native i64** cast_i64**(f64***** a) { a; }
inline native i64** cast_i64**(f64****** a) { a; }
inline native i64** cast_i64**(i16 a) { a; }
inline native i64** cast_i64**(i16* a) { a; }
inline native i64** cast_i64**(i16** a) { a; }
inline native i64** cast_i64**(i16*** a) { a; }
inline native i64** cast_i64**(i16**** a) { a; }
inline native i64** cast_i64**(i16***** a) { a; }
inline native i64** cast_i64**(i16****** a) { a; }
inline native i64** cast_i64**(i32 a) { a; }
inline native i64** cast_i64**(i32* a) { a; }
inline native i64** cast_i64**(i32** a) { a; }
inline native i64** cast_i64**(i32*** a) { a; }
inline native i64** cast_i64**(i32**** a) { a; }
inline native i64** cast_i64**(i32***** a) { a; }
inline native i64** cast_i64**(i32****** a) { a; }
inline native i64** cast_i64**(i64 a) { a;i32.wrap_i64 }
inline native i64** cast_i64**(i64* a) { a; }
inline native i64** cast_i64**(i64** a) { a; }
inline native i64** cast_i64**(i64*** a) { a; }
inline native i64** cast_i64**(i64**** a) { a; }
inline native i64** cast_i64**(i64***** a) { a; }
inline native i64** cast_i64**(i64****** a) { a; }
inline native i64** cast_i64**(i8 a) { a; }
inline native i64** cast_i64**(i8* a) { a; }
inline native i64** cast_i64**(i8** a) { a; }
inline native i64** cast_i64**(i8*** a) { a; }
inline native i64** cast_i64**(i8**** a) { a; }
inline native i64** cast_i64**(i8***** a) { a; }
inline native i64** cast_i64**(i8****** a) { a; }
inline native i64** cast_i64**(u16 a) { a; }
inline native i64** cast_i64**(u16* a) { a; }
inline native i64** cast_i64**(u16** a) { a; }
inline native i64** cast_i64**(u16*** a) { a; }
inline native i64** cast_i64**(u16**** a) { a; }
inline native i64** cast_i64**(u16***** a) { a; }
inline native i64** cast_i64**(u16****** a) { a; }
inline native i64** cast_i64**(u32 a) { a; }
inline native i64** cast_i64**(u32* a) { a; }
inline native i64** cast_i64**(u32** a) { a; }
inline native i64** cast_i64**(u32*** a) { a; }
inline native i64** cast_i64**(u32**** a) { a; }
inline native i64** cast_i64**(u32***** a) { a; }
inline native i64** cast_i64**(u32****** a) { a; }
inline native i64** cast_i64**(u64 a) { a;i32.wrap_i64 }
inline native i64** cast_i64**(u64* a) { a; }
inline native i64** cast_i64**(u64** a) { a; }
inline native i64** cast_i64**(u64*** a) { a; }
inline native i64** cast_i64**(u64**** a) { a; }
inline native i64** cast_i64**(u64***** a) { a; }
inline native i64** cast_i64**(u64****** a) { a; }
inline native i64** cast_i64**(u8 a) { a; }
inline native i64** cast_i64**(u8* a) { a; }
inline native i64** cast_i64**(u8** a) { a; }
inline native i64** cast_i64**(u8*** a) { a; }
inline native i64** cast_i64**(u8**** a) { a; }
inline native i64** cast_i64**(u8***** a) { a; }
inline native i64** cast_i64**(u8****** a) { a; }
inline native i64** cast_i64**(void *a) { a; }
inline native i64** cast_i64**(void** a) { a; }
inline native i64** casti64**(f32* a) { a; }
inline native i64** casti64**(f32** a) { a; }
inline native i64** casti64**(f32*** a) { a; }
inline native i64** casti64**(f32**** a) { a; }
inline native i64** casti64**(f32***** a) { a; }
inline native i64** casti64**(f32****** a) { a; }
inline native i64** casti64**(f64* a) { a; }
inline native i64** casti64**(f64** a) { a; }
inline native i64** casti64**(f64*** a) { a; }
inline native i64** casti64**(f64**** a) { a; }
inline native i64** casti64**(f64***** a) { a; }
inline native i64** casti64**(f64****** a) { a; }
inline native i64** casti64**(i16* a) { a; }
inline native i64** casti64**(i16** a) { a; }
inline native i64** casti64**(i16*** a) { a; }
inline native i64** casti64**(i16**** a) { a; }
inline native i64** casti64**(i16***** a) { a; }
inline native i64** casti64**(i16****** a) { a; }
inline native i64** casti64**(i32* a) { a; }
inline native i64** casti64**(i32** a) { a; }
inline native i64** casti64**(i32*** a) { a; }
inline native i64** casti64**(i32**** a) { a; }
inline native i64** casti64**(i32***** a) { a; }
inline native i64** casti64**(i32****** a) { a; }
inline native i64** casti64**(i64* a) { a; }
inline native i64** casti64**(i64** a) { a; }
inline native i64** casti64**(i64*** a) { a; }
inline native i64** casti64**(i64**** a) { a; }
inline native i64** casti64**(i64***** a) { a; }
inline native i64** casti64**(i64****** a) { a; }
inline native i64** casti64**(i8* a) { a; }
inline native i64** casti64**(i8** a) { a; }
inline native i64** casti64**(i8*** a) { a; }
inline native i64** casti64**(i8**** a) { a; }
inline native i64** casti64**(i8***** a) { a; }
inline native i64** casti64**(i8****** a) { a; }
inline native i64** casti64**(u16* a) { a; }
inline native i64** casti64**(u16** a) { a; }
inline native i64** casti64**(u16*** a) { a; }
inline native i64** casti64**(u16**** a) { a; }
inline native i64** casti64**(u16***** a) { a; }
inline native i64** casti64**(u16****** a) { a; }
inline native i64** casti64**(u32* a) { a; }
inline native i64** casti64**(u32** a) { a; }
inline native i64** casti64**(u32*** a) { a; }
inline native i64** casti64**(u32**** a) { a; }
inline native i64** casti64**(u32***** a) { a; }
inline native i64** casti64**(u32****** a) { a; }
inline native i64** casti64**(u64* a) { a; }
inline native i64** casti64**(u64** a) { a; }
inline native i64** casti64**(u64*** a) { a; }
inline native i64** casti64**(u64**** a) { a; }
inline native i64** casti64**(u64***** a) { a; }
inline native i64** casti64**(u64****** a) { a; }
inline native i64** casti64**(u8* a) { a; }
inline native i64** casti64**(u8** a) { a; }
inline native i64** casti64**(u8*** a) { a; }
inline native i64** casti64**(u8**** a) { a; }
inline native i64** casti64**(u8***** a) { a; }
inline native i64** casti64**(u8****** a) { a; }
inline native i64*** *(i64**** a) { a;i32.load; }
inline native i64*** *(i64**** a) { a;i32.load;i32_u; }
inline native i64*** +(i64*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native i64*** +(i64*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native i64*** +(i64*** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native i64*** +(i64*** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i64*** +(i64*** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native i64*** +(i64*** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native i64*** +(i64*** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native i64*** +(i64*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native i64*** +(i64*** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native i64*** +(i64*** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native i64*** +(i64*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native i64*** -(i64*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native i64*** -(i64*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native i64*** -(i64*** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native i64*** -(i64*** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i64*** -(i64*** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native i64*** -(i64*** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native i64*** -(i64*** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native i64*** -(i64*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native i64*** -(i64*** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native i64*** -(i64*** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native i64*** -(i64*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native i64*** cast_i64***(f32 a) { a;i32.trunc_f32_u }
inline native i64*** cast_i64***(f32* a) { a; }
inline native i64*** cast_i64***(f32** a) { a; }
inline native i64*** cast_i64***(f32*** a) { a; }
inline native i64*** cast_i64***(f32**** a) { a; }
inline native i64*** cast_i64***(f32***** a) { a; }
inline native i64*** cast_i64***(f32****** a) { a; }
inline native i64*** cast_i64***(f64 a) { a;i32.trunc_f64_u }
inline native i64*** cast_i64***(f64* a) { a; }
inline native i64*** cast_i64***(f64** a) { a; }
inline native i64*** cast_i64***(f64*** a) { a; }
inline native i64*** cast_i64***(f64**** a) { a; }
inline native i64*** cast_i64***(f64***** a) { a; }
inline native i64*** cast_i64***(f64****** a) { a; }
inline native i64*** cast_i64***(i16 a) { a; }
inline native i64*** cast_i64***(i16* a) { a; }
inline native i64*** cast_i64***(i16** a) { a; }
inline native i64*** cast_i64***(i16*** a) { a; }
inline native i64*** cast_i64***(i16**** a) { a; }
inline native i64*** cast_i64***(i16***** a) { a; }
inline native i64*** cast_i64***(i16****** a) { a; }
inline native i64*** cast_i64***(i32 a) { a; }
inline native i64*** cast_i64***(i32* a) { a; }
inline native i64*** cast_i64***(i32** a) { a; }
inline native i64*** cast_i64***(i32*** a) { a; }
inline native i64*** cast_i64***(i32**** a) { a; }
inline native i64*** cast_i64***(i32***** a) { a; }
inline native i64*** cast_i64***(i32****** a) { a; }
inline native i64*** cast_i64***(i64 a) { a;i32.wrap_i64 }
inline native i64*** cast_i64***(i64* a) { a; }
inline native i64*** cast_i64***(i64** a) { a; }
inline native i64*** cast_i64***(i64*** a) { a; }
inline native i64*** cast_i64***(i64**** a) { a; }
inline native i64*** cast_i64***(i64***** a) { a; }
inline native i64*** cast_i64***(i64****** a) { a; }
inline native i64*** cast_i64***(i8 a) { a; }
inline native i64*** cast_i64***(i8* a) { a; }
inline native i64*** cast_i64***(i8** a) { a; }
inline native i64*** cast_i64***(i8*** a) { a; }
inline native i64*** cast_i64***(i8**** a) { a; }
inline native i64*** cast_i64***(i8***** a) { a; }
inline native i64*** cast_i64***(i8****** a) { a; }
inline native i64*** cast_i64***(u16 a) { a; }
inline native i64*** cast_i64***(u16* a) { a; }
inline native i64*** cast_i64***(u16** a) { a; }
inline native i64*** cast_i64***(u16*** a) { a; }
inline native i64*** cast_i64***(u16**** a) { a; }
inline native i64*** cast_i64***(u16***** a) { a; }
inline native i64*** cast_i64***(u16****** a) { a; }
inline native i64*** cast_i64***(u32 a) { a; }
inline native i64*** cast_i64***(u32* a) { a; }
inline native i64*** cast_i64***(u32** a) { a; }
inline native i64*** cast_i64***(u32*** a) { a; }
inline native i64*** cast_i64***(u32**** a) { a; }
inline native i64*** cast_i64***(u32***** a) { a; }
inline native i64*** cast_i64***(u32****** a) { a; }
inline native i64*** cast_i64***(u64 a) { a;i32.wrap_i64 }
inline native i64*** cast_i64***(u64* a) { a; }
inline native i64*** cast_i64***(u64** a) { a; }
inline native i64*** cast_i64***(u64*** a) { a; }
inline native i64*** cast_i64***(u64**** a) { a; }
inline native i64*** cast_i64***(u64***** a) { a; }
inline native i64*** cast_i64***(u64****** a) { a; }
inline native i64*** cast_i64***(u8 a) { a; }
inline native i64*** cast_i64***(u8* a) { a; }
inline native i64*** cast_i64***(u8** a) { a; }
inline native i64*** cast_i64***(u8*** a) { a; }
inline native i64*** cast_i64***(u8**** a) { a; }
inline native i64*** cast_i64***(u8***** a) { a; }
inline native i64*** cast_i64***(u8****** a) { a; }
inline native i64*** cast_i64***(void *a) { a; }
inline native i64*** cast_i64***(void*** a) { a; }
inline native i64*** casti64***(f32* a) { a; }
inline native i64*** casti64***(f32** a) { a; }
inline native i64*** casti64***(f32*** a) { a; }
inline native i64*** casti64***(f32**** a) { a; }
inline native i64*** casti64***(f32***** a) { a; }
inline native i64*** casti64***(f32****** a) { a; }
inline native i64*** casti64***(f64* a) { a; }
inline native i64*** casti64***(f64** a) { a; }
inline native i64*** casti64***(f64*** a) { a; }
inline native i64*** casti64***(f64**** a) { a; }
inline native i64*** casti64***(f64***** a) { a; }
inline native i64*** casti64***(f64****** a) { a; }
inline native i64*** casti64***(i16* a) { a; }
inline native i64*** casti64***(i16** a) { a; }
inline native i64*** casti64***(i16*** a) { a; }
inline native i64*** casti64***(i16**** a) { a; }
inline native i64*** casti64***(i16***** a) { a; }
inline native i64*** casti64***(i16****** a) { a; }
inline native i64*** casti64***(i32* a) { a; }
inline native i64*** casti64***(i32** a) { a; }
inline native i64*** casti64***(i32*** a) { a; }
inline native i64*** casti64***(i32**** a) { a; }
inline native i64*** casti64***(i32***** a) { a; }
inline native i64*** casti64***(i32****** a) { a; }
inline native i64*** casti64***(i64* a) { a; }
inline native i64*** casti64***(i64** a) { a; }
inline native i64*** casti64***(i64*** a) { a; }
inline native i64*** casti64***(i64**** a) { a; }
inline native i64*** casti64***(i64***** a) { a; }
inline native i64*** casti64***(i64****** a) { a; }
inline native i64*** casti64***(i8* a) { a; }
inline native i64*** casti64***(i8** a) { a; }
inline native i64*** casti64***(i8*** a) { a; }
inline native i64*** casti64***(i8**** a) { a; }
inline native i64*** casti64***(i8***** a) { a; }
inline native i64*** casti64***(i8****** a) { a; }
inline native i64*** casti64***(u16* a) { a; }
inline native i64*** casti64***(u16** a) { a; }
inline native i64*** casti64***(u16*** a) { a; }
inline native i64*** casti64***(u16**** a) { a; }
inline native i64*** casti64***(u16***** a) { a; }
inline native i64*** casti64***(u16****** a) { a; }
inline native i64*** casti64***(u32* a) { a; }
inline native i64*** casti64***(u32** a) { a; }
inline native i64*** casti64***(u32*** a) { a; }
inline native i64*** casti64***(u32**** a) { a; }
inline native i64*** casti64***(u32***** a) { a; }
inline native i64*** casti64***(u32****** a) { a; }
inline native i64*** casti64***(u64* a) { a; }
inline native i64*** casti64***(u64** a) { a; }
inline native i64*** casti64***(u64*** a) { a; }
inline native i64*** casti64***(u64**** a) { a; }
inline native i64*** casti64***(u64***** a) { a; }
inline native i64*** casti64***(u64****** a) { a; }
inline native i64*** casti64***(u8* a) { a; }
inline native i64*** casti64***(u8** a) { a; }
inline native i64*** casti64***(u8*** a) { a; }
inline native i64*** casti64***(u8**** a) { a; }
inline native i64*** casti64***(u8***** a) { a; }
inline native i64*** casti64***(u8****** a) { a; }
inline native i64**** *(i64***** a) { a;i32.load; }
inline native i64**** *(i64***** a) { a;i32.load;i32_u; }
inline native i64**** +(i64**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native i64**** +(i64**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native i64**** +(i64**** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native i64**** +(i64**** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i64**** +(i64**** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native i64**** +(i64**** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native i64**** +(i64**** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native i64**** +(i64**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native i64**** +(i64**** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native i64**** +(i64**** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native i64**** +(i64**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native i64**** -(i64**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native i64**** -(i64**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native i64**** -(i64**** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native i64**** -(i64**** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i64**** -(i64**** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native i64**** -(i64**** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native i64**** -(i64**** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native i64**** -(i64**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native i64**** -(i64**** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native i64**** -(i64**** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native i64**** -(i64**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native i64**** cast_i64****(f32 a) { a;i32.trunc_f32_u }
inline native i64**** cast_i64****(f32* a) { a; }
inline native i64**** cast_i64****(f32** a) { a; }
inline native i64**** cast_i64****(f32*** a) { a; }
inline native i64**** cast_i64****(f32**** a) { a; }
inline native i64**** cast_i64****(f32***** a) { a; }
inline native i64**** cast_i64****(f32****** a) { a; }
inline native i64**** cast_i64****(f64 a) { a;i32.trunc_f64_u }
inline native i64**** cast_i64****(f64* a) { a; }
inline native i64**** cast_i64****(f64** a) { a; }
inline native i64**** cast_i64****(f64*** a) { a; }
inline native i64**** cast_i64****(f64**** a) { a; }
inline native i64**** cast_i64****(f64***** a) { a; }
inline native i64**** cast_i64****(f64****** a) { a; }
inline native i64**** cast_i64****(i16 a) { a; }
inline native i64**** cast_i64****(i16* a) { a; }
inline native i64**** cast_i64****(i16** a) { a; }
inline native i64**** cast_i64****(i16*** a) { a; }
inline native i64**** cast_i64****(i16**** a) { a; }
inline native i64**** cast_i64****(i16***** a) { a; }
inline native i64**** cast_i64****(i16****** a) { a; }
inline native i64**** cast_i64****(i32 a) { a; }
inline native i64**** cast_i64****(i32* a) { a; }
inline native i64**** cast_i64****(i32** a) { a; }
inline native i64**** cast_i64****(i32*** a) { a; }
inline native i64**** cast_i64****(i32**** a) { a; }
inline native i64**** cast_i64****(i32***** a) { a; }
inline native i64**** cast_i64****(i32****** a) { a; }
inline native i64**** cast_i64****(i64 a) { a;i32.wrap_i64 }
inline native i64**** cast_i64****(i64* a) { a; }
inline native i64**** cast_i64****(i64** a) { a; }
inline native i64**** cast_i64****(i64*** a) { a; }
inline native i64**** cast_i64****(i64**** a) { a; }
inline native i64**** cast_i64****(i64***** a) { a; }
inline native i64**** cast_i64****(i64****** a) { a; }
inline native i64**** cast_i64****(i8 a) { a; }
inline native i64**** cast_i64****(i8* a) { a; }
inline native i64**** cast_i64****(i8** a) { a; }
inline native i64**** cast_i64****(i8*** a) { a; }
inline native i64**** cast_i64****(i8**** a) { a; }
inline native i64**** cast_i64****(i8***** a) { a; }
inline native i64**** cast_i64****(i8****** a) { a; }
inline native i64**** cast_i64****(u16 a) { a; }
inline native i64**** cast_i64****(u16* a) { a; }
inline native i64**** cast_i64****(u16** a) { a; }
inline native i64**** cast_i64****(u16*** a) { a; }
inline native i64**** cast_i64****(u16**** a) { a; }
inline native i64**** cast_i64****(u16***** a) { a; }
inline native i64**** cast_i64****(u16****** a) { a; }
inline native i64**** cast_i64****(u32 a) { a; }
inline native i64**** cast_i64****(u32* a) { a; }
inline native i64**** cast_i64****(u32** a) { a; }
inline native i64**** cast_i64****(u32*** a) { a; }
inline native i64**** cast_i64****(u32**** a) { a; }
inline native i64**** cast_i64****(u32***** a) { a; }
inline native i64**** cast_i64****(u32****** a) { a; }
inline native i64**** cast_i64****(u64 a) { a;i32.wrap_i64 }
inline native i64**** cast_i64****(u64* a) { a; }
inline native i64**** cast_i64****(u64** a) { a; }
inline native i64**** cast_i64****(u64*** a) { a; }
inline native i64**** cast_i64****(u64**** a) { a; }
inline native i64**** cast_i64****(u64***** a) { a; }
inline native i64**** cast_i64****(u64****** a) { a; }
inline native i64**** cast_i64****(u8 a) { a; }
inline native i64**** cast_i64****(u8* a) { a; }
inline native i64**** cast_i64****(u8** a) { a; }
inline native i64**** cast_i64****(u8*** a) { a; }
inline native i64**** cast_i64****(u8**** a) { a; }
inline native i64**** cast_i64****(u8***** a) { a; }
inline native i64**** cast_i64****(u8****** a) { a; }
inline native i64**** cast_i64****(void *a) { a; }
inline native i64**** cast_i64****(void**** a) { a; }
inline native i64**** casti64****(f32* a) { a; }
inline native i64**** casti64****(f32** a) { a; }
inline native i64**** casti64****(f32*** a) { a; }
inline native i64**** casti64****(f32**** a) { a; }
inline native i64**** casti64****(f32***** a) { a; }
inline native i64**** casti64****(f32****** a) { a; }
inline native i64**** casti64****(f64* a) { a; }
inline native i64**** casti64****(f64** a) { a; }
inline native i64**** casti64****(f64*** a) { a; }
inline native i64**** casti64****(f64**** a) { a; }
inline native i64**** casti64****(f64***** a) { a; }
inline native i64**** casti64****(f64****** a) { a; }
inline native i64**** casti64****(i16* a) { a; }
inline native i64**** casti64****(i16** a) { a; }
inline native i64**** casti64****(i16*** a) { a; }
inline native i64**** casti64****(i16**** a) { a; }
inline native i64**** casti64****(i16***** a) { a; }
inline native i64**** casti64****(i16****** a) { a; }
inline native i64**** casti64****(i32* a) { a; }
inline native i64**** casti64****(i32** a) { a; }
inline native i64**** casti64****(i32*** a) { a; }
inline native i64**** casti64****(i32**** a) { a; }
inline native i64**** casti64****(i32***** a) { a; }
inline native i64**** casti64****(i32****** a) { a; }
inline native i64**** casti64****(i64* a) { a; }
inline native i64**** casti64****(i64** a) { a; }
inline native i64**** casti64****(i64*** a) { a; }
inline native i64**** casti64****(i64**** a) { a; }
inline native i64**** casti64****(i64***** a) { a; }
inline native i64**** casti64****(i64****** a) { a; }
inline native i64**** casti64****(i8* a) { a; }
inline native i64**** casti64****(i8** a) { a; }
inline native i64**** casti64****(i8*** a) { a; }
inline native i64**** casti64****(i8**** a) { a; }
inline native i64**** casti64****(i8***** a) { a; }
inline native i64**** casti64****(i8****** a) { a; }
inline native i64**** casti64****(u16* a) { a; }
inline native i64**** casti64****(u16** a) { a; }
inline native i64**** casti64****(u16*** a) { a; }
inline native i64**** casti64****(u16**** a) { a; }
inline native i64**** casti64****(u16***** a) { a; }
inline native i64**** casti64****(u16****** a) { a; }
inline native i64**** casti64****(u32* a) { a; }
inline native i64**** casti64****(u32** a) { a; }
inline native i64**** casti64****(u32*** a) { a; }
inline native i64**** casti64****(u32**** a) { a; }
inline native i64**** casti64****(u32***** a) { a; }
inline native i64**** casti64****(u32****** a) { a; }
inline native i64**** casti64****(u64* a) { a; }
inline native i64**** casti64****(u64** a) { a; }
inline native i64**** casti64****(u64*** a) { a; }
inline native i64**** casti64****(u64**** a) { a; }
inline native i64**** casti64****(u64***** a) { a; }
inline native i64**** casti64****(u64****** a) { a; }
inline native i64**** casti64****(u8* a) { a; }
inline native i64**** casti64****(u8** a) { a; }
inline native i64**** casti64****(u8*** a) { a; }
inline native i64**** casti64****(u8**** a) { a; }
inline native i64**** casti64****(u8***** a) { a; }
inline native i64**** casti64****(u8****** a) { a; }
inline native i64***** *(i64****** a) { a;i32.load; }
inline native i64***** *(i64****** a) { a;i32.load;i32_u; }
inline native i64***** +(i64***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native i64***** +(i64***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native i64***** +(i64***** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native i64***** +(i64***** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i64***** +(i64***** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native i64***** +(i64***** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native i64***** +(i64***** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native i64***** +(i64***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native i64***** +(i64***** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native i64***** +(i64***** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native i64***** +(i64***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native i64***** -(i64***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native i64***** -(i64***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native i64***** -(i64***** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native i64***** -(i64***** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i64***** -(i64***** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native i64***** -(i64***** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native i64***** -(i64***** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native i64***** -(i64***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native i64***** -(i64***** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native i64***** -(i64***** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native i64***** -(i64***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native i64***** cast_i64*****(f32 a) { a;i32.trunc_f32_u }
inline native i64***** cast_i64*****(f32* a) { a; }
inline native i64***** cast_i64*****(f32** a) { a; }
inline native i64***** cast_i64*****(f32*** a) { a; }
inline native i64***** cast_i64*****(f32**** a) { a; }
inline native i64***** cast_i64*****(f32***** a) { a; }
inline native i64***** cast_i64*****(f32****** a) { a; }
inline native i64***** cast_i64*****(f64 a) { a;i32.trunc_f64_u }
inline native i64***** cast_i64*****(f64* a) { a; }
inline native i64***** cast_i64*****(f64** a) { a; }
inline native i64***** cast_i64*****(f64*** a) { a; }
inline native i64***** cast_i64*****(f64**** a) { a; }
inline native i64***** cast_i64*****(f64***** a) { a; }
inline native i64***** cast_i64*****(f64****** a) { a; }
inline native i64***** cast_i64*****(i16 a) { a; }
inline native i64***** cast_i64*****(i16* a) { a; }
inline native i64***** cast_i64*****(i16** a) { a; }
inline native i64***** cast_i64*****(i16*** a) { a; }
inline native i64***** cast_i64*****(i16**** a) { a; }
inline native i64***** cast_i64*****(i16***** a) { a; }
inline native i64***** cast_i64*****(i16****** a) { a; }
inline native i64***** cast_i64*****(i32 a) { a; }
inline native i64***** cast_i64*****(i32* a) { a; }
inline native i64***** cast_i64*****(i32** a) { a; }
inline native i64***** cast_i64*****(i32*** a) { a; }
inline native i64***** cast_i64*****(i32**** a) { a; }
inline native i64***** cast_i64*****(i32***** a) { a; }
inline native i64***** cast_i64*****(i32****** a) { a; }
inline native i64***** cast_i64*****(i64 a) { a;i32.wrap_i64 }
inline native i64***** cast_i64*****(i64* a) { a; }
inline native i64***** cast_i64*****(i64** a) { a; }
inline native i64***** cast_i64*****(i64*** a) { a; }
inline native i64***** cast_i64*****(i64**** a) { a; }
inline native i64***** cast_i64*****(i64***** a) { a; }
inline native i64***** cast_i64*****(i64****** a) { a; }
inline native i64***** cast_i64*****(i8 a) { a; }
inline native i64***** cast_i64*****(i8* a) { a; }
inline native i64***** cast_i64*****(i8** a) { a; }
inline native i64***** cast_i64*****(i8*** a) { a; }
inline native i64***** cast_i64*****(i8**** a) { a; }
inline native i64***** cast_i64*****(i8***** a) { a; }
inline native i64***** cast_i64*****(i8****** a) { a; }
inline native i64***** cast_i64*****(u16 a) { a; }
inline native i64***** cast_i64*****(u16* a) { a; }
inline native i64***** cast_i64*****(u16** a) { a; }
inline native i64***** cast_i64*****(u16*** a) { a; }
inline native i64***** cast_i64*****(u16**** a) { a; }
inline native i64***** cast_i64*****(u16***** a) { a; }
inline native i64***** cast_i64*****(u16****** a) { a; }
inline native i64***** cast_i64*****(u32 a) { a; }
inline native i64***** cast_i64*****(u32* a) { a; }
inline native i64***** cast_i64*****(u32** a) { a; }
inline native i64***** cast_i64*****(u32*** a) { a; }
inline native i64***** cast_i64*****(u32**** a) { a; }
inline native i64***** cast_i64*****(u32***** a) { a; }
inline native i64***** cast_i64*****(u32****** a) { a; }
inline native i64***** cast_i64*****(u64 a) { a;i32.wrap_i64 }
inline native i64***** cast_i64*****(u64* a) { a; }
inline native i64***** cast_i64*****(u64** a) { a; }
inline native i64***** cast_i64*****(u64*** a) { a; }
inline native i64***** cast_i64*****(u64**** a) { a; }
inline native i64***** cast_i64*****(u64***** a) { a; }
inline native i64***** cast_i64*****(u64****** a) { a; }
inline native i64***** cast_i64*****(u8 a) { a; }
inline native i64***** cast_i64*****(u8* a) { a; }
inline native i64***** cast_i64*****(u8** a) { a; }
inline native i64***** cast_i64*****(u8*** a) { a; }
inline native i64***** cast_i64*****(u8**** a) { a; }
inline native i64***** cast_i64*****(u8***** a) { a; }
inline native i64***** cast_i64*****(u8****** a) { a; }
inline native i64***** cast_i64*****(void *a) { a; }
inline native i64***** cast_i64*****(void***** a) { a; }
inline native i64***** casti64*****(f32* a) { a; }
inline native i64***** casti64*****(f32** a) { a; }
inline native i64***** casti64*****(f32*** a) { a; }
inline native i64***** casti64*****(f32**** a) { a; }
inline native i64***** casti64*****(f32***** a) { a; }
inline native i64***** casti64*****(f32****** a) { a; }
inline native i64***** casti64*****(f64* a) { a; }
inline native i64***** casti64*****(f64** a) { a; }
inline native i64***** casti64*****(f64*** a) { a; }
inline native i64***** casti64*****(f64**** a) { a; }
inline native i64***** casti64*****(f64***** a) { a; }
inline native i64***** casti64*****(f64****** a) { a; }
inline native i64***** casti64*****(i16* a) { a; }
inline native i64***** casti64*****(i16** a) { a; }
inline native i64***** casti64*****(i16*** a) { a; }
inline native i64***** casti64*****(i16**** a) { a; }
inline native i64***** casti64*****(i16***** a) { a; }
inline native i64***** casti64*****(i16****** a) { a; }
inline native i64***** casti64*****(i32* a) { a; }
inline native i64***** casti64*****(i32** a) { a; }
inline native i64***** casti64*****(i32*** a) { a; }
inline native i64***** casti64*****(i32**** a) { a; }
inline native i64***** casti64*****(i32***** a) { a; }
inline native i64***** casti64*****(i32****** a) { a; }
inline native i64***** casti64*****(i64* a) { a; }
inline native i64***** casti64*****(i64** a) { a; }
inline native i64***** casti64*****(i64*** a) { a; }
inline native i64***** casti64*****(i64**** a) { a; }
inline native i64***** casti64*****(i64***** a) { a; }
inline native i64***** casti64*****(i64****** a) { a; }
inline native i64***** casti64*****(i8* a) { a; }
inline native i64***** casti64*****(i8** a) { a; }
inline native i64***** casti64*****(i8*** a) { a; }
inline native i64***** casti64*****(i8**** a) { a; }
inline native i64***** casti64*****(i8***** a) { a; }
inline native i64***** casti64*****(i8****** a) { a; }
inline native i64***** casti64*****(u16* a) { a; }
inline native i64***** casti64*****(u16** a) { a; }
inline native i64***** casti64*****(u16*** a) { a; }
inline native i64***** casti64*****(u16**** a) { a; }
inline native i64***** casti64*****(u16***** a) { a; }
inline native i64***** casti64*****(u16****** a) { a; }
inline native i64***** casti64*****(u32* a) { a; }
inline native i64***** casti64*****(u32** a) { a; }
inline native i64***** casti64*****(u32*** a) { a; }
inline native i64***** casti64*****(u32**** a) { a; }
inline native i64***** casti64*****(u32***** a) { a; }
inline native i64***** casti64*****(u32****** a) { a; }
inline native i64***** casti64*****(u64* a) { a; }
inline native i64***** casti64*****(u64** a) { a; }
inline native i64***** casti64*****(u64*** a) { a; }
inline native i64***** casti64*****(u64**** a) { a; }
inline native i64***** casti64*****(u64***** a) { a; }
inline native i64***** casti64*****(u64****** a) { a; }
inline native i64***** casti64*****(u8* a) { a; }
inline native i64***** casti64*****(u8** a) { a; }
inline native i64***** casti64*****(u8*** a) { a; }
inline native i64***** casti64*****(u8**** a) { a; }
inline native i64***** casti64*****(u8***** a) { a; }
inline native i64***** casti64*****(u8****** a) { a; }
inline native i64****** +(i64****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native i64****** +(i64****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native i64****** +(i64****** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native i64****** +(i64****** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i64****** +(i64****** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native i64****** +(i64****** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native i64****** +(i64****** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native i64****** +(i64****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native i64****** +(i64****** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native i64****** +(i64****** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native i64****** +(i64****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native i64****** -(i64****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native i64****** -(i64****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native i64****** -(i64****** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native i64****** -(i64****** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i64****** -(i64****** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native i64****** -(i64****** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native i64****** -(i64****** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native i64****** -(i64****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native i64****** -(i64****** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native i64****** -(i64****** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native i64****** -(i64****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native i64****** cast_i64******(f32 a) { a;i32.trunc_f32_u }
inline native i64****** cast_i64******(f32* a) { a; }
inline native i64****** cast_i64******(f32** a) { a; }
inline native i64****** cast_i64******(f32*** a) { a; }
inline native i64****** cast_i64******(f32**** a) { a; }
inline native i64****** cast_i64******(f32***** a) { a; }
inline native i64****** cast_i64******(f32****** a) { a; }
inline native i64****** cast_i64******(f64 a) { a;i32.trunc_f64_u }
inline native i64****** cast_i64******(f64* a) { a; }
inline native i64****** cast_i64******(f64** a) { a; }
inline native i64****** cast_i64******(f64*** a) { a; }
inline native i64****** cast_i64******(f64**** a) { a; }
inline native i64****** cast_i64******(f64***** a) { a; }
inline native i64****** cast_i64******(f64****** a) { a; }
inline native i64****** cast_i64******(i16 a) { a; }
inline native i64****** cast_i64******(i16* a) { a; }
inline native i64****** cast_i64******(i16** a) { a; }
inline native i64****** cast_i64******(i16*** a) { a; }
inline native i64****** cast_i64******(i16**** a) { a; }
inline native i64****** cast_i64******(i16***** a) { a; }
inline native i64****** cast_i64******(i16****** a) { a; }
inline native i64****** cast_i64******(i32 a) { a; }
inline native i64****** cast_i64******(i32* a) { a; }
inline native i64****** cast_i64******(i32** a) { a; }
inline native i64****** cast_i64******(i32*** a) { a; }
inline native i64****** cast_i64******(i32**** a) { a; }
inline native i64****** cast_i64******(i32***** a) { a; }
inline native i64****** cast_i64******(i32****** a) { a; }
inline native i64****** cast_i64******(i64 a) { a;i32.wrap_i64 }
inline native i64****** cast_i64******(i64* a) { a; }
inline native i64****** cast_i64******(i64** a) { a; }
inline native i64****** cast_i64******(i64*** a) { a; }
inline native i64****** cast_i64******(i64**** a) { a; }
inline native i64****** cast_i64******(i64***** a) { a; }
inline native i64****** cast_i64******(i64****** a) { a; }
inline native i64****** cast_i64******(i8 a) { a; }
inline native i64****** cast_i64******(i8* a) { a; }
inline native i64****** cast_i64******(i8** a) { a; }
inline native i64****** cast_i64******(i8*** a) { a; }
inline native i64****** cast_i64******(i8**** a) { a; }
inline native i64****** cast_i64******(i8***** a) { a; }
inline native i64****** cast_i64******(i8****** a) { a; }
inline native i64****** cast_i64******(u16 a) { a; }
inline native i64****** cast_i64******(u16* a) { a; }
inline native i64****** cast_i64******(u16** a) { a; }
inline native i64****** cast_i64******(u16*** a) { a; }
inline native i64****** cast_i64******(u16**** a) { a; }
inline native i64****** cast_i64******(u16***** a) { a; }
inline native i64****** cast_i64******(u16****** a) { a; }
inline native i64****** cast_i64******(u32 a) { a; }
inline native i64****** cast_i64******(u32* a) { a; }
inline native i64****** cast_i64******(u32** a) { a; }
inline native i64****** cast_i64******(u32*** a) { a; }
inline native i64****** cast_i64******(u32**** a) { a; }
inline native i64****** cast_i64******(u32***** a) { a; }
inline native i64****** cast_i64******(u32****** a) { a; }
inline native i64****** cast_i64******(u64 a) { a;i32.wrap_i64 }
inline native i64****** cast_i64******(u64* a) { a; }
inline native i64****** cast_i64******(u64** a) { a; }
inline native i64****** cast_i64******(u64*** a) { a; }
inline native i64****** cast_i64******(u64**** a) { a; }
inline native i64****** cast_i64******(u64***** a) { a; }
inline native i64****** cast_i64******(u64****** a) { a; }
inline native i64****** cast_i64******(u8 a) { a; }
inline native i64****** cast_i64******(u8* a) { a; }
inline native i64****** cast_i64******(u8** a) { a; }
inline native i64****** cast_i64******(u8*** a) { a; }
inline native i64****** cast_i64******(u8**** a) { a; }
inline native i64****** cast_i64******(u8***** a) { a; }
inline native i64****** cast_i64******(u8****** a) { a; }
inline native i64****** cast_i64******(void *a) { a; }
inline native i64****** cast_i64******(void****** a) { a; }
inline native i64****** casti64******(f32* a) { a; }
inline native i64****** casti64******(f32** a) { a; }
inline native i64****** casti64******(f32*** a) { a; }
inline native i64****** casti64******(f32**** a) { a; }
inline native i64****** casti64******(f32***** a) { a; }
inline native i64****** casti64******(f32****** a) { a; }
inline native i64****** casti64******(f64* a) { a; }
inline native i64****** casti64******(f64** a) { a; }
inline native i64****** casti64******(f64*** a) { a; }
inline native i64****** casti64******(f64**** a) { a; }
inline native i64****** casti64******(f64***** a) { a; }
inline native i64****** casti64******(f64****** a) { a; }
inline native i64****** casti64******(i16* a) { a; }
inline native i64****** casti64******(i16** a) { a; }
inline native i64****** casti64******(i16*** a) { a; }
inline native i64****** casti64******(i16**** a) { a; }
inline native i64****** casti64******(i16***** a) { a; }
inline native i64****** casti64******(i16****** a) { a; }
inline native i64****** casti64******(i32* a) { a; }
inline native i64****** casti64******(i32** a) { a; }
inline native i64****** casti64******(i32*** a) { a; }
inline native i64****** casti64******(i32**** a) { a; }
inline native i64****** casti64******(i32***** a) { a; }
inline native i64****** casti64******(i32****** a) { a; }
inline native i64****** casti64******(i64* a) { a; }
inline native i64****** casti64******(i64** a) { a; }
inline native i64****** casti64******(i64*** a) { a; }
inline native i64****** casti64******(i64**** a) { a; }
inline native i64****** casti64******(i64***** a) { a; }
inline native i64****** casti64******(i64****** a) { a; }
inline native i64****** casti64******(i8* a) { a; }
inline native i64****** casti64******(i8** a) { a; }
inline native i64****** casti64******(i8*** a) { a; }
inline native i64****** casti64******(i8**** a) { a; }
inline native i64****** casti64******(i8***** a) { a; }
inline native i64****** casti64******(i8****** a) { a; }
inline native i64****** casti64******(u16* a) { a; }
inline native i64****** casti64******(u16** a) { a; }
inline native i64****** casti64******(u16*** a) { a; }
inline native i64****** casti64******(u16**** a) { a; }
inline native i64****** casti64******(u16***** a) { a; }
inline native i64****** casti64******(u16****** a) { a; }
inline native i64****** casti64******(u32* a) { a; }
inline native i64****** casti64******(u32** a) { a; }
inline native i64****** casti64******(u32*** a) { a; }
inline native i64****** casti64******(u32**** a) { a; }
inline native i64****** casti64******(u32***** a) { a; }
inline native i64****** casti64******(u32****** a) { a; }
inline native i64****** casti64******(u64* a) { a; }
inline native i64****** casti64******(u64** a) { a; }
inline native i64****** casti64******(u64*** a) { a; }
inline native i64****** casti64******(u64**** a) { a; }
inline native i64****** casti64******(u64***** a) { a; }
inline native i64****** casti64******(u64****** a) { a; }
inline native i64****** casti64******(u8* a) { a; }
inline native i64****** casti64******(u8** a) { a; }
inline native i64****** casti64******(u8*** a) { a; }
inline native i64****** casti64******(u8**** a) { a; }
inline native i64****** casti64******(u8***** a) { a; }
inline native i64****** casti64******(u8****** a) { a; }
inline native i8 %(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.rem_s;i32.extend8_s; }
inline native i8 &(i8 a, i8 b) { a;b;i32.and; }
inline native i8 *(i8 a, i8 b) { a;b;i32.mul;i32.extend8_s; }
inline native i8 *(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.mul; }
inline native i8 *(i8* a) { a;i32.load8_s; }
inline native i8 +(i8 a, i8 b) { a;b;i32.add;i32.extend8_s; }
inline native i8 +(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.add; }
inline native i8 -(i8 a) { ;i32.const 0;a;i32.sub; }
inline native i8 -(i8 a, i8 b) { a;b;i32.sub;i32.extend8_s; }
inline native i8 -(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.sub; }
inline native i8 <<(i8 a, i8 b) { a;b;i32.shl; }
inline native i8 <<<(i8 a, i8 b) { a;b;i32.rotl; }
inline native i8 >>(i8 a, i8 b) { a;b;i32.shr_s; }
inline native i8 >>>(i8 a, i8 b) { a;b;i32.shr; }
inline native i8 ^(i8 a, i8 b) { a;b;i32.xor; }
inline native i8 __builtin_clz(i8 a) { a;i32.const 0b11111111;i32.and;i32.clz;i32.const 24;i32.sub; }
inline native i8 __builtin_ctz(i8 a) { a;i32.const 0b11111111111111111111111100000000;i32.or;i32.ctz; }
inline native i8 __builtin_ones(i8 a) { a;i32.const 0b11111111;i32.and;i32.popcnt; }
inline native i8 cast_i8(f32 a) { a;i32.trunc_sat_f32_s }
inline native i8 cast_i8(f32* a) { a; }
inline native i8 cast_i8(f32** a) { a; }
inline native i8 cast_i8(f32*** a) { a; }
inline native i8 cast_i8(f32**** a) { a; }
inline native i8 cast_i8(f32***** a) { a; }
inline native i8 cast_i8(f32****** a) { a; }
inline native i8 cast_i8(f64 a) { a;i32.trunc_sat_f64_s }
inline native i8 cast_i8(f64* a) { a; }
inline native i8 cast_i8(f64** a) { a; }
inline native i8 cast_i8(f64*** a) { a; }
inline native i8 cast_i8(f64**** a) { a; }
inline native i8 cast_i8(f64***** a) { a; }
inline native i8 cast_i8(f64****** a) { a; }
inline native i8 cast_i8(i16 a) { a;i32.const 0xFF;i32.and }
inline native i8 cast_i8(i16* a) { a; }
inline native i8 cast_i8(i16** a) { a; }
inline native i8 cast_i8(i16*** a) { a; }
inline native i8 cast_i8(i16**** a) { a; }
inline native i8 cast_i8(i16***** a) { a; }
inline native i8 cast_i8(i16****** a) { a; }
inline native i8 cast_i8(i32 a) { a;i32.const 0xFF;i32.and }
inline native i8 cast_i8(i32* a) { a; }
inline native i8 cast_i8(i32** a) { a; }
inline native i8 cast_i8(i32*** a) { a; }
inline native i8 cast_i8(i32**** a) { a; }
inline native i8 cast_i8(i32***** a) { a; }
inline native i8 cast_i8(i32****** a) { a; }
inline native i8 cast_i8(i64 a) { a;i32.const 0xFF;i32.and }
inline native i8 cast_i8(i64* a) { a; }
inline native i8 cast_i8(i64** a) { a; }
inline native i8 cast_i8(i64*** a) { a; }
inline native i8 cast_i8(i64**** a) { a; }
inline native i8 cast_i8(i64***** a) { a; }
inline native i8 cast_i8(i64****** a) { a; }
inline native i8 cast_i8(i8 a) { a; }
inline native i8 cast_i8(i8* a) { a; }
inline native i8 cast_i8(i8** a) { a; }
inline native i8 cast_i8(i8*** a) { a; }
inline native i8 cast_i8(i8**** a) { a; }
inline native i8 cast_i8(i8***** a) { a; }
inline native i8 cast_i8(i8****** a) { a; }
inline native i8 cast_i8(u16 a) { a;i32.const 0xFF;i32.and }
inline native i8 cast_i8(u16* a) { a; }
inline native i8 cast_i8(u16** a) { a; }
inline native i8 cast_i8(u16*** a) { a; }
inline native i8 cast_i8(u16**** a) { a; }
inline native i8 cast_i8(u16***** a) { a; }
inline native i8 cast_i8(u16****** a) { a; }
inline native i8 cast_i8(u32 a) { a;i32.const 0xFF;i32.and }
inline native i8 cast_i8(u32* a) { a; }
inline native i8 cast_i8(u32** a) { a; }
inline native i8 cast_i8(u32*** a) { a; }
inline native i8 cast_i8(u32**** a) { a; }
inline native i8 cast_i8(u32***** a) { a; }
inline native i8 cast_i8(u32****** a) { a; }
inline native i8 cast_i8(u64 a) { a;i32.const 0xFF;i32.and }
inline native i8 cast_i8(u64* a) { a; }
inline native i8 cast_i8(u64** a) { a; }
inline native i8 cast_i8(u64*** a) { a; }
inline native i8 cast_i8(u64**** a) { a; }
inline native i8 cast_i8(u64***** a) { a; }
inline native i8 cast_i8(u64****** a) { a; }
inline native i8 cast_i8(u8 a) { a; }
inline native i8 cast_i8(u8* a) { a; }
inline native i8 cast_i8(u8** a) { a; }
inline native i8 cast_i8(u8*** a) { a; }
inline native i8 cast_i8(u8**** a) { a; }
inline native i8 cast_i8(u8***** a) { a; }
inline native i8 cast_i8(u8****** a) { a; }
inline native i8 casti8(f32* a) { a;i32.extend8_s; }
inline native i8 casti8(f32** a) { a;i32.extend8_s; }
inline native i8 casti8(f32*** a) { a;i32.extend8_s; }
inline native i8 casti8(f32**** a) { a;i32.extend8_s; }
inline native i8 casti8(f32***** a) { a;i32.extend8_s; }
inline native i8 casti8(f32****** a) { a;i32.extend8_s; }
inline native i8 casti8(f64* a) { a;i32.extend8_s; }
inline native i8 casti8(f64** a) { a;i32.extend8_s; }
inline native i8 casti8(f64*** a) { a;i32.extend8_s; }
inline native i8 casti8(f64**** a) { a;i32.extend8_s; }
inline native i8 casti8(f64***** a) { a;i32.extend8_s; }
inline native i8 casti8(f64****** a) { a;i32.extend8_s; }
inline native i8 casti8(i16* a) { a;i32.extend8_s; }
inline native i8 casti8(i16** a) { a;i32.extend8_s; }
inline native i8 casti8(i16*** a) { a;i32.extend8_s; }
inline native i8 casti8(i16**** a) { a;i32.extend8_s; }
inline native i8 casti8(i16***** a) { a;i32.extend8_s; }
inline native i8 casti8(i16****** a) { a;i32.extend8_s; }
inline native i8 casti8(i32* a) { a;i32.extend8_s; }
inline native i8 casti8(i32** a) { a;i32.extend8_s; }
inline native i8 casti8(i32*** a) { a;i32.extend8_s; }
inline native i8 casti8(i32**** a) { a;i32.extend8_s; }
inline native i8 casti8(i32***** a) { a;i32.extend8_s; }
inline native i8 casti8(i32****** a) { a;i32.extend8_s; }
inline native i8 casti8(i64* a) { a;i32.extend8_s; }
inline native i8 casti8(i64** a) { a;i32.extend8_s; }
inline native i8 casti8(i64*** a) { a;i32.extend8_s; }
inline native i8 casti8(i64**** a) { a;i32.extend8_s; }
inline native i8 casti8(i64***** a) { a;i32.extend8_s; }
inline native i8 casti8(i64****** a) { a;i32.extend8_s; }
inline native i8 casti8(i8* a) { a;i32.extend8_s; }
inline native i8 casti8(i8** a) { a;i32.extend8_s; }
inline native i8 casti8(i8*** a) { a;i32.extend8_s; }
inline native i8 casti8(i8**** a) { a;i32.extend8_s; }
inline native i8 casti8(i8***** a) { a;i32.extend8_s; }
inline native i8 casti8(i8****** a) { a;i32.extend8_s; }
inline native i8 casti8(u16* a) { a;i32.extend8_s; }
inline native i8 casti8(u16** a) { a;i32.extend8_s; }
inline native i8 casti8(u16*** a) { a;i32.extend8_s; }
inline native i8 casti8(u16**** a) { a;i32.extend8_s; }
inline native i8 casti8(u16***** a) { a;i32.extend8_s; }
inline native i8 casti8(u16****** a) { a;i32.extend8_s; }
inline native i8 casti8(u32* a) { a;i32.extend8_s; }
inline native i8 casti8(u32** a) { a;i32.extend8_s; }
inline native i8 casti8(u32*** a) { a;i32.extend8_s; }
inline native i8 casti8(u32**** a) { a;i32.extend8_s; }
inline native i8 casti8(u32***** a) { a;i32.extend8_s; }
inline native i8 casti8(u32****** a) { a;i32.extend8_s; }
inline native i8 casti8(u64* a) { a;i32.extend8_s; }
inline native i8 casti8(u64** a) { a;i32.extend8_s; }
inline native i8 casti8(u64*** a) { a;i32.extend8_s; }
inline native i8 casti8(u64**** a) { a;i32.extend8_s; }
inline native i8 casti8(u64***** a) { a;i32.extend8_s; }
inline native i8 casti8(u64****** a) { a;i32.extend8_s; }
inline native i8 casti8(u8* a) { a;i32.extend8_s; }
inline native i8 casti8(u8** a) { a;i32.extend8_s; }
inline native i8 casti8(u8*** a) { a;i32.extend8_s; }
inline native i8 casti8(u8**** a) { a;i32.extend8_s; }
inline native i8 casti8(u8***** a) { a;i32.extend8_s; }
inline native i8 casti8(u8****** a) { a;i32.extend8_s; }
inline native i8 rotl(i8 a, i8 b) { local ;i32 temp;a;i32.const 255;i32.and;local.get b;i32.const 7;i32.and;i32.rotl;local.tee temp;local.get temp;i32.const 8;i32.shr_u;i32.or;i32.const 255;i32.and; }
inline native i8 rotr(i8 a, i8 b) { local ;i32 temp;a;i32.const 255;i32.and;local.get b;i32.const 7;i32.and;i32.rotr;local.tee temp;local.get temp;i32.const 24;i32.shr_u;i32.or;i32.const 255;i32.and; }
inline native i8 |(i8 a, i8 b) { a;b;i32.or; }
inline native i8 ~(i8 a) { a;i8.const -1;i8.xor; }
inline native i8* *(i8** a) { a;i32.load; }
inline native i8* +(i8* a, f32 b) { a;b;i32.trunc_f32_s;i32.add; }
inline native i8* +(i8* a, f64 b) { a;b;i32.trunc_f64_s;i32.add; }
inline native i8* +(i8* a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native i8* +(i8* a, i32 b) { a;b;i32.add; }
inline native i8* +(i8* a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native i8* +(i8* a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native i8* +(i8* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native i8* +(i8* a, u32 b) { a;b;i32.add; }
inline native i8* +(i8* a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native i8* +(i8* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native i8* +(i8*a,i8 b){a;b;i32.add;}
inline native i8* -(i8* a, f32 b) { a;b;i32.trunc_f32_s;i32.sub; }
inline native i8* -(i8* a, f64 b) { a;b;i32.trunc_f64_s;i32.sub; }
inline native i8* -(i8* a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native i8* -(i8* a, i32 b) { a;b;i32.sub; }
inline native i8* -(i8* a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native i8* -(i8* a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native i8* -(i8* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native i8* -(i8* a, u32 b) { a;b;i32.sub; }
inline native i8* -(i8* a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native i8* -(i8* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native i8* cast_i8*(f32 a) { a;i32.trunc_f32_u }
inline native i8* cast_i8*(f32* a) { a; }
inline native i8* cast_i8*(f32** a) { a; }
inline native i8* cast_i8*(f32*** a) { a; }
inline native i8* cast_i8*(f32**** a) { a; }
inline native i8* cast_i8*(f32***** a) { a; }
inline native i8* cast_i8*(f32****** a) { a; }
inline native i8* cast_i8*(f64 a) { a;i32.trunc_f64_u }
inline native i8* cast_i8*(f64* a) { a; }
inline native i8* cast_i8*(f64** a) { a; }
inline native i8* cast_i8*(f64*** a) { a; }
inline native i8* cast_i8*(f64**** a) { a; }
inline native i8* cast_i8*(f64***** a) { a; }
inline native i8* cast_i8*(f64****** a) { a; }
inline native i8* cast_i8*(i16 a) { a; }
inline native i8* cast_i8*(i16* a) { a; }
inline native i8* cast_i8*(i16** a) { a; }
inline native i8* cast_i8*(i16*** a) { a; }
inline native i8* cast_i8*(i16**** a) { a; }
inline native i8* cast_i8*(i16***** a) { a; }
inline native i8* cast_i8*(i16****** a) { a; }
inline native i8* cast_i8*(i32 a) { a; }
inline native i8* cast_i8*(i32* a) { a; }
inline native i8* cast_i8*(i32** a) { a; }
inline native i8* cast_i8*(i32*** a) { a; }
inline native i8* cast_i8*(i32**** a) { a; }
inline native i8* cast_i8*(i32***** a) { a; }
inline native i8* cast_i8*(i32****** a) { a; }
inline native i8* cast_i8*(i64 a) { a;i32.wrap_i64 }
inline native i8* cast_i8*(i64* a) { a; }
inline native i8* cast_i8*(i64** a) { a; }
inline native i8* cast_i8*(i64*** a) { a; }
inline native i8* cast_i8*(i64**** a) { a; }
inline native i8* cast_i8*(i64***** a) { a; }
inline native i8* cast_i8*(i64****** a) { a; }
inline native i8* cast_i8*(i8 a) { a; }
inline native i8* cast_i8*(i8* a) { a; }
inline native i8* cast_i8*(i8** a) { a; }
inline native i8* cast_i8*(i8*** a) { a; }
inline native i8* cast_i8*(i8**** a) { a; }
inline native i8* cast_i8*(i8***** a) { a; }
inline native i8* cast_i8*(i8****** a) { a; }
inline native i8* cast_i8*(u16 a) { a; }
inline native i8* cast_i8*(u16* a) { a; }
inline native i8* cast_i8*(u16** a) { a; }
inline native i8* cast_i8*(u16*** a) { a; }
inline native i8* cast_i8*(u16**** a) { a; }
inline native i8* cast_i8*(u16***** a) { a; }
inline native i8* cast_i8*(u16****** a) { a; }
inline native i8* cast_i8*(u32 a) { a; }
inline native i8* cast_i8*(u32* a) { a; }
inline native i8* cast_i8*(u32** a) { a; }
inline native i8* cast_i8*(u32*** a) { a; }
inline native i8* cast_i8*(u32**** a) { a; }
inline native i8* cast_i8*(u32***** a) { a; }
inline native i8* cast_i8*(u32****** a) { a; }
inline native i8* cast_i8*(u64 a) { a;i32.wrap_i64 }
inline native i8* cast_i8*(u64* a) { a; }
inline native i8* cast_i8*(u64** a) { a; }
inline native i8* cast_i8*(u64*** a) { a; }
inline native i8* cast_i8*(u64**** a) { a; }
inline native i8* cast_i8*(u64***** a) { a; }
inline native i8* cast_i8*(u64****** a) { a; }
inline native i8* cast_i8*(u8 a) { a; }
inline native i8* cast_i8*(u8* a) { a; }
inline native i8* cast_i8*(u8** a) { a; }
inline native i8* cast_i8*(u8*** a) { a; }
inline native i8* cast_i8*(u8**** a) { a; }
inline native i8* cast_i8*(u8***** a) { a; }
inline native i8* cast_i8*(u8****** a) { a; }
inline native i8* cast_i8*(void *a) { a; }
inline native i8* cast_i8*(void* a) { a; }
inline native i8* casti8*(f32* a) { a; }
inline native i8* casti8*(f32** a) { a; }
inline native i8* casti8*(f32*** a) { a; }
inline native i8* casti8*(f32**** a) { a; }
inline native i8* casti8*(f32***** a) { a; }
inline native i8* casti8*(f32****** a) { a; }
inline native i8* casti8*(f64* a) { a; }
inline native i8* casti8*(f64** a) { a; }
inline native i8* casti8*(f64*** a) { a; }
inline native i8* casti8*(f64**** a) { a; }
inline native i8* casti8*(f64***** a) { a; }
inline native i8* casti8*(f64****** a) { a; }
inline native i8* casti8*(i16* a) { a; }
inline native i8* casti8*(i16** a) { a; }
inline native i8* casti8*(i16*** a) { a; }
inline native i8* casti8*(i16**** a) { a; }
inline native i8* casti8*(i16***** a) { a; }
inline native i8* casti8*(i16****** a) { a; }
inline native i8* casti8*(i32* a) { a; }
inline native i8* casti8*(i32** a) { a; }
inline native i8* casti8*(i32*** a) { a; }
inline native i8* casti8*(i32**** a) { a; }
inline native i8* casti8*(i32***** a) { a; }
inline native i8* casti8*(i32****** a) { a; }
inline native i8* casti8*(i64* a) { a; }
inline native i8* casti8*(i64** a) { a; }
inline native i8* casti8*(i64*** a) { a; }
inline native i8* casti8*(i64**** a) { a; }
inline native i8* casti8*(i64***** a) { a; }
inline native i8* casti8*(i64****** a) { a; }
inline native i8* casti8*(i8* a) { a; }
inline native i8* casti8*(i8** a) { a; }
inline native i8* casti8*(i8*** a) { a; }
inline native i8* casti8*(i8**** a) { a; }
inline native i8* casti8*(i8***** a) { a; }
inline native i8* casti8*(i8****** a) { a; }
inline native i8* casti8*(u16* a) { a; }
inline native i8* casti8*(u16** a) { a; }
inline native i8* casti8*(u16*** a) { a; }
inline native i8* casti8*(u16**** a) { a; }
inline native i8* casti8*(u16***** a) { a; }
inline native i8* casti8*(u16****** a) { a; }
inline native i8* casti8*(u32* a) { a; }
inline native i8* casti8*(u32** a) { a; }
inline native i8* casti8*(u32*** a) { a; }
inline native i8* casti8*(u32**** a) { a; }
inline native i8* casti8*(u32***** a) { a; }
inline native i8* casti8*(u32****** a) { a; }
inline native i8* casti8*(u64* a) { a; }
inline native i8* casti8*(u64** a) { a; }
inline native i8* casti8*(u64*** a) { a; }
inline native i8* casti8*(u64**** a) { a; }
inline native i8* casti8*(u64***** a) { a; }
inline native i8* casti8*(u64****** a) { a; }
inline native i8* casti8*(u8* a) { a; }
inline native i8* casti8*(u8** a) { a; }
inline native i8* casti8*(u8*** a) { a; }
inline native i8* casti8*(u8**** a) { a; }
inline native i8* casti8*(u8***** a) { a; }
inline native i8* casti8*(u8****** a) { a; }
inline native i8** *(i8*** a) { a;i32.load; }
inline native i8** +(i8** a, f32 b) { a;b;i32.trunc_f32_s;i32.add; }
inline native i8** +(i8** a, f64 b) { a;b;i32.trunc_f64_s;i32.add; }
inline native i8** +(i8** a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native i8** +(i8** a, i32 b) { a;b;i32.add; }
inline native i8** +(i8** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i8** +(i8** a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native i8** +(i8** a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native i8** +(i8** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native i8** +(i8** a, u32 b) { a;b;i32.add; }
inline native i8** +(i8** a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native i8** +(i8** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native i8** -(i8** a, f32 b) { a;b;i32.trunc_f32_s;i32.sub; }
inline native i8** -(i8** a, f64 b) { a;b;i32.trunc_f64_s;i32.sub; }
inline native i8** -(i8** a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native i8** -(i8** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i8** -(i8** a, i32 b) { a;b;i32.sub; }
inline native i8** -(i8** a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native i8** -(i8** a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native i8** -(i8** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native i8** -(i8** a, u32 b) { a;b;i32.sub; }
inline native i8** -(i8** a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native i8** -(i8** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native i8** cast_i8**(f32 a) { a;i32.trunc_f32_u }
inline native i8** cast_i8**(f32* a) { a; }
inline native i8** cast_i8**(f32** a) { a; }
inline native i8** cast_i8**(f32*** a) { a; }
inline native i8** cast_i8**(f32**** a) { a; }
inline native i8** cast_i8**(f32***** a) { a; }
inline native i8** cast_i8**(f32****** a) { a; }
inline native i8** cast_i8**(f64 a) { a;i32.trunc_f64_u }
inline native i8** cast_i8**(f64* a) { a; }
inline native i8** cast_i8**(f64** a) { a; }
inline native i8** cast_i8**(f64*** a) { a; }
inline native i8** cast_i8**(f64**** a) { a; }
inline native i8** cast_i8**(f64***** a) { a; }
inline native i8** cast_i8**(f64****** a) { a; }
inline native i8** cast_i8**(i16 a) { a; }
inline native i8** cast_i8**(i16* a) { a; }
inline native i8** cast_i8**(i16** a) { a; }
inline native i8** cast_i8**(i16*** a) { a; }
inline native i8** cast_i8**(i16**** a) { a; }
inline native i8** cast_i8**(i16***** a) { a; }
inline native i8** cast_i8**(i16****** a) { a; }
inline native i8** cast_i8**(i32 a) { a; }
inline native i8** cast_i8**(i32* a) { a; }
inline native i8** cast_i8**(i32** a) { a; }
inline native i8** cast_i8**(i32*** a) { a; }
inline native i8** cast_i8**(i32**** a) { a; }
inline native i8** cast_i8**(i32***** a) { a; }
inline native i8** cast_i8**(i32****** a) { a; }
inline native i8** cast_i8**(i64 a) { a;i32.wrap_i64 }
inline native i8** cast_i8**(i64* a) { a; }
inline native i8** cast_i8**(i64** a) { a; }
inline native i8** cast_i8**(i64*** a) { a; }
inline native i8** cast_i8**(i64**** a) { a; }
inline native i8** cast_i8**(i64***** a) { a; }
inline native i8** cast_i8**(i64****** a) { a; }
inline native i8** cast_i8**(i8 a) { a; }
inline native i8** cast_i8**(i8* a) { a; }
inline native i8** cast_i8**(i8** a) { a; }
inline native i8** cast_i8**(i8*** a) { a; }
inline native i8** cast_i8**(i8**** a) { a; }
inline native i8** cast_i8**(i8***** a) { a; }
inline native i8** cast_i8**(i8****** a) { a; }
inline native i8** cast_i8**(u16 a) { a; }
inline native i8** cast_i8**(u16* a) { a; }
inline native i8** cast_i8**(u16** a) { a; }
inline native i8** cast_i8**(u16*** a) { a; }
inline native i8** cast_i8**(u16**** a) { a; }
inline native i8** cast_i8**(u16***** a) { a; }
inline native i8** cast_i8**(u16****** a) { a; }
inline native i8** cast_i8**(u32 a) { a; }
inline native i8** cast_i8**(u32* a) { a; }
inline native i8** cast_i8**(u32** a) { a; }
inline native i8** cast_i8**(u32*** a) { a; }
inline native i8** cast_i8**(u32**** a) { a; }
inline native i8** cast_i8**(u32***** a) { a; }
inline native i8** cast_i8**(u32****** a) { a; }
inline native i8** cast_i8**(u64 a) { a;i32.wrap_i64 }
inline native i8** cast_i8**(u64* a) { a; }
inline native i8** cast_i8**(u64** a) { a; }
inline native i8** cast_i8**(u64*** a) { a; }
inline native i8** cast_i8**(u64**** a) { a; }
inline native i8** cast_i8**(u64***** a) { a; }
inline native i8** cast_i8**(u64****** a) { a; }
inline native i8** cast_i8**(u8 a) { a; }
inline native i8** cast_i8**(u8* a) { a; }
inline native i8** cast_i8**(u8** a) { a; }
inline native i8** cast_i8**(u8*** a) { a; }
inline native i8** cast_i8**(u8**** a) { a; }
inline native i8** cast_i8**(u8***** a) { a; }
inline native i8** cast_i8**(u8****** a) { a; }
inline native i8** cast_i8**(void *a) { a; }
inline native i8** cast_i8**(void** a) { a; }
inline native i8** casti8**(f32* a) { a; }
inline native i8** casti8**(f32** a) { a; }
inline native i8** casti8**(f32*** a) { a; }
inline native i8** casti8**(f32**** a) { a; }
inline native i8** casti8**(f32***** a) { a; }
inline native i8** casti8**(f32****** a) { a; }
inline native i8** casti8**(f64* a) { a; }
inline native i8** casti8**(f64** a) { a; }
inline native i8** casti8**(f64*** a) { a; }
inline native i8** casti8**(f64**** a) { a; }
inline native i8** casti8**(f64***** a) { a; }
inline native i8** casti8**(f64****** a) { a; }
inline native i8** casti8**(i16* a) { a; }
inline native i8** casti8**(i16** a) { a; }
inline native i8** casti8**(i16*** a) { a; }
inline native i8** casti8**(i16**** a) { a; }
inline native i8** casti8**(i16***** a) { a; }
inline native i8** casti8**(i16****** a) { a; }
inline native i8** casti8**(i32* a) { a; }
inline native i8** casti8**(i32** a) { a; }
inline native i8** casti8**(i32*** a) { a; }
inline native i8** casti8**(i32**** a) { a; }
inline native i8** casti8**(i32***** a) { a; }
inline native i8** casti8**(i32****** a) { a; }
inline native i8** casti8**(i64* a) { a; }
inline native i8** casti8**(i64** a) { a; }
inline native i8** casti8**(i64*** a) { a; }
inline native i8** casti8**(i64**** a) { a; }
inline native i8** casti8**(i64***** a) { a; }
inline native i8** casti8**(i64****** a) { a; }
inline native i8** casti8**(i8* a) { a; }
inline native i8** casti8**(i8** a) { a; }
inline native i8** casti8**(i8*** a) { a; }
inline native i8** casti8**(i8**** a) { a; }
inline native i8** casti8**(i8***** a) { a; }
inline native i8** casti8**(i8****** a) { a; }
inline native i8** casti8**(u16* a) { a; }
inline native i8** casti8**(u16** a) { a; }
inline native i8** casti8**(u16*** a) { a; }
inline native i8** casti8**(u16**** a) { a; }
inline native i8** casti8**(u16***** a) { a; }
inline native i8** casti8**(u16****** a) { a; }
inline native i8** casti8**(u32* a) { a; }
inline native i8** casti8**(u32** a) { a; }
inline native i8** casti8**(u32*** a) { a; }
inline native i8** casti8**(u32**** a) { a; }
inline native i8** casti8**(u32***** a) { a; }
inline native i8** casti8**(u32****** a) { a; }
inline native i8** casti8**(u64* a) { a; }
inline native i8** casti8**(u64** a) { a; }
inline native i8** casti8**(u64*** a) { a; }
inline native i8** casti8**(u64**** a) { a; }
inline native i8** casti8**(u64***** a) { a; }
inline native i8** casti8**(u64****** a) { a; }
inline native i8** casti8**(u8* a) { a; }
inline native i8** casti8**(u8** a) { a; }
inline native i8** casti8**(u8*** a) { a; }
inline native i8** casti8**(u8**** a) { a; }
inline native i8** casti8**(u8***** a) { a; }
inline native i8** casti8**(u8****** a) { a; }
inline native i8*** *(i8**** a) { a;i32.load; }
inline native i8*** +(i8*** a, f32 b) { a;b;i32.trunc_f32_s;i32.add; }
inline native i8*** +(i8*** a, f64 b) { a;b;i32.trunc_f64_s;i32.add; }
inline native i8*** +(i8*** a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native i8*** +(i8*** a, i32 b) { a;b;i32.add; }
inline native i8*** +(i8*** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i8*** +(i8*** a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native i8*** +(i8*** a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native i8*** +(i8*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native i8*** +(i8*** a, u32 b) { a;b;i32.add; }
inline native i8*** +(i8*** a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native i8*** +(i8*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native i8*** -(i8*** a, f32 b) { a;b;i32.trunc_f32_s;i32.sub; }
inline native i8*** -(i8*** a, f64 b) { a;b;i32.trunc_f64_s;i32.sub; }
inline native i8*** -(i8*** a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native i8*** -(i8*** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i8*** -(i8*** a, i32 b) { a;b;i32.sub; }
inline native i8*** -(i8*** a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native i8*** -(i8*** a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native i8*** -(i8*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native i8*** -(i8*** a, u32 b) { a;b;i32.sub; }
inline native i8*** -(i8*** a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native i8*** -(i8*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native i8*** cast_i8***(f32 a) { a;i32.trunc_f32_u }
inline native i8*** cast_i8***(f32* a) { a; }
inline native i8*** cast_i8***(f32** a) { a; }
inline native i8*** cast_i8***(f32*** a) { a; }
inline native i8*** cast_i8***(f32**** a) { a; }
inline native i8*** cast_i8***(f32***** a) { a; }
inline native i8*** cast_i8***(f32****** a) { a; }
inline native i8*** cast_i8***(f64 a) { a;i32.trunc_f64_u }
inline native i8*** cast_i8***(f64* a) { a; }
inline native i8*** cast_i8***(f64** a) { a; }
inline native i8*** cast_i8***(f64*** a) { a; }
inline native i8*** cast_i8***(f64**** a) { a; }
inline native i8*** cast_i8***(f64***** a) { a; }
inline native i8*** cast_i8***(f64****** a) { a; }
inline native i8*** cast_i8***(i16 a) { a; }
inline native i8*** cast_i8***(i16* a) { a; }
inline native i8*** cast_i8***(i16** a) { a; }
inline native i8*** cast_i8***(i16*** a) { a; }
inline native i8*** cast_i8***(i16**** a) { a; }
inline native i8*** cast_i8***(i16***** a) { a; }
inline native i8*** cast_i8***(i16****** a) { a; }
inline native i8*** cast_i8***(i32 a) { a; }
inline native i8*** cast_i8***(i32* a) { a; }
inline native i8*** cast_i8***(i32** a) { a; }
inline native i8*** cast_i8***(i32*** a) { a; }
inline native i8*** cast_i8***(i32**** a) { a; }
inline native i8*** cast_i8***(i32***** a) { a; }
inline native i8*** cast_i8***(i32****** a) { a; }
inline native i8*** cast_i8***(i64 a) { a;i32.wrap_i64 }
inline native i8*** cast_i8***(i64* a) { a; }
inline native i8*** cast_i8***(i64** a) { a; }
inline native i8*** cast_i8***(i64*** a) { a; }
inline native i8*** cast_i8***(i64**** a) { a; }
inline native i8*** cast_i8***(i64***** a) { a; }
inline native i8*** cast_i8***(i64****** a) { a; }
inline native i8*** cast_i8***(i8 a) { a; }
inline native i8*** cast_i8***(i8* a) { a; }
inline native i8*** cast_i8***(i8** a) { a; }
inline native i8*** cast_i8***(i8*** a) { a; }
inline native i8*** cast_i8***(i8**** a) { a; }
inline native i8*** cast_i8***(i8***** a) { a; }
inline native i8*** cast_i8***(i8****** a) { a; }
inline native i8*** cast_i8***(u16 a) { a; }
inline native i8*** cast_i8***(u16* a) { a; }
inline native i8*** cast_i8***(u16** a) { a; }
inline native i8*** cast_i8***(u16*** a) { a; }
inline native i8*** cast_i8***(u16**** a) { a; }
inline native i8*** cast_i8***(u16***** a) { a; }
inline native i8*** cast_i8***(u16****** a) { a; }
inline native i8*** cast_i8***(u32 a) { a; }
inline native i8*** cast_i8***(u32* a) { a; }
inline native i8*** cast_i8***(u32** a) { a; }
inline native i8*** cast_i8***(u32*** a) { a; }
inline native i8*** cast_i8***(u32**** a) { a; }
inline native i8*** cast_i8***(u32***** a) { a; }
inline native i8*** cast_i8***(u32****** a) { a; }
inline native i8*** cast_i8***(u64 a) { a;i32.wrap_i64 }
inline native i8*** cast_i8***(u64* a) { a; }
inline native i8*** cast_i8***(u64** a) { a; }
inline native i8*** cast_i8***(u64*** a) { a; }
inline native i8*** cast_i8***(u64**** a) { a; }
inline native i8*** cast_i8***(u64***** a) { a; }
inline native i8*** cast_i8***(u64****** a) { a; }
inline native i8*** cast_i8***(u8 a) { a; }
inline native i8*** cast_i8***(u8* a) { a; }
inline native i8*** cast_i8***(u8** a) { a; }
inline native i8*** cast_i8***(u8*** a) { a; }
inline native i8*** cast_i8***(u8**** a) { a; }
inline native i8*** cast_i8***(u8***** a) { a; }
inline native i8*** cast_i8***(u8****** a) { a; }
inline native i8*** cast_i8***(void *a) { a; }
inline native i8*** cast_i8***(void*** a) { a; }
inline native i8*** casti8***(f32* a) { a; }
inline native i8*** casti8***(f32** a) { a; }
inline native i8*** casti8***(f32*** a) { a; }
inline native i8*** casti8***(f32**** a) { a; }
inline native i8*** casti8***(f32***** a) { a; }
inline native i8*** casti8***(f32****** a) { a; }
inline native i8*** casti8***(f64* a) { a; }
inline native i8*** casti8***(f64** a) { a; }
inline native i8*** casti8***(f64*** a) { a; }
inline native i8*** casti8***(f64**** a) { a; }
inline native i8*** casti8***(f64***** a) { a; }
inline native i8*** casti8***(f64****** a) { a; }
inline native i8*** casti8***(i16* a) { a; }
inline native i8*** casti8***(i16** a) { a; }
inline native i8*** casti8***(i16*** a) { a; }
inline native i8*** casti8***(i16**** a) { a; }
inline native i8*** casti8***(i16***** a) { a; }
inline native i8*** casti8***(i16****** a) { a; }
inline native i8*** casti8***(i32* a) { a; }
inline native i8*** casti8***(i32** a) { a; }
inline native i8*** casti8***(i32*** a) { a; }
inline native i8*** casti8***(i32**** a) { a; }
inline native i8*** casti8***(i32***** a) { a; }
inline native i8*** casti8***(i32****** a) { a; }
inline native i8*** casti8***(i64* a) { a; }
inline native i8*** casti8***(i64** a) { a; }
inline native i8*** casti8***(i64*** a) { a; }
inline native i8*** casti8***(i64**** a) { a; }
inline native i8*** casti8***(i64***** a) { a; }
inline native i8*** casti8***(i64****** a) { a; }
inline native i8*** casti8***(i8* a) { a; }
inline native i8*** casti8***(i8** a) { a; }
inline native i8*** casti8***(i8*** a) { a; }
inline native i8*** casti8***(i8**** a) { a; }
inline native i8*** casti8***(i8***** a) { a; }
inline native i8*** casti8***(i8****** a) { a; }
inline native i8*** casti8***(u16* a) { a; }
inline native i8*** casti8***(u16** a) { a; }
inline native i8*** casti8***(u16*** a) { a; }
inline native i8*** casti8***(u16**** a) { a; }
inline native i8*** casti8***(u16***** a) { a; }
inline native i8*** casti8***(u16****** a) { a; }
inline native i8*** casti8***(u32* a) { a; }
inline native i8*** casti8***(u32** a) { a; }
inline native i8*** casti8***(u32*** a) { a; }
inline native i8*** casti8***(u32**** a) { a; }
inline native i8*** casti8***(u32***** a) { a; }
inline native i8*** casti8***(u32****** a) { a; }
inline native i8*** casti8***(u64* a) { a; }
inline native i8*** casti8***(u64** a) { a; }
inline native i8*** casti8***(u64*** a) { a; }
inline native i8*** casti8***(u64**** a) { a; }
inline native i8*** casti8***(u64***** a) { a; }
inline native i8*** casti8***(u64****** a) { a; }
inline native i8*** casti8***(u8* a) { a; }
inline native i8*** casti8***(u8** a) { a; }
inline native i8*** casti8***(u8*** a) { a; }
inline native i8*** casti8***(u8**** a) { a; }
inline native i8*** casti8***(u8***** a) { a; }
inline native i8*** casti8***(u8****** a) { a; }
inline native i8**** *(i8***** a) { a;i32.load; }
inline native i8**** +(i8**** a, f32 b) { a;b;i32.trunc_f32_s;i32.add; }
inline native i8**** +(i8**** a, f64 b) { a;b;i32.trunc_f64_s;i32.add; }
inline native i8**** +(i8**** a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native i8**** +(i8**** a, i32 b) { a;b;i32.add; }
inline native i8**** +(i8**** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i8**** +(i8**** a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native i8**** +(i8**** a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native i8**** +(i8**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native i8**** +(i8**** a, u32 b) { a;b;i32.add; }
inline native i8**** +(i8**** a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native i8**** +(i8**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native i8**** -(i8**** a, f32 b) { a;b;i32.trunc_f32_s;i32.sub; }
inline native i8**** -(i8**** a, f64 b) { a;b;i32.trunc_f64_s;i32.sub; }
inline native i8**** -(i8**** a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native i8**** -(i8**** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i8**** -(i8**** a, i32 b) { a;b;i32.sub; }
inline native i8**** -(i8**** a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native i8**** -(i8**** a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native i8**** -(i8**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native i8**** -(i8**** a, u32 b) { a;b;i32.sub; }
inline native i8**** -(i8**** a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native i8**** -(i8**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native i8**** cast_i8****(f32 a) { a;i32.trunc_f32_u }
inline native i8**** cast_i8****(f32* a) { a; }
inline native i8**** cast_i8****(f32** a) { a; }
inline native i8**** cast_i8****(f32*** a) { a; }
inline native i8**** cast_i8****(f32**** a) { a; }
inline native i8**** cast_i8****(f32***** a) { a; }
inline native i8**** cast_i8****(f32****** a) { a; }
inline native i8**** cast_i8****(f64 a) { a;i32.trunc_f64_u }
inline native i8**** cast_i8****(f64* a) { a; }
inline native i8**** cast_i8****(f64** a) { a; }
inline native i8**** cast_i8****(f64*** a) { a; }
inline native i8**** cast_i8****(f64**** a) { a; }
inline native i8**** cast_i8****(f64***** a) { a; }
inline native i8**** cast_i8****(f64****** a) { a; }
inline native i8**** cast_i8****(i16 a) { a; }
inline native i8**** cast_i8****(i16* a) { a; }
inline native i8**** cast_i8****(i16** a) { a; }
inline native i8**** cast_i8****(i16*** a) { a; }
inline native i8**** cast_i8****(i16**** a) { a; }
inline native i8**** cast_i8****(i16***** a) { a; }
inline native i8**** cast_i8****(i16****** a) { a; }
inline native i8**** cast_i8****(i32 a) { a; }
inline native i8**** cast_i8****(i32* a) { a; }
inline native i8**** cast_i8****(i32** a) { a; }
inline native i8**** cast_i8****(i32*** a) { a; }
inline native i8**** cast_i8****(i32**** a) { a; }
inline native i8**** cast_i8****(i32***** a) { a; }
inline native i8**** cast_i8****(i32****** a) { a; }
inline native i8**** cast_i8****(i64 a) { a;i32.wrap_i64 }
inline native i8**** cast_i8****(i64* a) { a; }
inline native i8**** cast_i8****(i64** a) { a; }
inline native i8**** cast_i8****(i64*** a) { a; }
inline native i8**** cast_i8****(i64**** a) { a; }
inline native i8**** cast_i8****(i64***** a) { a; }
inline native i8**** cast_i8****(i64****** a) { a; }
inline native i8**** cast_i8****(i8 a) { a; }
inline native i8**** cast_i8****(i8* a) { a; }
inline native i8**** cast_i8****(i8** a) { a; }
inline native i8**** cast_i8****(i8*** a) { a; }
inline native i8**** cast_i8****(i8**** a) { a; }
inline native i8**** cast_i8****(i8***** a) { a; }
inline native i8**** cast_i8****(i8****** a) { a; }
inline native i8**** cast_i8****(u16 a) { a; }
inline native i8**** cast_i8****(u16* a) { a; }
inline native i8**** cast_i8****(u16** a) { a; }
inline native i8**** cast_i8****(u16*** a) { a; }
inline native i8**** cast_i8****(u16**** a) { a; }
inline native i8**** cast_i8****(u16***** a) { a; }
inline native i8**** cast_i8****(u16****** a) { a; }
inline native i8**** cast_i8****(u32 a) { a; }
inline native i8**** cast_i8****(u32* a) { a; }
inline native i8**** cast_i8****(u32** a) { a; }
inline native i8**** cast_i8****(u32*** a) { a; }
inline native i8**** cast_i8****(u32**** a) { a; }
inline native i8**** cast_i8****(u32***** a) { a; }
inline native i8**** cast_i8****(u32****** a) { a; }
inline native i8**** cast_i8****(u64 a) { a;i32.wrap_i64 }
inline native i8**** cast_i8****(u64* a) { a; }
inline native i8**** cast_i8****(u64** a) { a; }
inline native i8**** cast_i8****(u64*** a) { a; }
inline native i8**** cast_i8****(u64**** a) { a; }
inline native i8**** cast_i8****(u64***** a) { a; }
inline native i8**** cast_i8****(u64****** a) { a; }
inline native i8**** cast_i8****(u8 a) { a; }
inline native i8**** cast_i8****(u8* a) { a; }
inline native i8**** cast_i8****(u8** a) { a; }
inline native i8**** cast_i8****(u8*** a) { a; }
inline native i8**** cast_i8****(u8**** a) { a; }
inline native i8**** cast_i8****(u8***** a) { a; }
inline native i8**** cast_i8****(u8****** a) { a; }
inline native i8**** cast_i8****(void *a) { a; }
inline native i8**** cast_i8****(void**** a) { a; }
inline native i8**** casti8****(f32* a) { a; }
inline native i8**** casti8****(f32** a) { a; }
inline native i8**** casti8****(f32*** a) { a; }
inline native i8**** casti8****(f32**** a) { a; }
inline native i8**** casti8****(f32***** a) { a; }
inline native i8**** casti8****(f32****** a) { a; }
inline native i8**** casti8****(f64* a) { a; }
inline native i8**** casti8****(f64** a) { a; }
inline native i8**** casti8****(f64*** a) { a; }
inline native i8**** casti8****(f64**** a) { a; }
inline native i8**** casti8****(f64***** a) { a; }
inline native i8**** casti8****(f64****** a) { a; }
inline native i8**** casti8****(i16* a) { a; }
inline native i8**** casti8****(i16** a) { a; }
inline native i8**** casti8****(i16*** a) { a; }
inline native i8**** casti8****(i16**** a) { a; }
inline native i8**** casti8****(i16***** a) { a; }
inline native i8**** casti8****(i16****** a) { a; }
inline native i8**** casti8****(i32* a) { a; }
inline native i8**** casti8****(i32** a) { a; }
inline native i8**** casti8****(i32*** a) { a; }
inline native i8**** casti8****(i32**** a) { a; }
inline native i8**** casti8****(i32***** a) { a; }
inline native i8**** casti8****(i32****** a) { a; }
inline native i8**** casti8****(i64* a) { a; }
inline native i8**** casti8****(i64** a) { a; }
inline native i8**** casti8****(i64*** a) { a; }
inline native i8**** casti8****(i64**** a) { a; }
inline native i8**** casti8****(i64***** a) { a; }
inline native i8**** casti8****(i64****** a) { a; }
inline native i8**** casti8****(i8* a) { a; }
inline native i8**** casti8****(i8** a) { a; }
inline native i8**** casti8****(i8*** a) { a; }
inline native i8**** casti8****(i8**** a) { a; }
inline native i8**** casti8****(i8***** a) { a; }
inline native i8**** casti8****(i8****** a) { a; }
inline native i8**** casti8****(u16* a) { a; }
inline native i8**** casti8****(u16** a) { a; }
inline native i8**** casti8****(u16*** a) { a; }
inline native i8**** casti8****(u16**** a) { a; }
inline native i8**** casti8****(u16***** a) { a; }
inline native i8**** casti8****(u16****** a) { a; }
inline native i8**** casti8****(u32* a) { a; }
inline native i8**** casti8****(u32** a) { a; }
inline native i8**** casti8****(u32*** a) { a; }
inline native i8**** casti8****(u32**** a) { a; }
inline native i8**** casti8****(u32***** a) { a; }
inline native i8**** casti8****(u32****** a) { a; }
inline native i8**** casti8****(u64* a) { a; }
inline native i8**** casti8****(u64** a) { a; }
inline native i8**** casti8****(u64*** a) { a; }
inline native i8**** casti8****(u64**** a) { a; }
inline native i8**** casti8****(u64***** a) { a; }
inline native i8**** casti8****(u64****** a) { a; }
inline native i8**** casti8****(u8* a) { a; }
inline native i8**** casti8****(u8** a) { a; }
inline native i8**** casti8****(u8*** a) { a; }
inline native i8**** casti8****(u8**** a) { a; }
inline native i8**** casti8****(u8***** a) { a; }
inline native i8**** casti8****(u8****** a) { a; }
inline native i8***** *(i8****** a) { a;i32.load; }
inline native i8***** +(i8***** a, f32 b) { a;b;i32.trunc_f32_s;i32.add; }
inline native i8***** +(i8***** a, f64 b) { a;b;i32.trunc_f64_s;i32.add; }
inline native i8***** +(i8***** a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native i8***** +(i8***** a, i32 b) { a;b;i32.add; }
inline native i8***** +(i8***** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i8***** +(i8***** a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native i8***** +(i8***** a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native i8***** +(i8***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native i8***** +(i8***** a, u32 b) { a;b;i32.add; }
inline native i8***** +(i8***** a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native i8***** +(i8***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native i8***** -(i8***** a, f32 b) { a;b;i32.trunc_f32_s;i32.sub; }
inline native i8***** -(i8***** a, f64 b) { a;b;i32.trunc_f64_s;i32.sub; }
inline native i8***** -(i8***** a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native i8***** -(i8***** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i8***** -(i8***** a, i32 b) { a;b;i32.sub; }
inline native i8***** -(i8***** a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native i8***** -(i8***** a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native i8***** -(i8***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native i8***** -(i8***** a, u32 b) { a;b;i32.sub; }
inline native i8***** -(i8***** a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native i8***** -(i8***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native i8***** cast_i8*****(f32 a) { a;i32.trunc_f32_u }
inline native i8***** cast_i8*****(f32* a) { a; }
inline native i8***** cast_i8*****(f32** a) { a; }
inline native i8***** cast_i8*****(f32*** a) { a; }
inline native i8***** cast_i8*****(f32**** a) { a; }
inline native i8***** cast_i8*****(f32***** a) { a; }
inline native i8***** cast_i8*****(f32****** a) { a; }
inline native i8***** cast_i8*****(f64 a) { a;i32.trunc_f64_u }
inline native i8***** cast_i8*****(f64* a) { a; }
inline native i8***** cast_i8*****(f64** a) { a; }
inline native i8***** cast_i8*****(f64*** a) { a; }
inline native i8***** cast_i8*****(f64**** a) { a; }
inline native i8***** cast_i8*****(f64***** a) { a; }
inline native i8***** cast_i8*****(f64****** a) { a; }
inline native i8***** cast_i8*****(i16 a) { a; }
inline native i8***** cast_i8*****(i16* a) { a; }
inline native i8***** cast_i8*****(i16** a) { a; }
inline native i8***** cast_i8*****(i16*** a) { a; }
inline native i8***** cast_i8*****(i16**** a) { a; }
inline native i8***** cast_i8*****(i16***** a) { a; }
inline native i8***** cast_i8*****(i16****** a) { a; }
inline native i8***** cast_i8*****(i32 a) { a; }
inline native i8***** cast_i8*****(i32* a) { a; }
inline native i8***** cast_i8*****(i32** a) { a; }
inline native i8***** cast_i8*****(i32*** a) { a; }
inline native i8***** cast_i8*****(i32**** a) { a; }
inline native i8***** cast_i8*****(i32***** a) { a; }
inline native i8***** cast_i8*****(i32****** a) { a; }
inline native i8***** cast_i8*****(i64 a) { a;i32.wrap_i64 }
inline native i8***** cast_i8*****(i64* a) { a; }
inline native i8***** cast_i8*****(i64** a) { a; }
inline native i8***** cast_i8*****(i64*** a) { a; }
inline native i8***** cast_i8*****(i64**** a) { a; }
inline native i8***** cast_i8*****(i64***** a) { a; }
inline native i8***** cast_i8*****(i64****** a) { a; }
inline native i8***** cast_i8*****(i8 a) { a; }
inline native i8***** cast_i8*****(i8* a) { a; }
inline native i8***** cast_i8*****(i8** a) { a; }
inline native i8***** cast_i8*****(i8*** a) { a; }
inline native i8***** cast_i8*****(i8**** a) { a; }
inline native i8***** cast_i8*****(i8***** a) { a; }
inline native i8***** cast_i8*****(i8****** a) { a; }
inline native i8***** cast_i8*****(u16 a) { a; }
inline native i8***** cast_i8*****(u16* a) { a; }
inline native i8***** cast_i8*****(u16** a) { a; }
inline native i8***** cast_i8*****(u16*** a) { a; }
inline native i8***** cast_i8*****(u16**** a) { a; }
inline native i8***** cast_i8*****(u16***** a) { a; }
inline native i8***** cast_i8*****(u16****** a) { a; }
inline native i8***** cast_i8*****(u32 a) { a; }
inline native i8***** cast_i8*****(u32* a) { a; }
inline native i8***** cast_i8*****(u32** a) { a; }
inline native i8***** cast_i8*****(u32*** a) { a; }
inline native i8***** cast_i8*****(u32**** a) { a; }
inline native i8***** cast_i8*****(u32***** a) { a; }
inline native i8***** cast_i8*****(u32****** a) { a; }
inline native i8***** cast_i8*****(u64 a) { a;i32.wrap_i64 }
inline native i8***** cast_i8*****(u64* a) { a; }
inline native i8***** cast_i8*****(u64** a) { a; }
inline native i8***** cast_i8*****(u64*** a) { a; }
inline native i8***** cast_i8*****(u64**** a) { a; }
inline native i8***** cast_i8*****(u64***** a) { a; }
inline native i8***** cast_i8*****(u64****** a) { a; }
inline native i8***** cast_i8*****(u8 a) { a; }
inline native i8***** cast_i8*****(u8* a) { a; }
inline native i8***** cast_i8*****(u8** a) { a; }
inline native i8***** cast_i8*****(u8*** a) { a; }
inline native i8***** cast_i8*****(u8**** a) { a; }
inline native i8***** cast_i8*****(u8***** a) { a; }
inline native i8***** cast_i8*****(u8****** a) { a; }
inline native i8***** cast_i8*****(void *a) { a; }
inline native i8***** cast_i8*****(void***** a) { a; }
inline native i8***** casti8*****(f32* a) { a; }
inline native i8***** casti8*****(f32** a) { a; }
inline native i8***** casti8*****(f32*** a) { a; }
inline native i8***** casti8*****(f32**** a) { a; }
inline native i8***** casti8*****(f32***** a) { a; }
inline native i8***** casti8*****(f32****** a) { a; }
inline native i8***** casti8*****(f64* a) { a; }
inline native i8***** casti8*****(f64** a) { a; }
inline native i8***** casti8*****(f64*** a) { a; }
inline native i8***** casti8*****(f64**** a) { a; }
inline native i8***** casti8*****(f64***** a) { a; }
inline native i8***** casti8*****(f64****** a) { a; }
inline native i8***** casti8*****(i16* a) { a; }
inline native i8***** casti8*****(i16** a) { a; }
inline native i8***** casti8*****(i16*** a) { a; }
inline native i8***** casti8*****(i16**** a) { a; }
inline native i8***** casti8*****(i16***** a) { a; }
inline native i8***** casti8*****(i16****** a) { a; }
inline native i8***** casti8*****(i32* a) { a; }
inline native i8***** casti8*****(i32** a) { a; }
inline native i8***** casti8*****(i32*** a) { a; }
inline native i8***** casti8*****(i32**** a) { a; }
inline native i8***** casti8*****(i32***** a) { a; }
inline native i8***** casti8*****(i32****** a) { a; }
inline native i8***** casti8*****(i64* a) { a; }
inline native i8***** casti8*****(i64** a) { a; }
inline native i8***** casti8*****(i64*** a) { a; }
inline native i8***** casti8*****(i64**** a) { a; }
inline native i8***** casti8*****(i64***** a) { a; }
inline native i8***** casti8*****(i64****** a) { a; }
inline native i8***** casti8*****(i8* a) { a; }
inline native i8***** casti8*****(i8** a) { a; }
inline native i8***** casti8*****(i8*** a) { a; }
inline native i8***** casti8*****(i8**** a) { a; }
inline native i8***** casti8*****(i8***** a) { a; }
inline native i8***** casti8*****(i8****** a) { a; }
inline native i8***** casti8*****(u16* a) { a; }
inline native i8***** casti8*****(u16** a) { a; }
inline native i8***** casti8*****(u16*** a) { a; }
inline native i8***** casti8*****(u16**** a) { a; }
inline native i8***** casti8*****(u16***** a) { a; }
inline native i8***** casti8*****(u16****** a) { a; }
inline native i8***** casti8*****(u32* a) { a; }
inline native i8***** casti8*****(u32** a) { a; }
inline native i8***** casti8*****(u32*** a) { a; }
inline native i8***** casti8*****(u32**** a) { a; }
inline native i8***** casti8*****(u32***** a) { a; }
inline native i8***** casti8*****(u32****** a) { a; }
inline native i8***** casti8*****(u64* a) { a; }
inline native i8***** casti8*****(u64** a) { a; }
inline native i8***** casti8*****(u64*** a) { a; }
inline native i8***** casti8*****(u64**** a) { a; }
inline native i8***** casti8*****(u64***** a) { a; }
inline native i8***** casti8*****(u64****** a) { a; }
inline native i8***** casti8*****(u8* a) { a; }
inline native i8***** casti8*****(u8** a) { a; }
inline native i8***** casti8*****(u8*** a) { a; }
inline native i8***** casti8*****(u8**** a) { a; }
inline native i8***** casti8*****(u8***** a) { a; }
inline native i8***** casti8*****(u8****** a) { a; }
inline native i8****** +(i8****** a, f32 b) { a;b;i32.trunc_f32_s;i32.add; }
inline native i8****** +(i8****** a, f64 b) { a;b;i32.trunc_f64_s;i32.add; }
inline native i8****** +(i8****** a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native i8****** +(i8****** a, i32 b) { a;b;i32.add; }
inline native i8****** +(i8****** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i8****** +(i8****** a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native i8****** +(i8****** a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native i8****** +(i8****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native i8****** +(i8****** a, u32 b) { a;b;i32.add; }
inline native i8****** +(i8****** a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native i8****** +(i8****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native i8****** -(i8****** a, f32 b) { a;b;i32.trunc_f32_s;i32.sub; }
inline native i8****** -(i8****** a, f64 b) { a;b;i32.trunc_f64_s;i32.sub; }
inline native i8****** -(i8****** a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native i8****** -(i8****** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i8****** -(i8****** a, i32 b) { a;b;i32.sub; }
inline native i8****** -(i8****** a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native i8****** -(i8****** a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native i8****** -(i8****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native i8****** -(i8****** a, u32 b) { a;b;i32.sub; }
inline native i8****** -(i8****** a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native i8****** -(i8****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native i8****** cast_i8******(f32 a) { a;i32.trunc_f32_u }
inline native i8****** cast_i8******(f32* a) { a; }
inline native i8****** cast_i8******(f32** a) { a; }
inline native i8****** cast_i8******(f32*** a) { a; }
inline native i8****** cast_i8******(f32**** a) { a; }
inline native i8****** cast_i8******(f32***** a) { a; }
inline native i8****** cast_i8******(f32****** a) { a; }
inline native i8****** cast_i8******(f64 a) { a;i32.trunc_f64_u }
inline native i8****** cast_i8******(f64* a) { a; }
inline native i8****** cast_i8******(f64** a) { a; }
inline native i8****** cast_i8******(f64*** a) { a; }
inline native i8****** cast_i8******(f64**** a) { a; }
inline native i8****** cast_i8******(f64***** a) { a; }
inline native i8****** cast_i8******(f64****** a) { a; }
inline native i8****** cast_i8******(i16 a) { a; }
inline native i8****** cast_i8******(i16* a) { a; }
inline native i8****** cast_i8******(i16** a) { a; }
inline native i8****** cast_i8******(i16*** a) { a; }
inline native i8****** cast_i8******(i16**** a) { a; }
inline native i8****** cast_i8******(i16***** a) { a; }
inline native i8****** cast_i8******(i16****** a) { a; }
inline native i8****** cast_i8******(i32 a) { a; }
inline native i8****** cast_i8******(i32* a) { a; }
inline native i8****** cast_i8******(i32** a) { a; }
inline native i8****** cast_i8******(i32*** a) { a; }
inline native i8****** cast_i8******(i32**** a) { a; }
inline native i8****** cast_i8******(i32***** a) { a; }
inline native i8****** cast_i8******(i32****** a) { a; }
inline native i8****** cast_i8******(i64 a) { a;i32.wrap_i64 }
inline native i8****** cast_i8******(i64* a) { a; }
inline native i8****** cast_i8******(i64** a) { a; }
inline native i8****** cast_i8******(i64*** a) { a; }
inline native i8****** cast_i8******(i64**** a) { a; }
inline native i8****** cast_i8******(i64***** a) { a; }
inline native i8****** cast_i8******(i64****** a) { a; }
inline native i8****** cast_i8******(i8 a) { a; }
inline native i8****** cast_i8******(i8* a) { a; }
inline native i8****** cast_i8******(i8** a) { a; }
inline native i8****** cast_i8******(i8*** a) { a; }
inline native i8****** cast_i8******(i8**** a) { a; }
inline native i8****** cast_i8******(i8***** a) { a; }
inline native i8****** cast_i8******(i8****** a) { a; }
inline native i8****** cast_i8******(u16 a) { a; }
inline native i8****** cast_i8******(u16* a) { a; }
inline native i8****** cast_i8******(u16** a) { a; }
inline native i8****** cast_i8******(u16*** a) { a; }
inline native i8****** cast_i8******(u16**** a) { a; }
inline native i8****** cast_i8******(u16***** a) { a; }
inline native i8****** cast_i8******(u16****** a) { a; }
inline native i8****** cast_i8******(u32 a) { a; }
inline native i8****** cast_i8******(u32* a) { a; }
inline native i8****** cast_i8******(u32** a) { a; }
inline native i8****** cast_i8******(u32*** a) { a; }
inline native i8****** cast_i8******(u32**** a) { a; }
inline native i8****** cast_i8******(u32***** a) { a; }
inline native i8****** cast_i8******(u32****** a) { a; }
inline native i8****** cast_i8******(u64 a) { a;i32.wrap_i64 }
inline native i8****** cast_i8******(u64* a) { a; }
inline native i8****** cast_i8******(u64** a) { a; }
inline native i8****** cast_i8******(u64*** a) { a; }
inline native i8****** cast_i8******(u64**** a) { a; }
inline native i8****** cast_i8******(u64***** a) { a; }
inline native i8****** cast_i8******(u64****** a) { a; }
inline native i8****** cast_i8******(u8 a) { a; }
inline native i8****** cast_i8******(u8* a) { a; }
inline native i8****** cast_i8******(u8** a) { a; }
inline native i8****** cast_i8******(u8*** a) { a; }
inline native i8****** cast_i8******(u8**** a) { a; }
inline native i8****** cast_i8******(u8***** a) { a; }
inline native i8****** cast_i8******(u8****** a) { a; }
inline native i8****** cast_i8******(void *a) { a; }
inline native i8****** cast_i8******(void****** a) { a; }
inline native i8****** casti8******(f32* a) { a; }
inline native i8****** casti8******(f32** a) { a; }
inline native i8****** casti8******(f32*** a) { a; }
inline native i8****** casti8******(f32**** a) { a; }
inline native i8****** casti8******(f32***** a) { a; }
inline native i8****** casti8******(f32****** a) { a; }
inline native i8****** casti8******(f64* a) { a; }
inline native i8****** casti8******(f64** a) { a; }
inline native i8****** casti8******(f64*** a) { a; }
inline native i8****** casti8******(f64**** a) { a; }
inline native i8****** casti8******(f64***** a) { a; }
inline native i8****** casti8******(f64****** a) { a; }
inline native i8****** casti8******(i16* a) { a; }
inline native i8****** casti8******(i16** a) { a; }
inline native i8****** casti8******(i16*** a) { a; }
inline native i8****** casti8******(i16**** a) { a; }
inline native i8****** casti8******(i16***** a) { a; }
inline native i8****** casti8******(i16****** a) { a; }
inline native i8****** casti8******(i32* a) { a; }
inline native i8****** casti8******(i32** a) { a; }
inline native i8****** casti8******(i32*** a) { a; }
inline native i8****** casti8******(i32**** a) { a; }
inline native i8****** casti8******(i32***** a) { a; }
inline native i8****** casti8******(i32****** a) { a; }
inline native i8****** casti8******(i64* a) { a; }
inline native i8****** casti8******(i64** a) { a; }
inline native i8****** casti8******(i64*** a) { a; }
inline native i8****** casti8******(i64**** a) { a; }
inline native i8****** casti8******(i64***** a) { a; }
inline native i8****** casti8******(i64****** a) { a; }
inline native i8****** casti8******(i8* a) { a; }
inline native i8****** casti8******(i8** a) { a; }
inline native i8****** casti8******(i8*** a) { a; }
inline native i8****** casti8******(i8**** a) { a; }
inline native i8****** casti8******(i8***** a) { a; }
inline native i8****** casti8******(i8****** a) { a; }
inline native i8****** casti8******(u16* a) { a; }
inline native i8****** casti8******(u16** a) { a; }
inline native i8****** casti8******(u16*** a) { a; }
inline native i8****** casti8******(u16**** a) { a; }
inline native i8****** casti8******(u16***** a) { a; }
inline native i8****** casti8******(u16****** a) { a; }
inline native i8****** casti8******(u32* a) { a; }
inline native i8****** casti8******(u32** a) { a; }
inline native i8****** casti8******(u32*** a) { a; }
inline native i8****** casti8******(u32**** a) { a; }
inline native i8****** casti8******(u32***** a) { a; }
inline native i8****** casti8******(u32****** a) { a; }
inline native i8****** casti8******(u64* a) { a; }
inline native i8****** casti8******(u64** a) { a; }
inline native i8****** casti8******(u64*** a) { a; }
inline native i8****** casti8******(u64**** a) { a; }
inline native i8****** casti8******(u64***** a) { a; }
inline native i8****** casti8******(u64****** a) { a; }
inline native i8****** casti8******(u8* a) { a; }
inline native i8****** casti8******(u8** a) { a; }
inline native i8****** casti8******(u8*** a) { a; }
inline native i8****** casti8******(u8**** a) { a; }
inline native i8****** casti8******(u8***** a) { a; }
inline native i8****** casti8******(u8****** a) { a; }
inline native u16 %(u16 a, u16 b) { a;b;i32.rem_u; }
inline native u16 &(u16 a, u16 b) { a;b;i32.and; }
inline native u16 *(i16 a, u16 b) { a;b;i32.mul;i32.const 0xFFFF;i32.and; }
inline native u16 *(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.mul; }
inline native u16 *(i8 a, u16 b) { a;b;i32.mul;i32.const 0xFFFF;i32.and; }
inline native u16 *(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.mul; }
inline native u16 *(u16 a, i16 b) { a;b;i32.mul;i32.const 0xFFFF;i32.and; }
inline native u16 *(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.mul; }
inline native u16 *(u16 a, i8 b) { a;b;i32.mul;i32.const 0xFFFF;i32.and; }
inline native u16 *(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.mul; }
inline native u16 *(u16 a, u16 b) { a;b;i32.mul;i32.const 0xFFFF;i32.and; }
inline native u16 *(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.mul; }
inline native u16 *(u16 a, u8 b) { a;b;i32.mul;i32.const 0xFFFF;i32.and; }
inline native u16 *(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.mul; }
inline native u16 *(u16* a) { a;i32.load16_u; }
inline native u16 *(u8 a, u16 b) { a;b;i32.mul;i32.const 0xFFFF;i32.and; }
inline native u16 *(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.mul; }
inline native u16 +(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.add; }
inline native u16 +(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.add; }
inline native u16 +(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.add; }
inline native u16 +(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.add; }
inline native u16 +(u16 a, u16 b) { a;b;i32.add; }
inline native u16 +(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.add; }
inline native u16 +(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.add; }
inline native u16 +(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.add; }
inline native u16 -(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.sub; }
inline native u16 -(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.sub; }
inline native u16 -(u16 a) { ;i32.const 0;a;i32.sub; }
inline native u16 -(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.sub; }
inline native u16 -(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.sub; }
inline native u16 -(u16 a, u16 b) { a;b;i32.sub; }
inline native u16 -(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.sub; }
inline native u16 -(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.sub; }
inline native u16 -(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.sub; }
inline native u16 <<(u16 a, u16 b) { a;b;i32.shl; }
inline native u16 <<<(u16 a, u16 b) { a;b;i32.rotl; }
inline native u16 >>(u16 a, u16 b) { a;b;i32.shr_u; }
inline native u16 >>>(u16 a, u16 b) { a;b;i32.rotr; }
inline native u16 ^(u16 a, u16 b) { a;b;i32.xor; }
inline native u16 __builtin_clz(u16 a) { a;i32.const 0b1111111111111111;i32.and;i32.clz;i32.const 16;i32.sub; }
inline native u16 __builtin_ctz(u16 a) { a;i32.const 0b11111111111111110000000000000000;i32.or ;i32.ctz; }
inline native u16 __builtin_ones(u16 a) { a;i32.const 0b1111111111111111;i32.and;i32.popcnt; }
inline native u16 cast_u16(f32 a) { a;i32.trunc_sat_f32_u }
inline native u16 cast_u16(f32* a) { a; }
inline native u16 cast_u16(f32** a) { a; }
inline native u16 cast_u16(f32*** a) { a; }
inline native u16 cast_u16(f32**** a) { a; }
inline native u16 cast_u16(f32***** a) { a; }
inline native u16 cast_u16(f32****** a) { a; }
inline native u16 cast_u16(f64 a) { a;i32.trunc_sat_f64_u }
inline native u16 cast_u16(f64* a) { a; }
inline native u16 cast_u16(f64** a) { a; }
inline native u16 cast_u16(f64*** a) { a; }
inline native u16 cast_u16(f64**** a) { a; }
inline native u16 cast_u16(f64***** a) { a; }
inline native u16 cast_u16(f64****** a) { a; }
inline native u16 cast_u16(i16 a) { a; }
inline native u16 cast_u16(i16* a) { a; }
inline native u16 cast_u16(i16** a) { a; }
inline native u16 cast_u16(i16*** a) { a; }
inline native u16 cast_u16(i16**** a) { a; }
inline native u16 cast_u16(i16***** a) { a; }
inline native u16 cast_u16(i16****** a) { a; }
inline native u16 cast_u16(i32 a) { a;i32.const 0xFFFF;i32.and }
inline native u16 cast_u16(i32* a) { a; }
inline native u16 cast_u16(i32** a) { a; }
inline native u16 cast_u16(i32*** a) { a; }
inline native u16 cast_u16(i32**** a) { a; }
inline native u16 cast_u16(i32***** a) { a; }
inline native u16 cast_u16(i32****** a) { a; }
inline native u16 cast_u16(i64 a) { a;i32.const 0xFFFF;i32.and }
inline native u16 cast_u16(i64* a) { a; }
inline native u16 cast_u16(i64** a) { a; }
inline native u16 cast_u16(i64*** a) { a; }
inline native u16 cast_u16(i64**** a) { a; }
inline native u16 cast_u16(i64***** a) { a; }
inline native u16 cast_u16(i64****** a) { a; }
inline native u16 cast_u16(i8 a) { a; }
inline native u16 cast_u16(i8* a) { a; }
inline native u16 cast_u16(i8** a) { a; }
inline native u16 cast_u16(i8*** a) { a; }
inline native u16 cast_u16(i8**** a) { a; }
inline native u16 cast_u16(i8***** a) { a; }
inline native u16 cast_u16(i8****** a) { a; }
inline native u16 cast_u16(u16 a) { a; }
inline native u16 cast_u16(u16* a) { a; }
inline native u16 cast_u16(u16** a) { a; }
inline native u16 cast_u16(u16*** a) { a; }
inline native u16 cast_u16(u16**** a) { a; }
inline native u16 cast_u16(u16***** a) { a; }
inline native u16 cast_u16(u16****** a) { a; }
inline native u16 cast_u16(u32 a) { a;i32.const 0xFFFF;i32.and }
inline native u16 cast_u16(u32* a) { a; }
inline native u16 cast_u16(u32** a) { a; }
inline native u16 cast_u16(u32*** a) { a; }
inline native u16 cast_u16(u32**** a) { a; }
inline native u16 cast_u16(u32***** a) { a; }
inline native u16 cast_u16(u32****** a) { a; }
inline native u16 cast_u16(u64 a) { a;i32.const 0xFFFF;i32.and }
inline native u16 cast_u16(u64* a) { a; }
inline native u16 cast_u16(u64** a) { a; }
inline native u16 cast_u16(u64*** a) { a; }
inline native u16 cast_u16(u64**** a) { a; }
inline native u16 cast_u16(u64***** a) { a; }
inline native u16 cast_u16(u64****** a) { a; }
inline native u16 cast_u16(u8 a) { a; }
inline native u16 cast_u16(u8* a) { a; }
inline native u16 cast_u16(u8** a) { a; }
inline native u16 cast_u16(u8*** a) { a; }
inline native u16 cast_u16(u8**** a) { a; }
inline native u16 cast_u16(u8***** a) { a; }
inline native u16 cast_u16(u8****** a) { a; }
inline native u16 castu16(f32* a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(f32** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(f32*** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(f32**** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(f32***** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(f32****** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(f64* a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(f64** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(f64*** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(f64**** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(f64***** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(f64****** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(i16* a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(i16** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(i16*** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(i16**** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(i16***** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(i16****** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(i32* a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(i32** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(i32*** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(i32**** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(i32***** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(i32****** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(i64* a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(i64** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(i64*** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(i64**** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(i64***** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(i64****** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(i8* a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(i8** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(i8*** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(i8**** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(i8***** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(i8****** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(u16* a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(u16** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(u16*** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(u16**** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(u16***** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(u16****** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(u32* a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(u32** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(u32*** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(u32**** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(u32***** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(u32****** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(u64* a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(u64** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(u64*** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(u64**** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(u64***** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(u64****** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(u8* a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(u8** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(u8*** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(u8**** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(u8***** a) { a;i32.const 0xffff;i32.and; }
inline native u16 castu16(u8****** a) { a;i32.const 0xffff;i32.and; }
inline native u16 rotl(u16 a, u16 b) { a;b;i32.rotl; }
inline native u16 rotr(u16 a, u16 b) { a;b;i32.rotr; }
inline native u16 |(u16 a, u16 b) { a;b;i32.or; }
inline native u16 ~(u16 a) { a;u16.const -1;u16.xor; }
inline native u16* *(u16** a) { a;i32.load; }
inline native u16* +(u16* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.add; }
inline native u16* +(u16* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.add; }
inline native u16* +(u16* a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.add; }
inline native u16* +(u16* a, i32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native u16* +(u16* a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native u16* +(u16* a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.add; }
inline native u16* +(u16* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native u16* +(u16* a, u32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native u16* +(u16* a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native u16* +(u16* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native u16* -(u16* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.sub; }
inline native u16* -(u16* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.sub; }
inline native u16* -(u16* a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.sub; }
inline native u16* -(u16* a, i32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native u16* -(u16* a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native u16* -(u16* a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.sub; }
inline native u16* -(u16* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native u16* -(u16* a, u32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native u16* -(u16* a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native u16* -(u16* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native u16* cast_u16*(f32 a) { a;i32.trunc_f32_u }
inline native u16* cast_u16*(f32* a) { a; }
inline native u16* cast_u16*(f32** a) { a; }
inline native u16* cast_u16*(f32*** a) { a; }
inline native u16* cast_u16*(f32**** a) { a; }
inline native u16* cast_u16*(f32***** a) { a; }
inline native u16* cast_u16*(f32****** a) { a; }
inline native u16* cast_u16*(f64 a) { a;i32.trunc_f64_u }
inline native u16* cast_u16*(f64* a) { a; }
inline native u16* cast_u16*(f64** a) { a; }
inline native u16* cast_u16*(f64*** a) { a; }
inline native u16* cast_u16*(f64**** a) { a; }
inline native u16* cast_u16*(f64***** a) { a; }
inline native u16* cast_u16*(f64****** a) { a; }
inline native u16* cast_u16*(i16 a) { a; }
inline native u16* cast_u16*(i16* a) { a; }
inline native u16* cast_u16*(i16** a) { a; }
inline native u16* cast_u16*(i16*** a) { a; }
inline native u16* cast_u16*(i16**** a) { a; }
inline native u16* cast_u16*(i16***** a) { a; }
inline native u16* cast_u16*(i16****** a) { a; }
inline native u16* cast_u16*(i32 a) { a; }
inline native u16* cast_u16*(i32* a) { a; }
inline native u16* cast_u16*(i32** a) { a; }
inline native u16* cast_u16*(i32*** a) { a; }
inline native u16* cast_u16*(i32**** a) { a; }
inline native u16* cast_u16*(i32***** a) { a; }
inline native u16* cast_u16*(i32****** a) { a; }
inline native u16* cast_u16*(i64 a) { a;i32.wrap_i64 }
inline native u16* cast_u16*(i64* a) { a; }
inline native u16* cast_u16*(i64** a) { a; }
inline native u16* cast_u16*(i64*** a) { a; }
inline native u16* cast_u16*(i64**** a) { a; }
inline native u16* cast_u16*(i64***** a) { a; }
inline native u16* cast_u16*(i64****** a) { a; }
inline native u16* cast_u16*(i8 a) { a; }
inline native u16* cast_u16*(i8* a) { a; }
inline native u16* cast_u16*(i8** a) { a; }
inline native u16* cast_u16*(i8*** a) { a; }
inline native u16* cast_u16*(i8**** a) { a; }
inline native u16* cast_u16*(i8***** a) { a; }
inline native u16* cast_u16*(i8****** a) { a; }
inline native u16* cast_u16*(u16 a) { a; }
inline native u16* cast_u16*(u16* a) { a; }
inline native u16* cast_u16*(u16** a) { a; }
inline native u16* cast_u16*(u16*** a) { a; }
inline native u16* cast_u16*(u16**** a) { a; }
inline native u16* cast_u16*(u16***** a) { a; }
inline native u16* cast_u16*(u16****** a) { a; }
inline native u16* cast_u16*(u32 a) { a; }
inline native u16* cast_u16*(u32* a) { a; }
inline native u16* cast_u16*(u32** a) { a; }
inline native u16* cast_u16*(u32*** a) { a; }
inline native u16* cast_u16*(u32**** a) { a; }
inline native u16* cast_u16*(u32***** a) { a; }
inline native u16* cast_u16*(u32****** a) { a; }
inline native u16* cast_u16*(u64 a) { a;i32.wrap_i64 }
inline native u16* cast_u16*(u64* a) { a; }
inline native u16* cast_u16*(u64** a) { a; }
inline native u16* cast_u16*(u64*** a) { a; }
inline native u16* cast_u16*(u64**** a) { a; }
inline native u16* cast_u16*(u64***** a) { a; }
inline native u16* cast_u16*(u64****** a) { a; }
inline native u16* cast_u16*(u8 a) { a; }
inline native u16* cast_u16*(u8* a) { a; }
inline native u16* cast_u16*(u8** a) { a; }
inline native u16* cast_u16*(u8*** a) { a; }
inline native u16* cast_u16*(u8**** a) { a; }
inline native u16* cast_u16*(u8***** a) { a; }
inline native u16* cast_u16*(u8****** a) { a; }
inline native u16* cast_u16*(void *a) { a; }
inline native u16* cast_u16*(void* a) { a; }
inline native u16* castu16*(f32* a) { a; }
inline native u16* castu16*(f32** a) { a; }
inline native u16* castu16*(f32*** a) { a; }
inline native u16* castu16*(f32**** a) { a; }
inline native u16* castu16*(f32***** a) { a; }
inline native u16* castu16*(f32****** a) { a; }
inline native u16* castu16*(f64* a) { a; }
inline native u16* castu16*(f64** a) { a; }
inline native u16* castu16*(f64*** a) { a; }
inline native u16* castu16*(f64**** a) { a; }
inline native u16* castu16*(f64***** a) { a; }
inline native u16* castu16*(f64****** a) { a; }
inline native u16* castu16*(i16* a) { a; }
inline native u16* castu16*(i16** a) { a; }
inline native u16* castu16*(i16*** a) { a; }
inline native u16* castu16*(i16**** a) { a; }
inline native u16* castu16*(i16***** a) { a; }
inline native u16* castu16*(i16****** a) { a; }
inline native u16* castu16*(i32* a) { a; }
inline native u16* castu16*(i32** a) { a; }
inline native u16* castu16*(i32*** a) { a; }
inline native u16* castu16*(i32**** a) { a; }
inline native u16* castu16*(i32***** a) { a; }
inline native u16* castu16*(i32****** a) { a; }
inline native u16* castu16*(i64* a) { a; }
inline native u16* castu16*(i64** a) { a; }
inline native u16* castu16*(i64*** a) { a; }
inline native u16* castu16*(i64**** a) { a; }
inline native u16* castu16*(i64***** a) { a; }
inline native u16* castu16*(i64****** a) { a; }
inline native u16* castu16*(i8* a) { a; }
inline native u16* castu16*(i8** a) { a; }
inline native u16* castu16*(i8*** a) { a; }
inline native u16* castu16*(i8**** a) { a; }
inline native u16* castu16*(i8***** a) { a; }
inline native u16* castu16*(i8****** a) { a; }
inline native u16* castu16*(u16* a) { a; }
inline native u16* castu16*(u16** a) { a; }
inline native u16* castu16*(u16*** a) { a; }
inline native u16* castu16*(u16**** a) { a; }
inline native u16* castu16*(u16***** a) { a; }
inline native u16* castu16*(u16****** a) { a; }
inline native u16* castu16*(u32* a) { a; }
inline native u16* castu16*(u32** a) { a; }
inline native u16* castu16*(u32*** a) { a; }
inline native u16* castu16*(u32**** a) { a; }
inline native u16* castu16*(u32***** a) { a; }
inline native u16* castu16*(u32****** a) { a; }
inline native u16* castu16*(u64* a) { a; }
inline native u16* castu16*(u64** a) { a; }
inline native u16* castu16*(u64*** a) { a; }
inline native u16* castu16*(u64**** a) { a; }
inline native u16* castu16*(u64***** a) { a; }
inline native u16* castu16*(u64****** a) { a; }
inline native u16* castu16*(u8* a) { a; }
inline native u16* castu16*(u8** a) { a; }
inline native u16* castu16*(u8*** a) { a; }
inline native u16* castu16*(u8**** a) { a; }
inline native u16* castu16*(u8***** a) { a; }
inline native u16* castu16*(u8****** a) { a; }
inline native u16** *(u16*** a) { a;i32.load; }
inline native u16** +(u16** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.add; }
inline native u16** +(u16** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.add; }
inline native u16** +(u16** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.add; }
inline native u16** +(u16** a, i32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native u16** +(u16** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native u16** +(u16** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.add; }
inline native u16** +(u16** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native u16** +(u16** a, u32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native u16** +(u16** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native u16** +(u16** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native u16** -(u16** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.sub; }
inline native u16** -(u16** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.sub; }
inline native u16** -(u16** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.sub; }
inline native u16** -(u16** a, i32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native u16** -(u16** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native u16** -(u16** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.sub; }
inline native u16** -(u16** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native u16** -(u16** a, u32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native u16** -(u16** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native u16** -(u16** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native u16** cast_u16**(f32 a) { a;i32.trunc_f32_u }
inline native u16** cast_u16**(f32* a) { a; }
inline native u16** cast_u16**(f32** a) { a; }
inline native u16** cast_u16**(f32*** a) { a; }
inline native u16** cast_u16**(f32**** a) { a; }
inline native u16** cast_u16**(f32***** a) { a; }
inline native u16** cast_u16**(f32****** a) { a; }
inline native u16** cast_u16**(f64 a) { a;i32.trunc_f64_u }
inline native u16** cast_u16**(f64* a) { a; }
inline native u16** cast_u16**(f64** a) { a; }
inline native u16** cast_u16**(f64*** a) { a; }
inline native u16** cast_u16**(f64**** a) { a; }
inline native u16** cast_u16**(f64***** a) { a; }
inline native u16** cast_u16**(f64****** a) { a; }
inline native u16** cast_u16**(i16 a) { a; }
inline native u16** cast_u16**(i16* a) { a; }
inline native u16** cast_u16**(i16** a) { a; }
inline native u16** cast_u16**(i16*** a) { a; }
inline native u16** cast_u16**(i16**** a) { a; }
inline native u16** cast_u16**(i16***** a) { a; }
inline native u16** cast_u16**(i16****** a) { a; }
inline native u16** cast_u16**(i32 a) { a; }
inline native u16** cast_u16**(i32* a) { a; }
inline native u16** cast_u16**(i32** a) { a; }
inline native u16** cast_u16**(i32*** a) { a; }
inline native u16** cast_u16**(i32**** a) { a; }
inline native u16** cast_u16**(i32***** a) { a; }
inline native u16** cast_u16**(i32****** a) { a; }
inline native u16** cast_u16**(i64 a) { a;i32.wrap_i64 }
inline native u16** cast_u16**(i64* a) { a; }
inline native u16** cast_u16**(i64** a) { a; }
inline native u16** cast_u16**(i64*** a) { a; }
inline native u16** cast_u16**(i64**** a) { a; }
inline native u16** cast_u16**(i64***** a) { a; }
inline native u16** cast_u16**(i64****** a) { a; }
inline native u16** cast_u16**(i8 a) { a; }
inline native u16** cast_u16**(i8* a) { a; }
inline native u16** cast_u16**(i8** a) { a; }
inline native u16** cast_u16**(i8*** a) { a; }
inline native u16** cast_u16**(i8**** a) { a; }
inline native u16** cast_u16**(i8***** a) { a; }
inline native u16** cast_u16**(i8****** a) { a; }
inline native u16** cast_u16**(u16 a) { a; }
inline native u16** cast_u16**(u16* a) { a; }
inline native u16** cast_u16**(u16** a) { a; }
inline native u16** cast_u16**(u16*** a) { a; }
inline native u16** cast_u16**(u16**** a) { a; }
inline native u16** cast_u16**(u16***** a) { a; }
inline native u16** cast_u16**(u16****** a) { a; }
inline native u16** cast_u16**(u32 a) { a; }
inline native u16** cast_u16**(u32* a) { a; }
inline native u16** cast_u16**(u32** a) { a; }
inline native u16** cast_u16**(u32*** a) { a; }
inline native u16** cast_u16**(u32**** a) { a; }
inline native u16** cast_u16**(u32***** a) { a; }
inline native u16** cast_u16**(u32****** a) { a; }
inline native u16** cast_u16**(u64 a) { a;i32.wrap_i64 }
inline native u16** cast_u16**(u64* a) { a; }
inline native u16** cast_u16**(u64** a) { a; }
inline native u16** cast_u16**(u64*** a) { a; }
inline native u16** cast_u16**(u64**** a) { a; }
inline native u16** cast_u16**(u64***** a) { a; }
inline native u16** cast_u16**(u64****** a) { a; }
inline native u16** cast_u16**(u8 a) { a; }
inline native u16** cast_u16**(u8* a) { a; }
inline native u16** cast_u16**(u8** a) { a; }
inline native u16** cast_u16**(u8*** a) { a; }
inline native u16** cast_u16**(u8**** a) { a; }
inline native u16** cast_u16**(u8***** a) { a; }
inline native u16** cast_u16**(u8****** a) { a; }
inline native u16** cast_u16**(void *a) { a; }
inline native u16** cast_u16**(void** a) { a; }
inline native u16** castu16**(f32* a) { a; }
inline native u16** castu16**(f32** a) { a; }
inline native u16** castu16**(f32*** a) { a; }
inline native u16** castu16**(f32**** a) { a; }
inline native u16** castu16**(f32***** a) { a; }
inline native u16** castu16**(f32****** a) { a; }
inline native u16** castu16**(f64* a) { a; }
inline native u16** castu16**(f64** a) { a; }
inline native u16** castu16**(f64*** a) { a; }
inline native u16** castu16**(f64**** a) { a; }
inline native u16** castu16**(f64***** a) { a; }
inline native u16** castu16**(f64****** a) { a; }
inline native u16** castu16**(i16* a) { a; }
inline native u16** castu16**(i16** a) { a; }
inline native u16** castu16**(i16*** a) { a; }
inline native u16** castu16**(i16**** a) { a; }
inline native u16** castu16**(i16***** a) { a; }
inline native u16** castu16**(i16****** a) { a; }
inline native u16** castu16**(i32* a) { a; }
inline native u16** castu16**(i32** a) { a; }
inline native u16** castu16**(i32*** a) { a; }
inline native u16** castu16**(i32**** a) { a; }
inline native u16** castu16**(i32***** a) { a; }
inline native u16** castu16**(i32****** a) { a; }
inline native u16** castu16**(i64* a) { a; }
inline native u16** castu16**(i64** a) { a; }
inline native u16** castu16**(i64*** a) { a; }
inline native u16** castu16**(i64**** a) { a; }
inline native u16** castu16**(i64***** a) { a; }
inline native u16** castu16**(i64****** a) { a; }
inline native u16** castu16**(i8* a) { a; }
inline native u16** castu16**(i8** a) { a; }
inline native u16** castu16**(i8*** a) { a; }
inline native u16** castu16**(i8**** a) { a; }
inline native u16** castu16**(i8***** a) { a; }
inline native u16** castu16**(i8****** a) { a; }
inline native u16** castu16**(u16* a) { a; }
inline native u16** castu16**(u16** a) { a; }
inline native u16** castu16**(u16*** a) { a; }
inline native u16** castu16**(u16**** a) { a; }
inline native u16** castu16**(u16***** a) { a; }
inline native u16** castu16**(u16****** a) { a; }
inline native u16** castu16**(u32* a) { a; }
inline native u16** castu16**(u32** a) { a; }
inline native u16** castu16**(u32*** a) { a; }
inline native u16** castu16**(u32**** a) { a; }
inline native u16** castu16**(u32***** a) { a; }
inline native u16** castu16**(u32****** a) { a; }
inline native u16** castu16**(u64* a) { a; }
inline native u16** castu16**(u64** a) { a; }
inline native u16** castu16**(u64*** a) { a; }
inline native u16** castu16**(u64**** a) { a; }
inline native u16** castu16**(u64***** a) { a; }
inline native u16** castu16**(u64****** a) { a; }
inline native u16** castu16**(u8* a) { a; }
inline native u16** castu16**(u8** a) { a; }
inline native u16** castu16**(u8*** a) { a; }
inline native u16** castu16**(u8**** a) { a; }
inline native u16** castu16**(u8***** a) { a; }
inline native u16** castu16**(u8****** a) { a; }
inline native u16*** *(u16**** a) { a;i32.load; }
inline native u16*** +(u16*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.add; }
inline native u16*** +(u16*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.add; }
inline native u16*** +(u16*** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.add; }
inline native u16*** +(u16*** a, i32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native u16*** +(u16*** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native u16*** +(u16*** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.add; }
inline native u16*** +(u16*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native u16*** +(u16*** a, u32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native u16*** +(u16*** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native u16*** +(u16*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native u16*** -(u16*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.sub; }
inline native u16*** -(u16*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.sub; }
inline native u16*** -(u16*** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.sub; }
inline native u16*** -(u16*** a, i32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native u16*** -(u16*** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native u16*** -(u16*** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.sub; }
inline native u16*** -(u16*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native u16*** -(u16*** a, u32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native u16*** -(u16*** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native u16*** -(u16*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native u16*** cast_u16***(f32 a) { a;i32.trunc_f32_u }
inline native u16*** cast_u16***(f32* a) { a; }
inline native u16*** cast_u16***(f32** a) { a; }
inline native u16*** cast_u16***(f32*** a) { a; }
inline native u16*** cast_u16***(f32**** a) { a; }
inline native u16*** cast_u16***(f32***** a) { a; }
inline native u16*** cast_u16***(f32****** a) { a; }
inline native u16*** cast_u16***(f64 a) { a;i32.trunc_f64_u }
inline native u16*** cast_u16***(f64* a) { a; }
inline native u16*** cast_u16***(f64** a) { a; }
inline native u16*** cast_u16***(f64*** a) { a; }
inline native u16*** cast_u16***(f64**** a) { a; }
inline native u16*** cast_u16***(f64***** a) { a; }
inline native u16*** cast_u16***(f64****** a) { a; }
inline native u16*** cast_u16***(i16 a) { a; }
inline native u16*** cast_u16***(i16* a) { a; }
inline native u16*** cast_u16***(i16** a) { a; }
inline native u16*** cast_u16***(i16*** a) { a; }
inline native u16*** cast_u16***(i16**** a) { a; }
inline native u16*** cast_u16***(i16***** a) { a; }
inline native u16*** cast_u16***(i16****** a) { a; }
inline native u16*** cast_u16***(i32 a) { a; }
inline native u16*** cast_u16***(i32* a) { a; }
inline native u16*** cast_u16***(i32** a) { a; }
inline native u16*** cast_u16***(i32*** a) { a; }
inline native u16*** cast_u16***(i32**** a) { a; }
inline native u16*** cast_u16***(i32***** a) { a; }
inline native u16*** cast_u16***(i32****** a) { a; }
inline native u16*** cast_u16***(i64 a) { a;i32.wrap_i64 }
inline native u16*** cast_u16***(i64* a) { a; }
inline native u16*** cast_u16***(i64** a) { a; }
inline native u16*** cast_u16***(i64*** a) { a; }
inline native u16*** cast_u16***(i64**** a) { a; }
inline native u16*** cast_u16***(i64***** a) { a; }
inline native u16*** cast_u16***(i64****** a) { a; }
inline native u16*** cast_u16***(i8 a) { a; }
inline native u16*** cast_u16***(i8* a) { a; }
inline native u16*** cast_u16***(i8** a) { a; }
inline native u16*** cast_u16***(i8*** a) { a; }
inline native u16*** cast_u16***(i8**** a) { a; }
inline native u16*** cast_u16***(i8***** a) { a; }
inline native u16*** cast_u16***(i8****** a) { a; }
inline native u16*** cast_u16***(u16 a) { a; }
inline native u16*** cast_u16***(u16* a) { a; }
inline native u16*** cast_u16***(u16** a) { a; }
inline native u16*** cast_u16***(u16*** a) { a; }
inline native u16*** cast_u16***(u16**** a) { a; }
inline native u16*** cast_u16***(u16***** a) { a; }
inline native u16*** cast_u16***(u16****** a) { a; }
inline native u16*** cast_u16***(u32 a) { a; }
inline native u16*** cast_u16***(u32* a) { a; }
inline native u16*** cast_u16***(u32** a) { a; }
inline native u16*** cast_u16***(u32*** a) { a; }
inline native u16*** cast_u16***(u32**** a) { a; }
inline native u16*** cast_u16***(u32***** a) { a; }
inline native u16*** cast_u16***(u32****** a) { a; }
inline native u16*** cast_u16***(u64 a) { a;i32.wrap_i64 }
inline native u16*** cast_u16***(u64* a) { a; }
inline native u16*** cast_u16***(u64** a) { a; }
inline native u16*** cast_u16***(u64*** a) { a; }
inline native u16*** cast_u16***(u64**** a) { a; }
inline native u16*** cast_u16***(u64***** a) { a; }
inline native u16*** cast_u16***(u64****** a) { a; }
inline native u16*** cast_u16***(u8 a) { a; }
inline native u16*** cast_u16***(u8* a) { a; }
inline native u16*** cast_u16***(u8** a) { a; }
inline native u16*** cast_u16***(u8*** a) { a; }
inline native u16*** cast_u16***(u8**** a) { a; }
inline native u16*** cast_u16***(u8***** a) { a; }
inline native u16*** cast_u16***(u8****** a) { a; }
inline native u16*** cast_u16***(void *a) { a; }
inline native u16*** cast_u16***(void*** a) { a; }
inline native u16*** castu16***(f32* a) { a; }
inline native u16*** castu16***(f32** a) { a; }
inline native u16*** castu16***(f32*** a) { a; }
inline native u16*** castu16***(f32**** a) { a; }
inline native u16*** castu16***(f32***** a) { a; }
inline native u16*** castu16***(f32****** a) { a; }
inline native u16*** castu16***(f64* a) { a; }
inline native u16*** castu16***(f64** a) { a; }
inline native u16*** castu16***(f64*** a) { a; }
inline native u16*** castu16***(f64**** a) { a; }
inline native u16*** castu16***(f64***** a) { a; }
inline native u16*** castu16***(f64****** a) { a; }
inline native u16*** castu16***(i16* a) { a; }
inline native u16*** castu16***(i16** a) { a; }
inline native u16*** castu16***(i16*** a) { a; }
inline native u16*** castu16***(i16**** a) { a; }
inline native u16*** castu16***(i16***** a) { a; }
inline native u16*** castu16***(i16****** a) { a; }
inline native u16*** castu16***(i32* a) { a; }
inline native u16*** castu16***(i32** a) { a; }
inline native u16*** castu16***(i32*** a) { a; }
inline native u16*** castu16***(i32**** a) { a; }
inline native u16*** castu16***(i32***** a) { a; }
inline native u16*** castu16***(i32****** a) { a; }
inline native u16*** castu16***(i64* a) { a; }
inline native u16*** castu16***(i64** a) { a; }
inline native u16*** castu16***(i64*** a) { a; }
inline native u16*** castu16***(i64**** a) { a; }
inline native u16*** castu16***(i64***** a) { a; }
inline native u16*** castu16***(i64****** a) { a; }
inline native u16*** castu16***(i8* a) { a; }
inline native u16*** castu16***(i8** a) { a; }
inline native u16*** castu16***(i8*** a) { a; }
inline native u16*** castu16***(i8**** a) { a; }
inline native u16*** castu16***(i8***** a) { a; }
inline native u16*** castu16***(i8****** a) { a; }
inline native u16*** castu16***(u16* a) { a; }
inline native u16*** castu16***(u16** a) { a; }
inline native u16*** castu16***(u16*** a) { a; }
inline native u16*** castu16***(u16**** a) { a; }
inline native u16*** castu16***(u16***** a) { a; }
inline native u16*** castu16***(u16****** a) { a; }
inline native u16*** castu16***(u32* a) { a; }
inline native u16*** castu16***(u32** a) { a; }
inline native u16*** castu16***(u32*** a) { a; }
inline native u16*** castu16***(u32**** a) { a; }
inline native u16*** castu16***(u32***** a) { a; }
inline native u16*** castu16***(u32****** a) { a; }
inline native u16*** castu16***(u64* a) { a; }
inline native u16*** castu16***(u64** a) { a; }
inline native u16*** castu16***(u64*** a) { a; }
inline native u16*** castu16***(u64**** a) { a; }
inline native u16*** castu16***(u64***** a) { a; }
inline native u16*** castu16***(u64****** a) { a; }
inline native u16*** castu16***(u8* a) { a; }
inline native u16*** castu16***(u8** a) { a; }
inline native u16*** castu16***(u8*** a) { a; }
inline native u16*** castu16***(u8**** a) { a; }
inline native u16*** castu16***(u8***** a) { a; }
inline native u16*** castu16***(u8****** a) { a; }
inline native u16**** *(u16***** a) { a;i32.load; }
inline native u16**** +(u16**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.add; }
inline native u16**** +(u16**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.add; }
inline native u16**** +(u16**** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.add; }
inline native u16**** +(u16**** a, i32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native u16**** +(u16**** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native u16**** +(u16**** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.add; }
inline native u16**** +(u16**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native u16**** +(u16**** a, u32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native u16**** +(u16**** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native u16**** +(u16**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native u16**** -(u16**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.sub; }
inline native u16**** -(u16**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.sub; }
inline native u16**** -(u16**** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.sub; }
inline native u16**** -(u16**** a, i32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native u16**** -(u16**** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native u16**** -(u16**** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.sub; }
inline native u16**** -(u16**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native u16**** -(u16**** a, u32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native u16**** -(u16**** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native u16**** -(u16**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native u16**** cast_u16****(f32 a) { a;i32.trunc_f32_u }
inline native u16**** cast_u16****(f32* a) { a; }
inline native u16**** cast_u16****(f32** a) { a; }
inline native u16**** cast_u16****(f32*** a) { a; }
inline native u16**** cast_u16****(f32**** a) { a; }
inline native u16**** cast_u16****(f32***** a) { a; }
inline native u16**** cast_u16****(f32****** a) { a; }
inline native u16**** cast_u16****(f64 a) { a;i32.trunc_f64_u }
inline native u16**** cast_u16****(f64* a) { a; }
inline native u16**** cast_u16****(f64** a) { a; }
inline native u16**** cast_u16****(f64*** a) { a; }
inline native u16**** cast_u16****(f64**** a) { a; }
inline native u16**** cast_u16****(f64***** a) { a; }
inline native u16**** cast_u16****(f64****** a) { a; }
inline native u16**** cast_u16****(i16 a) { a; }
inline native u16**** cast_u16****(i16* a) { a; }
inline native u16**** cast_u16****(i16** a) { a; }
inline native u16**** cast_u16****(i16*** a) { a; }
inline native u16**** cast_u16****(i16**** a) { a; }
inline native u16**** cast_u16****(i16***** a) { a; }
inline native u16**** cast_u16****(i16****** a) { a; }
inline native u16**** cast_u16****(i32 a) { a; }
inline native u16**** cast_u16****(i32* a) { a; }
inline native u16**** cast_u16****(i32** a) { a; }
inline native u16**** cast_u16****(i32*** a) { a; }
inline native u16**** cast_u16****(i32**** a) { a; }
inline native u16**** cast_u16****(i32***** a) { a; }
inline native u16**** cast_u16****(i32****** a) { a; }
inline native u16**** cast_u16****(i64 a) { a;i32.wrap_i64 }
inline native u16**** cast_u16****(i64* a) { a; }
inline native u16**** cast_u16****(i64** a) { a; }
inline native u16**** cast_u16****(i64*** a) { a; }
inline native u16**** cast_u16****(i64**** a) { a; }
inline native u16**** cast_u16****(i64***** a) { a; }
inline native u16**** cast_u16****(i64****** a) { a; }
inline native u16**** cast_u16****(i8 a) { a; }
inline native u16**** cast_u16****(i8* a) { a; }
inline native u16**** cast_u16****(i8** a) { a; }
inline native u16**** cast_u16****(i8*** a) { a; }
inline native u16**** cast_u16****(i8**** a) { a; }
inline native u16**** cast_u16****(i8***** a) { a; }
inline native u16**** cast_u16****(i8****** a) { a; }
inline native u16**** cast_u16****(u16 a) { a; }
inline native u16**** cast_u16****(u16* a) { a; }
inline native u16**** cast_u16****(u16** a) { a; }
inline native u16**** cast_u16****(u16*** a) { a; }
inline native u16**** cast_u16****(u16**** a) { a; }
inline native u16**** cast_u16****(u16***** a) { a; }
inline native u16**** cast_u16****(u16****** a) { a; }
inline native u16**** cast_u16****(u32 a) { a; }
inline native u16**** cast_u16****(u32* a) { a; }
inline native u16**** cast_u16****(u32** a) { a; }
inline native u16**** cast_u16****(u32*** a) { a; }
inline native u16**** cast_u16****(u32**** a) { a; }
inline native u16**** cast_u16****(u32***** a) { a; }
inline native u16**** cast_u16****(u32****** a) { a; }
inline native u16**** cast_u16****(u64 a) { a;i32.wrap_i64 }
inline native u16**** cast_u16****(u64* a) { a; }
inline native u16**** cast_u16****(u64** a) { a; }
inline native u16**** cast_u16****(u64*** a) { a; }
inline native u16**** cast_u16****(u64**** a) { a; }
inline native u16**** cast_u16****(u64***** a) { a; }
inline native u16**** cast_u16****(u64****** a) { a; }
inline native u16**** cast_u16****(u8 a) { a; }
inline native u16**** cast_u16****(u8* a) { a; }
inline native u16**** cast_u16****(u8** a) { a; }
inline native u16**** cast_u16****(u8*** a) { a; }
inline native u16**** cast_u16****(u8**** a) { a; }
inline native u16**** cast_u16****(u8***** a) { a; }
inline native u16**** cast_u16****(u8****** a) { a; }
inline native u16**** cast_u16****(void *a) { a; }
inline native u16**** cast_u16****(void**** a) { a; }
inline native u16**** castu16****(f32* a) { a; }
inline native u16**** castu16****(f32** a) { a; }
inline native u16**** castu16****(f32*** a) { a; }
inline native u16**** castu16****(f32**** a) { a; }
inline native u16**** castu16****(f32***** a) { a; }
inline native u16**** castu16****(f32****** a) { a; }
inline native u16**** castu16****(f64* a) { a; }
inline native u16**** castu16****(f64** a) { a; }
inline native u16**** castu16****(f64*** a) { a; }
inline native u16**** castu16****(f64**** a) { a; }
inline native u16**** castu16****(f64***** a) { a; }
inline native u16**** castu16****(f64****** a) { a; }
inline native u16**** castu16****(i16* a) { a; }
inline native u16**** castu16****(i16** a) { a; }
inline native u16**** castu16****(i16*** a) { a; }
inline native u16**** castu16****(i16**** a) { a; }
inline native u16**** castu16****(i16***** a) { a; }
inline native u16**** castu16****(i16****** a) { a; }
inline native u16**** castu16****(i32* a) { a; }
inline native u16**** castu16****(i32** a) { a; }
inline native u16**** castu16****(i32*** a) { a; }
inline native u16**** castu16****(i32**** a) { a; }
inline native u16**** castu16****(i32***** a) { a; }
inline native u16**** castu16****(i32****** a) { a; }
inline native u16**** castu16****(i64* a) { a; }
inline native u16**** castu16****(i64** a) { a; }
inline native u16**** castu16****(i64*** a) { a; }
inline native u16**** castu16****(i64**** a) { a; }
inline native u16**** castu16****(i64***** a) { a; }
inline native u16**** castu16****(i64****** a) { a; }
inline native u16**** castu16****(i8* a) { a; }
inline native u16**** castu16****(i8** a) { a; }
inline native u16**** castu16****(i8*** a) { a; }
inline native u16**** castu16****(i8**** a) { a; }
inline native u16**** castu16****(i8***** a) { a; }
inline native u16**** castu16****(i8****** a) { a; }
inline native u16**** castu16****(u16* a) { a; }
inline native u16**** castu16****(u16** a) { a; }
inline native u16**** castu16****(u16*** a) { a; }
inline native u16**** castu16****(u16**** a) { a; }
inline native u16**** castu16****(u16***** a) { a; }
inline native u16**** castu16****(u16****** a) { a; }
inline native u16**** castu16****(u32* a) { a; }
inline native u16**** castu16****(u32** a) { a; }
inline native u16**** castu16****(u32*** a) { a; }
inline native u16**** castu16****(u32**** a) { a; }
inline native u16**** castu16****(u32***** a) { a; }
inline native u16**** castu16****(u32****** a) { a; }
inline native u16**** castu16****(u64* a) { a; }
inline native u16**** castu16****(u64** a) { a; }
inline native u16**** castu16****(u64*** a) { a; }
inline native u16**** castu16****(u64**** a) { a; }
inline native u16**** castu16****(u64***** a) { a; }
inline native u16**** castu16****(u64****** a) { a; }
inline native u16**** castu16****(u8* a) { a; }
inline native u16**** castu16****(u8** a) { a; }
inline native u16**** castu16****(u8*** a) { a; }
inline native u16**** castu16****(u8**** a) { a; }
inline native u16**** castu16****(u8***** a) { a; }
inline native u16**** castu16****(u8****** a) { a; }
inline native u16***** *(u16****** a) { a;i32.load; }
inline native u16***** +(u16***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.add; }
inline native u16***** +(u16***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.add; }
inline native u16***** +(u16***** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.add; }
inline native u16***** +(u16***** a, i32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native u16***** +(u16***** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native u16***** +(u16***** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.add; }
inline native u16***** +(u16***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native u16***** +(u16***** a, u32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native u16***** +(u16***** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native u16***** +(u16***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native u16***** -(u16***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.sub; }
inline native u16***** -(u16***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.sub; }
inline native u16***** -(u16***** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.sub; }
inline native u16***** -(u16***** a, i32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native u16***** -(u16***** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native u16***** -(u16***** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.sub; }
inline native u16***** -(u16***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native u16***** -(u16***** a, u32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native u16***** -(u16***** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native u16***** -(u16***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native u16***** cast_u16*****(f32 a) { a;i32.trunc_f32_u }
inline native u16***** cast_u16*****(f32* a) { a; }
inline native u16***** cast_u16*****(f32** a) { a; }
inline native u16***** cast_u16*****(f32*** a) { a; }
inline native u16***** cast_u16*****(f32**** a) { a; }
inline native u16***** cast_u16*****(f32***** a) { a; }
inline native u16***** cast_u16*****(f32****** a) { a; }
inline native u16***** cast_u16*****(f64 a) { a;i32.trunc_f64_u }
inline native u16***** cast_u16*****(f64* a) { a; }
inline native u16***** cast_u16*****(f64** a) { a; }
inline native u16***** cast_u16*****(f64*** a) { a; }
inline native u16***** cast_u16*****(f64**** a) { a; }
inline native u16***** cast_u16*****(f64***** a) { a; }
inline native u16***** cast_u16*****(f64****** a) { a; }
inline native u16***** cast_u16*****(i16 a) { a; }
inline native u16***** cast_u16*****(i16* a) { a; }
inline native u16***** cast_u16*****(i16** a) { a; }
inline native u16***** cast_u16*****(i16*** a) { a; }
inline native u16***** cast_u16*****(i16**** a) { a; }
inline native u16***** cast_u16*****(i16***** a) { a; }
inline native u16***** cast_u16*****(i16****** a) { a; }
inline native u16***** cast_u16*****(i32 a) { a; }
inline native u16***** cast_u16*****(i32* a) { a; }
inline native u16***** cast_u16*****(i32** a) { a; }
inline native u16***** cast_u16*****(i32*** a) { a; }
inline native u16***** cast_u16*****(i32**** a) { a; }
inline native u16***** cast_u16*****(i32***** a) { a; }
inline native u16***** cast_u16*****(i32****** a) { a; }
inline native u16***** cast_u16*****(i64 a) { a;i32.wrap_i64 }
inline native u16***** cast_u16*****(i64* a) { a; }
inline native u16***** cast_u16*****(i64** a) { a; }
inline native u16***** cast_u16*****(i64*** a) { a; }
inline native u16***** cast_u16*****(i64**** a) { a; }
inline native u16***** cast_u16*****(i64***** a) { a; }
inline native u16***** cast_u16*****(i64****** a) { a; }
inline native u16***** cast_u16*****(i8 a) { a; }
inline native u16***** cast_u16*****(i8* a) { a; }
inline native u16***** cast_u16*****(i8** a) { a; }
inline native u16***** cast_u16*****(i8*** a) { a; }
inline native u16***** cast_u16*****(i8**** a) { a; }
inline native u16***** cast_u16*****(i8***** a) { a; }
inline native u16***** cast_u16*****(i8****** a) { a; }
inline native u16***** cast_u16*****(u16 a) { a; }
inline native u16***** cast_u16*****(u16* a) { a; }
inline native u16***** cast_u16*****(u16** a) { a; }
inline native u16***** cast_u16*****(u16*** a) { a; }
inline native u16***** cast_u16*****(u16**** a) { a; }
inline native u16***** cast_u16*****(u16***** a) { a; }
inline native u16***** cast_u16*****(u16****** a) { a; }
inline native u16***** cast_u16*****(u32 a) { a; }
inline native u16***** cast_u16*****(u32* a) { a; }
inline native u16***** cast_u16*****(u32** a) { a; }
inline native u16***** cast_u16*****(u32*** a) { a; }
inline native u16***** cast_u16*****(u32**** a) { a; }
inline native u16***** cast_u16*****(u32***** a) { a; }
inline native u16***** cast_u16*****(u32****** a) { a; }
inline native u16***** cast_u16*****(u64 a) { a;i32.wrap_i64 }
inline native u16***** cast_u16*****(u64* a) { a; }
inline native u16***** cast_u16*****(u64** a) { a; }
inline native u16***** cast_u16*****(u64*** a) { a; }
inline native u16***** cast_u16*****(u64**** a) { a; }
inline native u16***** cast_u16*****(u64***** a) { a; }
inline native u16***** cast_u16*****(u64****** a) { a; }
inline native u16***** cast_u16*****(u8 a) { a; }
inline native u16***** cast_u16*****(u8* a) { a; }
inline native u16***** cast_u16*****(u8** a) { a; }
inline native u16***** cast_u16*****(u8*** a) { a; }
inline native u16***** cast_u16*****(u8**** a) { a; }
inline native u16***** cast_u16*****(u8***** a) { a; }
inline native u16***** cast_u16*****(u8****** a) { a; }
inline native u16***** cast_u16*****(void *a) { a; }
inline native u16***** cast_u16*****(void***** a) { a; }
inline native u16***** castu16*****(f32* a) { a; }
inline native u16***** castu16*****(f32** a) { a; }
inline native u16***** castu16*****(f32*** a) { a; }
inline native u16***** castu16*****(f32**** a) { a; }
inline native u16***** castu16*****(f32***** a) { a; }
inline native u16***** castu16*****(f32****** a) { a; }
inline native u16***** castu16*****(f64* a) { a; }
inline native u16***** castu16*****(f64** a) { a; }
inline native u16***** castu16*****(f64*** a) { a; }
inline native u16***** castu16*****(f64**** a) { a; }
inline native u16***** castu16*****(f64***** a) { a; }
inline native u16***** castu16*****(f64****** a) { a; }
inline native u16***** castu16*****(i16* a) { a; }
inline native u16***** castu16*****(i16** a) { a; }
inline native u16***** castu16*****(i16*** a) { a; }
inline native u16***** castu16*****(i16**** a) { a; }
inline native u16***** castu16*****(i16***** a) { a; }
inline native u16***** castu16*****(i16****** a) { a; }
inline native u16***** castu16*****(i32* a) { a; }
inline native u16***** castu16*****(i32** a) { a; }
inline native u16***** castu16*****(i32*** a) { a; }
inline native u16***** castu16*****(i32**** a) { a; }
inline native u16***** castu16*****(i32***** a) { a; }
inline native u16***** castu16*****(i32****** a) { a; }
inline native u16***** castu16*****(i64* a) { a; }
inline native u16***** castu16*****(i64** a) { a; }
inline native u16***** castu16*****(i64*** a) { a; }
inline native u16***** castu16*****(i64**** a) { a; }
inline native u16***** castu16*****(i64***** a) { a; }
inline native u16***** castu16*****(i64****** a) { a; }
inline native u16***** castu16*****(i8* a) { a; }
inline native u16***** castu16*****(i8** a) { a; }
inline native u16***** castu16*****(i8*** a) { a; }
inline native u16***** castu16*****(i8**** a) { a; }
inline native u16***** castu16*****(i8***** a) { a; }
inline native u16***** castu16*****(i8****** a) { a; }
inline native u16***** castu16*****(u16* a) { a; }
inline native u16***** castu16*****(u16** a) { a; }
inline native u16***** castu16*****(u16*** a) { a; }
inline native u16***** castu16*****(u16**** a) { a; }
inline native u16***** castu16*****(u16***** a) { a; }
inline native u16***** castu16*****(u16****** a) { a; }
inline native u16***** castu16*****(u32* a) { a; }
inline native u16***** castu16*****(u32** a) { a; }
inline native u16***** castu16*****(u32*** a) { a; }
inline native u16***** castu16*****(u32**** a) { a; }
inline native u16***** castu16*****(u32***** a) { a; }
inline native u16***** castu16*****(u32****** a) { a; }
inline native u16***** castu16*****(u64* a) { a; }
inline native u16***** castu16*****(u64** a) { a; }
inline native u16***** castu16*****(u64*** a) { a; }
inline native u16***** castu16*****(u64**** a) { a; }
inline native u16***** castu16*****(u64***** a) { a; }
inline native u16***** castu16*****(u64****** a) { a; }
inline native u16***** castu16*****(u8* a) { a; }
inline native u16***** castu16*****(u8** a) { a; }
inline native u16***** castu16*****(u8*** a) { a; }
inline native u16***** castu16*****(u8**** a) { a; }
inline native u16***** castu16*****(u8***** a) { a; }
inline native u16***** castu16*****(u8****** a) { a; }
inline native u16****** +(u16****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.add; }
inline native u16****** +(u16****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.add; }
inline native u16****** +(u16****** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.add; }
inline native u16****** +(u16****** a, i32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native u16****** +(u16****** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native u16****** +(u16****** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.add; }
inline native u16****** +(u16****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native u16****** +(u16****** a, u32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native u16****** +(u16****** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native u16****** +(u16****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native u16****** -(u16****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.sub; }
inline native u16****** -(u16****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.sub; }
inline native u16****** -(u16****** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.sub; }
inline native u16****** -(u16****** a, i32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native u16****** -(u16****** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native u16****** -(u16****** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.sub; }
inline native u16****** -(u16****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native u16****** -(u16****** a, u32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native u16****** -(u16****** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native u16****** -(u16****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native u16****** cast_u16******(f32 a) { a;i32.trunc_f32_u }
inline native u16****** cast_u16******(f32* a) { a; }
inline native u16****** cast_u16******(f32** a) { a; }
inline native u16****** cast_u16******(f32*** a) { a; }
inline native u16****** cast_u16******(f32**** a) { a; }
inline native u16****** cast_u16******(f32***** a) { a; }
inline native u16****** cast_u16******(f32****** a) { a; }
inline native u16****** cast_u16******(f64 a) { a;i32.trunc_f64_u }
inline native u16****** cast_u16******(f64* a) { a; }
inline native u16****** cast_u16******(f64** a) { a; }
inline native u16****** cast_u16******(f64*** a) { a; }
inline native u16****** cast_u16******(f64**** a) { a; }
inline native u16****** cast_u16******(f64***** a) { a; }
inline native u16****** cast_u16******(f64****** a) { a; }
inline native u16****** cast_u16******(i16 a) { a; }
inline native u16****** cast_u16******(i16* a) { a; }
inline native u16****** cast_u16******(i16** a) { a; }
inline native u16****** cast_u16******(i16*** a) { a; }
inline native u16****** cast_u16******(i16**** a) { a; }
inline native u16****** cast_u16******(i16***** a) { a; }
inline native u16****** cast_u16******(i16****** a) { a; }
inline native u16****** cast_u16******(i32 a) { a; }
inline native u16****** cast_u16******(i32* a) { a; }
inline native u16****** cast_u16******(i32** a) { a; }
inline native u16****** cast_u16******(i32*** a) { a; }
inline native u16****** cast_u16******(i32**** a) { a; }
inline native u16****** cast_u16******(i32***** a) { a; }
inline native u16****** cast_u16******(i32****** a) { a; }
inline native u16****** cast_u16******(i64 a) { a;i32.wrap_i64 }
inline native u16****** cast_u16******(i64* a) { a; }
inline native u16****** cast_u16******(i64** a) { a; }
inline native u16****** cast_u16******(i64*** a) { a; }
inline native u16****** cast_u16******(i64**** a) { a; }
inline native u16****** cast_u16******(i64***** a) { a; }
inline native u16****** cast_u16******(i64****** a) { a; }
inline native u16****** cast_u16******(i8 a) { a; }
inline native u16****** cast_u16******(i8* a) { a; }
inline native u16****** cast_u16******(i8** a) { a; }
inline native u16****** cast_u16******(i8*** a) { a; }
inline native u16****** cast_u16******(i8**** a) { a; }
inline native u16****** cast_u16******(i8***** a) { a; }
inline native u16****** cast_u16******(i8****** a) { a; }
inline native u16****** cast_u16******(u16 a) { a; }
inline native u16****** cast_u16******(u16* a) { a; }
inline native u16****** cast_u16******(u16** a) { a; }
inline native u16****** cast_u16******(u16*** a) { a; }
inline native u16****** cast_u16******(u16**** a) { a; }
inline native u16****** cast_u16******(u16***** a) { a; }
inline native u16****** cast_u16******(u16****** a) { a; }
inline native u16****** cast_u16******(u32 a) { a; }
inline native u16****** cast_u16******(u32* a) { a; }
inline native u16****** cast_u16******(u32** a) { a; }
inline native u16****** cast_u16******(u32*** a) { a; }
inline native u16****** cast_u16******(u32**** a) { a; }
inline native u16****** cast_u16******(u32***** a) { a; }
inline native u16****** cast_u16******(u32****** a) { a; }
inline native u16****** cast_u16******(u64 a) { a;i32.wrap_i64 }
inline native u16****** cast_u16******(u64* a) { a; }
inline native u16****** cast_u16******(u64** a) { a; }
inline native u16****** cast_u16******(u64*** a) { a; }
inline native u16****** cast_u16******(u64**** a) { a; }
inline native u16****** cast_u16******(u64***** a) { a; }
inline native u16****** cast_u16******(u64****** a) { a; }
inline native u16****** cast_u16******(u8 a) { a; }
inline native u16****** cast_u16******(u8* a) { a; }
inline native u16****** cast_u16******(u8** a) { a; }
inline native u16****** cast_u16******(u8*** a) { a; }
inline native u16****** cast_u16******(u8**** a) { a; }
inline native u16****** cast_u16******(u8***** a) { a; }
inline native u16****** cast_u16******(u8****** a) { a; }
inline native u16****** cast_u16******(void *a) { a; }
inline native u16****** cast_u16******(void****** a) { a; }
inline native u16****** castu16******(f32* a) { a; }
inline native u16****** castu16******(f32** a) { a; }
inline native u16****** castu16******(f32*** a) { a; }
inline native u16****** castu16******(f32**** a) { a; }
inline native u16****** castu16******(f32***** a) { a; }
inline native u16****** castu16******(f32****** a) { a; }
inline native u16****** castu16******(f64* a) { a; }
inline native u16****** castu16******(f64** a) { a; }
inline native u16****** castu16******(f64*** a) { a; }
inline native u16****** castu16******(f64**** a) { a; }
inline native u16****** castu16******(f64***** a) { a; }
inline native u16****** castu16******(f64****** a) { a; }
inline native u16****** castu16******(i16* a) { a; }
inline native u16****** castu16******(i16** a) { a; }
inline native u16****** castu16******(i16*** a) { a; }
inline native u16****** castu16******(i16**** a) { a; }
inline native u16****** castu16******(i16***** a) { a; }
inline native u16****** castu16******(i16****** a) { a; }
inline native u16****** castu16******(i32* a) { a; }
inline native u16****** castu16******(i32** a) { a; }
inline native u16****** castu16******(i32*** a) { a; }
inline native u16****** castu16******(i32**** a) { a; }
inline native u16****** castu16******(i32***** a) { a; }
inline native u16****** castu16******(i32****** a) { a; }
inline native u16****** castu16******(i64* a) { a; }
inline native u16****** castu16******(i64** a) { a; }
inline native u16****** castu16******(i64*** a) { a; }
inline native u16****** castu16******(i64**** a) { a; }
inline native u16****** castu16******(i64***** a) { a; }
inline native u16****** castu16******(i64****** a) { a; }
inline native u16****** castu16******(i8* a) { a; }
inline native u16****** castu16******(i8** a) { a; }
inline native u16****** castu16******(i8*** a) { a; }
inline native u16****** castu16******(i8**** a) { a; }
inline native u16****** castu16******(i8***** a) { a; }
inline native u16****** castu16******(i8****** a) { a; }
inline native u16****** castu16******(u16* a) { a; }
inline native u16****** castu16******(u16** a) { a; }
inline native u16****** castu16******(u16*** a) { a; }
inline native u16****** castu16******(u16**** a) { a; }
inline native u16****** castu16******(u16***** a) { a; }
inline native u16****** castu16******(u16****** a) { a; }
inline native u16****** castu16******(u32* a) { a; }
inline native u16****** castu16******(u32** a) { a; }
inline native u16****** castu16******(u32*** a) { a; }
inline native u16****** castu16******(u32**** a) { a; }
inline native u16****** castu16******(u32***** a) { a; }
inline native u16****** castu16******(u32****** a) { a; }
inline native u16****** castu16******(u64* a) { a; }
inline native u16****** castu16******(u64** a) { a; }
inline native u16****** castu16******(u64*** a) { a; }
inline native u16****** castu16******(u64**** a) { a; }
inline native u16****** castu16******(u64***** a) { a; }
inline native u16****** castu16******(u64****** a) { a; }
inline native u16****** castu16******(u8* a) { a; }
inline native u16****** castu16******(u8** a) { a; }
inline native u16****** castu16******(u8*** a) { a; }
inline native u16****** castu16******(u8**** a) { a; }
inline native u16****** castu16******(u8***** a) { a; }
inline native u16****** castu16******(u8****** a) { a; }
inline native u32 %(u32 a, u32 b) { a;b;i32.rem_u; }
inline native u32 &(u32 a, u32 b) { a;b;i32.and; }
inline native u32 *(i16 a, u32 b) { a;b;i32.mul; }
inline native u32 *(i16 a, u32 b) { a;i32.extend16_s;b;i32.mul; }
inline native u32 *(i32 a, u32 b) { a;b;i32.mul; }
inline native u32 *(i8 a, u32 b) { a;b;i32.mul; }
inline native u32 *(i8 a, u32 b) { a;i32.extend8_s;b;i32.mul; }
inline native u32 *(u16 a, u32 b) { a;b;i32.mul; }
inline native u32 *(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.mul; }
inline native u32 *(u32 a, i16 b) { a;b;i32.extend16_s;i32.mul; }
inline native u32 *(u32 a, i16 b) { a;b;i32.mul; }
inline native u32 *(u32 a, i32 b) { a;b;i32.mul; }
inline native u32 *(u32 a, i8 b) { a;b;i32.extend8_s;i32.mul; }
inline native u32 *(u32 a, i8 b) { a;b;i32.mul; }
inline native u32 *(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.mul; }
inline native u32 *(u32 a, u16 b) { a;b;i32.mul; }
inline native u32 *(u32 a, u32 b) { a;b;i32.mul; }
inline native u32 *(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.mul; }
inline native u32 *(u32 a, u8 b) { a;b;i32.mul; }
inline native u32 *(u32* a) { a;i32.load; }
inline native u32 *(u8 a, u32 b) { a;b;i32.mul; }
inline native u32 *(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.mul; }
inline native u32 +(i16 a, u32 b) { a;i32.extend16_s;b;i32.add; }
inline native u32 +(i32 a, u32 b) { a;b;i32.add; }
inline native u32 +(i8 a, u32 b) { a;i32.extend8_s;b;i32.add; }
inline native u32 +(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.add; }
inline native u32 +(u32 a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native u32 +(u32 a, i32 b) { a;b;i32.add; }
inline native u32 +(u32 a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native u32 +(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native u32 +(u32 a, u32 b) { a;b;i32.add; }
inline native u32 +(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native u32 +(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.add; }
inline native u32 -(i16 a, u32 b) { a;i32.extend16_s;b;i32.sub; }
inline native u32 -(i32 a, u32 b) { a;b;i32.sub; }
inline native u32 -(i8 a, u32 b) { a;i32.extend8_s;b;i32.sub; }
inline native u32 -(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.sub; }
inline native u32 -(u32 a) { ;i32.const 0;a;i32.sub; }
inline native u32 -(u32 a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native u32 -(u32 a, i32 b) { a;b;i32.sub; }
inline native u32 -(u32 a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native u32 -(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native u32 -(u32 a, u32 b) { a;b;i32.sub; }
inline native u32 -(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native u32 -(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.sub; }
inline native u32 <<(u32 a, u32 b) { a;b;i32.shl; }
inline native u32 <<<(u32 a, u32 b) { a;b;i32.rotl; }
inline native u32 >>(u32 a, u32 b) { a;b;i32.shr_u; }
inline native u32 >>>(u32 a, u32 b) { a;b;i32.rotr; }
inline native u32 ^(u32 a, u32 b) { a;b;i32.xor; }
inline native u32 __builtin_clz(u32 a) { a;i32.clz; }
inline native u32 __builtin_ctz(u32 a) { a;i32.ctz; }
inline native u32 __builtin_ones(u32 a) { a;i32.popcnt; }
inline native u32 cast_u32(f32 a) { a;i32.trunc_sat_f32_u }
inline native u32 cast_u32(f32* a) { a; }
inline native u32 cast_u32(f32** a) { a; }
inline native u32 cast_u32(f32*** a) { a; }
inline native u32 cast_u32(f32**** a) { a; }
inline native u32 cast_u32(f32***** a) { a; }
inline native u32 cast_u32(f32****** a) { a; }
inline native u32 cast_u32(f64 a) { a;i32.trunc_sat_f64_u }
inline native u32 cast_u32(f64* a) { a; }
inline native u32 cast_u32(f64** a) { a; }
inline native u32 cast_u32(f64*** a) { a; }
inline native u32 cast_u32(f64**** a) { a; }
inline native u32 cast_u32(f64***** a) { a; }
inline native u32 cast_u32(f64****** a) { a; }
inline native u32 cast_u32(i16 a) { a; }
inline native u32 cast_u32(i16* a) { a; }
inline native u32 cast_u32(i16** a) { a; }
inline native u32 cast_u32(i16*** a) { a; }
inline native u32 cast_u32(i16**** a) { a; }
inline native u32 cast_u32(i16***** a) { a; }
inline native u32 cast_u32(i16****** a) { a; }
inline native u32 cast_u32(i32 a) { a; }
inline native u32 cast_u32(i32* a) { a; }
inline native u32 cast_u32(i32** a) { a; }
inline native u32 cast_u32(i32*** a) { a; }
inline native u32 cast_u32(i32**** a) { a; }
inline native u32 cast_u32(i32***** a) { a; }
inline native u32 cast_u32(i32****** a) { a; }
inline native u32 cast_u32(i64 a) { a; }
inline native u32 cast_u32(i64* a) { a; }
inline native u32 cast_u32(i64** a) { a; }
inline native u32 cast_u32(i64*** a) { a; }
inline native u32 cast_u32(i64**** a) { a; }
inline native u32 cast_u32(i64***** a) { a; }
inline native u32 cast_u32(i64****** a) { a; }
inline native u32 cast_u32(i8 a) { a; }
inline native u32 cast_u32(i8* a) { a; }
inline native u32 cast_u32(i8** a) { a; }
inline native u32 cast_u32(i8*** a) { a; }
inline native u32 cast_u32(i8**** a) { a; }
inline native u32 cast_u32(i8***** a) { a; }
inline native u32 cast_u32(i8****** a) { a; }
inline native u32 cast_u32(u16 a) { a; }
inline native u32 cast_u32(u16* a) { a; }
inline native u32 cast_u32(u16** a) { a; }
inline native u32 cast_u32(u16*** a) { a; }
inline native u32 cast_u32(u16**** a) { a; }
inline native u32 cast_u32(u16***** a) { a; }
inline native u32 cast_u32(u16****** a) { a; }
inline native u32 cast_u32(u32 a) { a; }
inline native u32 cast_u32(u32* a) { a; }
inline native u32 cast_u32(u32** a) { a; }
inline native u32 cast_u32(u32*** a) { a; }
inline native u32 cast_u32(u32**** a) { a; }
inline native u32 cast_u32(u32***** a) { a; }
inline native u32 cast_u32(u32****** a) { a; }
inline native u32 cast_u32(u64 a) { a; }
inline native u32 cast_u32(u64* a) { a; }
inline native u32 cast_u32(u64** a) { a; }
inline native u32 cast_u32(u64*** a) { a; }
inline native u32 cast_u32(u64**** a) { a; }
inline native u32 cast_u32(u64***** a) { a; }
inline native u32 cast_u32(u64****** a) { a; }
inline native u32 cast_u32(u8 a) { a; }
inline native u32 cast_u32(u8* a) { a; }
inline native u32 cast_u32(u8** a) { a; }
inline native u32 cast_u32(u8*** a) { a; }
inline native u32 cast_u32(u8**** a) { a; }
inline native u32 cast_u32(u8***** a) { a; }
inline native u32 cast_u32(u8****** a) { a; }
inline native u32 castu32(f32* a) { a; }
inline native u32 castu32(f32** a) { a; }
inline native u32 castu32(f32*** a) { a; }
inline native u32 castu32(f32**** a) { a; }
inline native u32 castu32(f32***** a) { a; }
inline native u32 castu32(f32****** a) { a; }
inline native u32 castu32(f64* a) { a; }
inline native u32 castu32(f64** a) { a; }
inline native u32 castu32(f64*** a) { a; }
inline native u32 castu32(f64**** a) { a; }
inline native u32 castu32(f64***** a) { a; }
inline native u32 castu32(f64****** a) { a; }
inline native u32 castu32(i16* a) { a; }
inline native u32 castu32(i16** a) { a; }
inline native u32 castu32(i16*** a) { a; }
inline native u32 castu32(i16**** a) { a; }
inline native u32 castu32(i16***** a) { a; }
inline native u32 castu32(i16****** a) { a; }
inline native u32 castu32(i32* a) { a; }
inline native u32 castu32(i32** a) { a; }
inline native u32 castu32(i32*** a) { a; }
inline native u32 castu32(i32**** a) { a; }
inline native u32 castu32(i32***** a) { a; }
inline native u32 castu32(i32****** a) { a; }
inline native u32 castu32(i64* a) { a; }
inline native u32 castu32(i64** a) { a; }
inline native u32 castu32(i64*** a) { a; }
inline native u32 castu32(i64**** a) { a; }
inline native u32 castu32(i64***** a) { a; }
inline native u32 castu32(i64****** a) { a; }
inline native u32 castu32(i8* a) { a; }
inline native u32 castu32(i8** a) { a; }
inline native u32 castu32(i8*** a) { a; }
inline native u32 castu32(i8**** a) { a; }
inline native u32 castu32(i8***** a) { a; }
inline native u32 castu32(i8****** a) { a; }
inline native u32 castu32(u16* a) { a; }
inline native u32 castu32(u16** a) { a; }
inline native u32 castu32(u16*** a) { a; }
inline native u32 castu32(u16**** a) { a; }
inline native u32 castu32(u16***** a) { a; }
inline native u32 castu32(u16****** a) { a; }
inline native u32 castu32(u32* a) { a; }
inline native u32 castu32(u32** a) { a; }
inline native u32 castu32(u32*** a) { a; }
inline native u32 castu32(u32**** a) { a; }
inline native u32 castu32(u32***** a) { a; }
inline native u32 castu32(u32****** a) { a; }
inline native u32 castu32(u64* a) { a; }
inline native u32 castu32(u64** a) { a; }
inline native u32 castu32(u64*** a) { a; }
inline native u32 castu32(u64**** a) { a; }
inline native u32 castu32(u64***** a) { a; }
inline native u32 castu32(u64****** a) { a; }
inline native u32 castu32(u8* a) { a; }
inline native u32 castu32(u8** a) { a; }
inline native u32 castu32(u8*** a) { a; }
inline native u32 castu32(u8**** a) { a; }
inline native u32 castu32(u8***** a) { a; }
inline native u32 castu32(u8****** a) { a; }
inline native u32 rotl(u32 a, u32 b) { a;b;i32.rotl; }
inline native u32 rotr(u32 a, u32 b) { a;b;i32.rotr; }
inline native u32 |(u32 a, u32 b) { a;b;i32.or; }
inline native u32 ~(u32 a) { a;u32.const -1;u32.xor; }
inline native u32* *(u32** a) { a;i32.load; }
inline native u32* +(u32* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native u32* +(u32* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native u32* +(u32* a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native u32* +(u32* a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native u32* +(u32* a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native u32* +(u32* a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native u32* +(u32* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native u32* +(u32* a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native u32* +(u32* a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native u32* +(u32* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native u32* -(u32* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native u32* -(u32* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native u32* -(u32* a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native u32* -(u32* a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native u32* -(u32* a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native u32* -(u32* a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native u32* -(u32* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native u32* -(u32* a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native u32* -(u32* a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native u32* -(u32* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native u32* cast_u32*(f32 a) { a;i32.trunc_f32_u }
inline native u32* cast_u32*(f32* a) { a; }
inline native u32* cast_u32*(f32** a) { a; }
inline native u32* cast_u32*(f32*** a) { a; }
inline native u32* cast_u32*(f32**** a) { a; }
inline native u32* cast_u32*(f32***** a) { a; }
inline native u32* cast_u32*(f32****** a) { a; }
inline native u32* cast_u32*(f64 a) { a;i32.trunc_f64_u }
inline native u32* cast_u32*(f64* a) { a; }
inline native u32* cast_u32*(f64** a) { a; }
inline native u32* cast_u32*(f64*** a) { a; }
inline native u32* cast_u32*(f64**** a) { a; }
inline native u32* cast_u32*(f64***** a) { a; }
inline native u32* cast_u32*(f64****** a) { a; }
inline native u32* cast_u32*(i16 a) { a; }
inline native u32* cast_u32*(i16* a) { a; }
inline native u32* cast_u32*(i16** a) { a; }
inline native u32* cast_u32*(i16*** a) { a; }
inline native u32* cast_u32*(i16**** a) { a; }
inline native u32* cast_u32*(i16***** a) { a; }
inline native u32* cast_u32*(i16****** a) { a; }
inline native u32* cast_u32*(i32 a) { a; }
inline native u32* cast_u32*(i32* a) { a; }
inline native u32* cast_u32*(i32** a) { a; }
inline native u32* cast_u32*(i32*** a) { a; }
inline native u32* cast_u32*(i32**** a) { a; }
inline native u32* cast_u32*(i32***** a) { a; }
inline native u32* cast_u32*(i32****** a) { a; }
inline native u32* cast_u32*(i64 a) { a;i32.wrap_i64 }
inline native u32* cast_u32*(i64* a) { a; }
inline native u32* cast_u32*(i64** a) { a; }
inline native u32* cast_u32*(i64*** a) { a; }
inline native u32* cast_u32*(i64**** a) { a; }
inline native u32* cast_u32*(i64***** a) { a; }
inline native u32* cast_u32*(i64****** a) { a; }
inline native u32* cast_u32*(i8 a) { a; }
inline native u32* cast_u32*(i8* a) { a; }
inline native u32* cast_u32*(i8** a) { a; }
inline native u32* cast_u32*(i8*** a) { a; }
inline native u32* cast_u32*(i8**** a) { a; }
inline native u32* cast_u32*(i8***** a) { a; }
inline native u32* cast_u32*(i8****** a) { a; }
inline native u32* cast_u32*(u16 a) { a; }
inline native u32* cast_u32*(u16* a) { a; }
inline native u32* cast_u32*(u16** a) { a; }
inline native u32* cast_u32*(u16*** a) { a; }
inline native u32* cast_u32*(u16**** a) { a; }
inline native u32* cast_u32*(u16***** a) { a; }
inline native u32* cast_u32*(u16****** a) { a; }
inline native u32* cast_u32*(u32 a) { a; }
inline native u32* cast_u32*(u32* a) { a; }
inline native u32* cast_u32*(u32** a) { a; }
inline native u32* cast_u32*(u32*** a) { a; }
inline native u32* cast_u32*(u32**** a) { a; }
inline native u32* cast_u32*(u32***** a) { a; }
inline native u32* cast_u32*(u32****** a) { a; }
inline native u32* cast_u32*(u64 a) { a;i32.wrap_i64 }
inline native u32* cast_u32*(u64* a) { a; }
inline native u32* cast_u32*(u64** a) { a; }
inline native u32* cast_u32*(u64*** a) { a; }
inline native u32* cast_u32*(u64**** a) { a; }
inline native u32* cast_u32*(u64***** a) { a; }
inline native u32* cast_u32*(u64****** a) { a; }
inline native u32* cast_u32*(u8 a) { a; }
inline native u32* cast_u32*(u8* a) { a; }
inline native u32* cast_u32*(u8** a) { a; }
inline native u32* cast_u32*(u8*** a) { a; }
inline native u32* cast_u32*(u8**** a) { a; }
inline native u32* cast_u32*(u8***** a) { a; }
inline native u32* cast_u32*(u8****** a) { a; }
inline native u32* cast_u32*(void *a) { a; }
inline native u32* cast_u32*(void* a) { a; }
inline native u32* castu32*(f32* a) { a; }
inline native u32* castu32*(f32** a) { a; }
inline native u32* castu32*(f32*** a) { a; }
inline native u32* castu32*(f32**** a) { a; }
inline native u32* castu32*(f32***** a) { a; }
inline native u32* castu32*(f32****** a) { a; }
inline native u32* castu32*(f64* a) { a; }
inline native u32* castu32*(f64** a) { a; }
inline native u32* castu32*(f64*** a) { a; }
inline native u32* castu32*(f64**** a) { a; }
inline native u32* castu32*(f64***** a) { a; }
inline native u32* castu32*(f64****** a) { a; }
inline native u32* castu32*(i16* a) { a; }
inline native u32* castu32*(i16** a) { a; }
inline native u32* castu32*(i16*** a) { a; }
inline native u32* castu32*(i16**** a) { a; }
inline native u32* castu32*(i16***** a) { a; }
inline native u32* castu32*(i16****** a) { a; }
inline native u32* castu32*(i32* a) { a; }
inline native u32* castu32*(i32** a) { a; }
inline native u32* castu32*(i32*** a) { a; }
inline native u32* castu32*(i32**** a) { a; }
inline native u32* castu32*(i32***** a) { a; }
inline native u32* castu32*(i32****** a) { a; }
inline native u32* castu32*(i64* a) { a; }
inline native u32* castu32*(i64** a) { a; }
inline native u32* castu32*(i64*** a) { a; }
inline native u32* castu32*(i64**** a) { a; }
inline native u32* castu32*(i64***** a) { a; }
inline native u32* castu32*(i64****** a) { a; }
inline native u32* castu32*(i8* a) { a; }
inline native u32* castu32*(i8** a) { a; }
inline native u32* castu32*(i8*** a) { a; }
inline native u32* castu32*(i8**** a) { a; }
inline native u32* castu32*(i8***** a) { a; }
inline native u32* castu32*(i8****** a) { a; }
inline native u32* castu32*(u16* a) { a; }
inline native u32* castu32*(u16** a) { a; }
inline native u32* castu32*(u16*** a) { a; }
inline native u32* castu32*(u16**** a) { a; }
inline native u32* castu32*(u16***** a) { a; }
inline native u32* castu32*(u16****** a) { a; }
inline native u32* castu32*(u32* a) { a; }
inline native u32* castu32*(u32** a) { a; }
inline native u32* castu32*(u32*** a) { a; }
inline native u32* castu32*(u32**** a) { a; }
inline native u32* castu32*(u32***** a) { a; }
inline native u32* castu32*(u32****** a) { a; }
inline native u32* castu32*(u64* a) { a; }
inline native u32* castu32*(u64** a) { a; }
inline native u32* castu32*(u64*** a) { a; }
inline native u32* castu32*(u64**** a) { a; }
inline native u32* castu32*(u64***** a) { a; }
inline native u32* castu32*(u64****** a) { a; }
inline native u32* castu32*(u8* a) { a; }
inline native u32* castu32*(u8** a) { a; }
inline native u32* castu32*(u8*** a) { a; }
inline native u32* castu32*(u8**** a) { a; }
inline native u32* castu32*(u8***** a) { a; }
inline native u32* castu32*(u8****** a) { a; }
inline native u32** *(u32*** a) { a;i32.load; }
inline native u32** +(u32** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native u32** +(u32** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native u32** +(u32** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native u32** +(u32** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native u32** +(u32** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native u32** +(u32** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native u32** +(u32** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native u32** +(u32** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native u32** +(u32** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native u32** +(u32** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native u32** -(u32** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native u32** -(u32** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native u32** -(u32** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native u32** -(u32** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native u32** -(u32** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native u32** -(u32** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native u32** -(u32** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native u32** -(u32** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native u32** -(u32** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native u32** -(u32** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native u32** cast_u32**(f32 a) { a;i32.trunc_f32_u }
inline native u32** cast_u32**(f32* a) { a; }
inline native u32** cast_u32**(f32** a) { a; }
inline native u32** cast_u32**(f32*** a) { a; }
inline native u32** cast_u32**(f32**** a) { a; }
inline native u32** cast_u32**(f32***** a) { a; }
inline native u32** cast_u32**(f32****** a) { a; }
inline native u32** cast_u32**(f64 a) { a;i32.trunc_f64_u }
inline native u32** cast_u32**(f64* a) { a; }
inline native u32** cast_u32**(f64** a) { a; }
inline native u32** cast_u32**(f64*** a) { a; }
inline native u32** cast_u32**(f64**** a) { a; }
inline native u32** cast_u32**(f64***** a) { a; }
inline native u32** cast_u32**(f64****** a) { a; }
inline native u32** cast_u32**(i16 a) { a; }
inline native u32** cast_u32**(i16* a) { a; }
inline native u32** cast_u32**(i16** a) { a; }
inline native u32** cast_u32**(i16*** a) { a; }
inline native u32** cast_u32**(i16**** a) { a; }
inline native u32** cast_u32**(i16***** a) { a; }
inline native u32** cast_u32**(i16****** a) { a; }
inline native u32** cast_u32**(i32 a) { a; }
inline native u32** cast_u32**(i32* a) { a; }
inline native u32** cast_u32**(i32** a) { a; }
inline native u32** cast_u32**(i32*** a) { a; }
inline native u32** cast_u32**(i32**** a) { a; }
inline native u32** cast_u32**(i32***** a) { a; }
inline native u32** cast_u32**(i32****** a) { a; }
inline native u32** cast_u32**(i64 a) { a;i32.wrap_i64 }
inline native u32** cast_u32**(i64* a) { a; }
inline native u32** cast_u32**(i64** a) { a; }
inline native u32** cast_u32**(i64*** a) { a; }
inline native u32** cast_u32**(i64**** a) { a; }
inline native u32** cast_u32**(i64***** a) { a; }
inline native u32** cast_u32**(i64****** a) { a; }
inline native u32** cast_u32**(i8 a) { a; }
inline native u32** cast_u32**(i8* a) { a; }
inline native u32** cast_u32**(i8** a) { a; }
inline native u32** cast_u32**(i8*** a) { a; }
inline native u32** cast_u32**(i8**** a) { a; }
inline native u32** cast_u32**(i8***** a) { a; }
inline native u32** cast_u32**(i8****** a) { a; }
inline native u32** cast_u32**(u16 a) { a; }
inline native u32** cast_u32**(u16* a) { a; }
inline native u32** cast_u32**(u16** a) { a; }
inline native u32** cast_u32**(u16*** a) { a; }
inline native u32** cast_u32**(u16**** a) { a; }
inline native u32** cast_u32**(u16***** a) { a; }
inline native u32** cast_u32**(u16****** a) { a; }
inline native u32** cast_u32**(u32 a) { a; }
inline native u32** cast_u32**(u32* a) { a; }
inline native u32** cast_u32**(u32** a) { a; }
inline native u32** cast_u32**(u32*** a) { a; }
inline native u32** cast_u32**(u32**** a) { a; }
inline native u32** cast_u32**(u32***** a) { a; }
inline native u32** cast_u32**(u32****** a) { a; }
inline native u32** cast_u32**(u64 a) { a;i32.wrap_i64 }
inline native u32** cast_u32**(u64* a) { a; }
inline native u32** cast_u32**(u64** a) { a; }
inline native u32** cast_u32**(u64*** a) { a; }
inline native u32** cast_u32**(u64**** a) { a; }
inline native u32** cast_u32**(u64***** a) { a; }
inline native u32** cast_u32**(u64****** a) { a; }
inline native u32** cast_u32**(u8 a) { a; }
inline native u32** cast_u32**(u8* a) { a; }
inline native u32** cast_u32**(u8** a) { a; }
inline native u32** cast_u32**(u8*** a) { a; }
inline native u32** cast_u32**(u8**** a) { a; }
inline native u32** cast_u32**(u8***** a) { a; }
inline native u32** cast_u32**(u8****** a) { a; }
inline native u32** cast_u32**(void *a) { a; }
inline native u32** cast_u32**(void** a) { a; }
inline native u32** castu32**(f32* a) { a; }
inline native u32** castu32**(f32** a) { a; }
inline native u32** castu32**(f32*** a) { a; }
inline native u32** castu32**(f32**** a) { a; }
inline native u32** castu32**(f32***** a) { a; }
inline native u32** castu32**(f32****** a) { a; }
inline native u32** castu32**(f64* a) { a; }
inline native u32** castu32**(f64** a) { a; }
inline native u32** castu32**(f64*** a) { a; }
inline native u32** castu32**(f64**** a) { a; }
inline native u32** castu32**(f64***** a) { a; }
inline native u32** castu32**(f64****** a) { a; }
inline native u32** castu32**(i16* a) { a; }
inline native u32** castu32**(i16** a) { a; }
inline native u32** castu32**(i16*** a) { a; }
inline native u32** castu32**(i16**** a) { a; }
inline native u32** castu32**(i16***** a) { a; }
inline native u32** castu32**(i16****** a) { a; }
inline native u32** castu32**(i32* a) { a; }
inline native u32** castu32**(i32** a) { a; }
inline native u32** castu32**(i32*** a) { a; }
inline native u32** castu32**(i32**** a) { a; }
inline native u32** castu32**(i32***** a) { a; }
inline native u32** castu32**(i32****** a) { a; }
inline native u32** castu32**(i64* a) { a; }
inline native u32** castu32**(i64** a) { a; }
inline native u32** castu32**(i64*** a) { a; }
inline native u32** castu32**(i64**** a) { a; }
inline native u32** castu32**(i64***** a) { a; }
inline native u32** castu32**(i64****** a) { a; }
inline native u32** castu32**(i8* a) { a; }
inline native u32** castu32**(i8** a) { a; }
inline native u32** castu32**(i8*** a) { a; }
inline native u32** castu32**(i8**** a) { a; }
inline native u32** castu32**(i8***** a) { a; }
inline native u32** castu32**(i8****** a) { a; }
inline native u32** castu32**(u16* a) { a; }
inline native u32** castu32**(u16** a) { a; }
inline native u32** castu32**(u16*** a) { a; }
inline native u32** castu32**(u16**** a) { a; }
inline native u32** castu32**(u16***** a) { a; }
inline native u32** castu32**(u16****** a) { a; }
inline native u32** castu32**(u32* a) { a; }
inline native u32** castu32**(u32** a) { a; }
inline native u32** castu32**(u32*** a) { a; }
inline native u32** castu32**(u32**** a) { a; }
inline native u32** castu32**(u32***** a) { a; }
inline native u32** castu32**(u32****** a) { a; }
inline native u32** castu32**(u64* a) { a; }
inline native u32** castu32**(u64** a) { a; }
inline native u32** castu32**(u64*** a) { a; }
inline native u32** castu32**(u64**** a) { a; }
inline native u32** castu32**(u64***** a) { a; }
inline native u32** castu32**(u64****** a) { a; }
inline native u32** castu32**(u8* a) { a; }
inline native u32** castu32**(u8** a) { a; }
inline native u32** castu32**(u8*** a) { a; }
inline native u32** castu32**(u8**** a) { a; }
inline native u32** castu32**(u8***** a) { a; }
inline native u32** castu32**(u8****** a) { a; }
inline native u32*** *(u32**** a) { a;i32.load; }
inline native u32*** +(u32*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native u32*** +(u32*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native u32*** +(u32*** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native u32*** +(u32*** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native u32*** +(u32*** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native u32*** +(u32*** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native u32*** +(u32*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native u32*** +(u32*** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native u32*** +(u32*** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native u32*** +(u32*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native u32*** -(u32*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native u32*** -(u32*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native u32*** -(u32*** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native u32*** -(u32*** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native u32*** -(u32*** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native u32*** -(u32*** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native u32*** -(u32*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native u32*** -(u32*** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native u32*** -(u32*** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native u32*** -(u32*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native u32*** cast_u32***(f32 a) { a;i32.trunc_f32_u }
inline native u32*** cast_u32***(f32* a) { a; }
inline native u32*** cast_u32***(f32** a) { a; }
inline native u32*** cast_u32***(f32*** a) { a; }
inline native u32*** cast_u32***(f32**** a) { a; }
inline native u32*** cast_u32***(f32***** a) { a; }
inline native u32*** cast_u32***(f32****** a) { a; }
inline native u32*** cast_u32***(f64 a) { a;i32.trunc_f64_u }
inline native u32*** cast_u32***(f64* a) { a; }
inline native u32*** cast_u32***(f64** a) { a; }
inline native u32*** cast_u32***(f64*** a) { a; }
inline native u32*** cast_u32***(f64**** a) { a; }
inline native u32*** cast_u32***(f64***** a) { a; }
inline native u32*** cast_u32***(f64****** a) { a; }
inline native u32*** cast_u32***(i16 a) { a; }
inline native u32*** cast_u32***(i16* a) { a; }
inline native u32*** cast_u32***(i16** a) { a; }
inline native u32*** cast_u32***(i16*** a) { a; }
inline native u32*** cast_u32***(i16**** a) { a; }
inline native u32*** cast_u32***(i16***** a) { a; }
inline native u32*** cast_u32***(i16****** a) { a; }
inline native u32*** cast_u32***(i32 a) { a; }
inline native u32*** cast_u32***(i32* a) { a; }
inline native u32*** cast_u32***(i32** a) { a; }
inline native u32*** cast_u32***(i32*** a) { a; }
inline native u32*** cast_u32***(i32**** a) { a; }
inline native u32*** cast_u32***(i32***** a) { a; }
inline native u32*** cast_u32***(i32****** a) { a; }
inline native u32*** cast_u32***(i64 a) { a;i32.wrap_i64 }
inline native u32*** cast_u32***(i64* a) { a; }
inline native u32*** cast_u32***(i64** a) { a; }
inline native u32*** cast_u32***(i64*** a) { a; }
inline native u32*** cast_u32***(i64**** a) { a; }
inline native u32*** cast_u32***(i64***** a) { a; }
inline native u32*** cast_u32***(i64****** a) { a; }
inline native u32*** cast_u32***(i8 a) { a; }
inline native u32*** cast_u32***(i8* a) { a; }
inline native u32*** cast_u32***(i8** a) { a; }
inline native u32*** cast_u32***(i8*** a) { a; }
inline native u32*** cast_u32***(i8**** a) { a; }
inline native u32*** cast_u32***(i8***** a) { a; }
inline native u32*** cast_u32***(i8****** a) { a; }
inline native u32*** cast_u32***(u16 a) { a; }
inline native u32*** cast_u32***(u16* a) { a; }
inline native u32*** cast_u32***(u16** a) { a; }
inline native u32*** cast_u32***(u16*** a) { a; }
inline native u32*** cast_u32***(u16**** a) { a; }
inline native u32*** cast_u32***(u16***** a) { a; }
inline native u32*** cast_u32***(u16****** a) { a; }
inline native u32*** cast_u32***(u32 a) { a; }
inline native u32*** cast_u32***(u32* a) { a; }
inline native u32*** cast_u32***(u32** a) { a; }
inline native u32*** cast_u32***(u32*** a) { a; }
inline native u32*** cast_u32***(u32**** a) { a; }
inline native u32*** cast_u32***(u32***** a) { a; }
inline native u32*** cast_u32***(u32****** a) { a; }
inline native u32*** cast_u32***(u64 a) { a;i32.wrap_i64 }
inline native u32*** cast_u32***(u64* a) { a; }
inline native u32*** cast_u32***(u64** a) { a; }
inline native u32*** cast_u32***(u64*** a) { a; }
inline native u32*** cast_u32***(u64**** a) { a; }
inline native u32*** cast_u32***(u64***** a) { a; }
inline native u32*** cast_u32***(u64****** a) { a; }
inline native u32*** cast_u32***(u8 a) { a; }
inline native u32*** cast_u32***(u8* a) { a; }
inline native u32*** cast_u32***(u8** a) { a; }
inline native u32*** cast_u32***(u8*** a) { a; }
inline native u32*** cast_u32***(u8**** a) { a; }
inline native u32*** cast_u32***(u8***** a) { a; }
inline native u32*** cast_u32***(u8****** a) { a; }
inline native u32*** cast_u32***(void *a) { a; }
inline native u32*** cast_u32***(void*** a) { a; }
inline native u32*** castu32***(f32* a) { a; }
inline native u32*** castu32***(f32** a) { a; }
inline native u32*** castu32***(f32*** a) { a; }
inline native u32*** castu32***(f32**** a) { a; }
inline native u32*** castu32***(f32***** a) { a; }
inline native u32*** castu32***(f32****** a) { a; }
inline native u32*** castu32***(f64* a) { a; }
inline native u32*** castu32***(f64** a) { a; }
inline native u32*** castu32***(f64*** a) { a; }
inline native u32*** castu32***(f64**** a) { a; }
inline native u32*** castu32***(f64***** a) { a; }
inline native u32*** castu32***(f64****** a) { a; }
inline native u32*** castu32***(i16* a) { a; }
inline native u32*** castu32***(i16** a) { a; }
inline native u32*** castu32***(i16*** a) { a; }
inline native u32*** castu32***(i16**** a) { a; }
inline native u32*** castu32***(i16***** a) { a; }
inline native u32*** castu32***(i16****** a) { a; }
inline native u32*** castu32***(i32* a) { a; }
inline native u32*** castu32***(i32** a) { a; }
inline native u32*** castu32***(i32*** a) { a; }
inline native u32*** castu32***(i32**** a) { a; }
inline native u32*** castu32***(i32***** a) { a; }
inline native u32*** castu32***(i32****** a) { a; }
inline native u32*** castu32***(i64* a) { a; }
inline native u32*** castu32***(i64** a) { a; }
inline native u32*** castu32***(i64*** a) { a; }
inline native u32*** castu32***(i64**** a) { a; }
inline native u32*** castu32***(i64***** a) { a; }
inline native u32*** castu32***(i64****** a) { a; }
inline native u32*** castu32***(i8* a) { a; }
inline native u32*** castu32***(i8** a) { a; }
inline native u32*** castu32***(i8*** a) { a; }
inline native u32*** castu32***(i8**** a) { a; }
inline native u32*** castu32***(i8***** a) { a; }
inline native u32*** castu32***(i8****** a) { a; }
inline native u32*** castu32***(u16* a) { a; }
inline native u32*** castu32***(u16** a) { a; }
inline native u32*** castu32***(u16*** a) { a; }
inline native u32*** castu32***(u16**** a) { a; }
inline native u32*** castu32***(u16***** a) { a; }
inline native u32*** castu32***(u16****** a) { a; }
inline native u32*** castu32***(u32* a) { a; }
inline native u32*** castu32***(u32** a) { a; }
inline native u32*** castu32***(u32*** a) { a; }
inline native u32*** castu32***(u32**** a) { a; }
inline native u32*** castu32***(u32***** a) { a; }
inline native u32*** castu32***(u32****** a) { a; }
inline native u32*** castu32***(u64* a) { a; }
inline native u32*** castu32***(u64** a) { a; }
inline native u32*** castu32***(u64*** a) { a; }
inline native u32*** castu32***(u64**** a) { a; }
inline native u32*** castu32***(u64***** a) { a; }
inline native u32*** castu32***(u64****** a) { a; }
inline native u32*** castu32***(u8* a) { a; }
inline native u32*** castu32***(u8** a) { a; }
inline native u32*** castu32***(u8*** a) { a; }
inline native u32*** castu32***(u8**** a) { a; }
inline native u32*** castu32***(u8***** a) { a; }
inline native u32*** castu32***(u8****** a) { a; }
inline native u32**** *(u32***** a) { a;i32.load; }
inline native u32**** +(u32**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native u32**** +(u32**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native u32**** +(u32**** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native u32**** +(u32**** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native u32**** +(u32**** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native u32**** +(u32**** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native u32**** +(u32**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native u32**** +(u32**** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native u32**** +(u32**** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native u32**** +(u32**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native u32**** -(u32**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native u32**** -(u32**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native u32**** -(u32**** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native u32**** -(u32**** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native u32**** -(u32**** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native u32**** -(u32**** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native u32**** -(u32**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native u32**** -(u32**** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native u32**** -(u32**** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native u32**** -(u32**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native u32**** cast_u32****(f32 a) { a;i32.trunc_f32_u }
inline native u32**** cast_u32****(f32* a) { a; }
inline native u32**** cast_u32****(f32** a) { a; }
inline native u32**** cast_u32****(f32*** a) { a; }
inline native u32**** cast_u32****(f32**** a) { a; }
inline native u32**** cast_u32****(f32***** a) { a; }
inline native u32**** cast_u32****(f32****** a) { a; }
inline native u32**** cast_u32****(f64 a) { a;i32.trunc_f64_u }
inline native u32**** cast_u32****(f64* a) { a; }
inline native u32**** cast_u32****(f64** a) { a; }
inline native u32**** cast_u32****(f64*** a) { a; }
inline native u32**** cast_u32****(f64**** a) { a; }
inline native u32**** cast_u32****(f64***** a) { a; }
inline native u32**** cast_u32****(f64****** a) { a; }
inline native u32**** cast_u32****(i16 a) { a; }
inline native u32**** cast_u32****(i16* a) { a; }
inline native u32**** cast_u32****(i16** a) { a; }
inline native u32**** cast_u32****(i16*** a) { a; }
inline native u32**** cast_u32****(i16**** a) { a; }
inline native u32**** cast_u32****(i16***** a) { a; }
inline native u32**** cast_u32****(i16****** a) { a; }
inline native u32**** cast_u32****(i32 a) { a; }
inline native u32**** cast_u32****(i32* a) { a; }
inline native u32**** cast_u32****(i32** a) { a; }
inline native u32**** cast_u32****(i32*** a) { a; }
inline native u32**** cast_u32****(i32**** a) { a; }
inline native u32**** cast_u32****(i32***** a) { a; }
inline native u32**** cast_u32****(i32****** a) { a; }
inline native u32**** cast_u32****(i64 a) { a;i32.wrap_i64 }
inline native u32**** cast_u32****(i64* a) { a; }
inline native u32**** cast_u32****(i64** a) { a; }
inline native u32**** cast_u32****(i64*** a) { a; }
inline native u32**** cast_u32****(i64**** a) { a; }
inline native u32**** cast_u32****(i64***** a) { a; }
inline native u32**** cast_u32****(i64****** a) { a; }
inline native u32**** cast_u32****(i8 a) { a; }
inline native u32**** cast_u32****(i8* a) { a; }
inline native u32**** cast_u32****(i8** a) { a; }
inline native u32**** cast_u32****(i8*** a) { a; }
inline native u32**** cast_u32****(i8**** a) { a; }
inline native u32**** cast_u32****(i8***** a) { a; }
inline native u32**** cast_u32****(i8****** a) { a; }
inline native u32**** cast_u32****(u16 a) { a; }
inline native u32**** cast_u32****(u16* a) { a; }
inline native u32**** cast_u32****(u16** a) { a; }
inline native u32**** cast_u32****(u16*** a) { a; }
inline native u32**** cast_u32****(u16**** a) { a; }
inline native u32**** cast_u32****(u16***** a) { a; }
inline native u32**** cast_u32****(u16****** a) { a; }
inline native u32**** cast_u32****(u32 a) { a; }
inline native u32**** cast_u32****(u32* a) { a; }
inline native u32**** cast_u32****(u32** a) { a; }
inline native u32**** cast_u32****(u32*** a) { a; }
inline native u32**** cast_u32****(u32**** a) { a; }
inline native u32**** cast_u32****(u32***** a) { a; }
inline native u32**** cast_u32****(u32****** a) { a; }
inline native u32**** cast_u32****(u64 a) { a;i32.wrap_i64 }
inline native u32**** cast_u32****(u64* a) { a; }
inline native u32**** cast_u32****(u64** a) { a; }
inline native u32**** cast_u32****(u64*** a) { a; }
inline native u32**** cast_u32****(u64**** a) { a; }
inline native u32**** cast_u32****(u64***** a) { a; }
inline native u32**** cast_u32****(u64****** a) { a; }
inline native u32**** cast_u32****(u8 a) { a; }
inline native u32**** cast_u32****(u8* a) { a; }
inline native u32**** cast_u32****(u8** a) { a; }
inline native u32**** cast_u32****(u8*** a) { a; }
inline native u32**** cast_u32****(u8**** a) { a; }
inline native u32**** cast_u32****(u8***** a) { a; }
inline native u32**** cast_u32****(u8****** a) { a; }
inline native u32**** cast_u32****(void *a) { a; }
inline native u32**** cast_u32****(void**** a) { a; }
inline native u32**** castu32****(f32* a) { a; }
inline native u32**** castu32****(f32** a) { a; }
inline native u32**** castu32****(f32*** a) { a; }
inline native u32**** castu32****(f32**** a) { a; }
inline native u32**** castu32****(f32***** a) { a; }
inline native u32**** castu32****(f32****** a) { a; }
inline native u32**** castu32****(f64* a) { a; }
inline native u32**** castu32****(f64** a) { a; }
inline native u32**** castu32****(f64*** a) { a; }
inline native u32**** castu32****(f64**** a) { a; }
inline native u32**** castu32****(f64***** a) { a; }
inline native u32**** castu32****(f64****** a) { a; }
inline native u32**** castu32****(i16* a) { a; }
inline native u32**** castu32****(i16** a) { a; }
inline native u32**** castu32****(i16*** a) { a; }
inline native u32**** castu32****(i16**** a) { a; }
inline native u32**** castu32****(i16***** a) { a; }
inline native u32**** castu32****(i16****** a) { a; }
inline native u32**** castu32****(i32* a) { a; }
inline native u32**** castu32****(i32** a) { a; }
inline native u32**** castu32****(i32*** a) { a; }
inline native u32**** castu32****(i32**** a) { a; }
inline native u32**** castu32****(i32***** a) { a; }
inline native u32**** castu32****(i32****** a) { a; }
inline native u32**** castu32****(i64* a) { a; }
inline native u32**** castu32****(i64** a) { a; }
inline native u32**** castu32****(i64*** a) { a; }
inline native u32**** castu32****(i64**** a) { a; }
inline native u32**** castu32****(i64***** a) { a; }
inline native u32**** castu32****(i64****** a) { a; }
inline native u32**** castu32****(i8* a) { a; }
inline native u32**** castu32****(i8** a) { a; }
inline native u32**** castu32****(i8*** a) { a; }
inline native u32**** castu32****(i8**** a) { a; }
inline native u32**** castu32****(i8***** a) { a; }
inline native u32**** castu32****(i8****** a) { a; }
inline native u32**** castu32****(u16* a) { a; }
inline native u32**** castu32****(u16** a) { a; }
inline native u32**** castu32****(u16*** a) { a; }
inline native u32**** castu32****(u16**** a) { a; }
inline native u32**** castu32****(u16***** a) { a; }
inline native u32**** castu32****(u16****** a) { a; }
inline native u32**** castu32****(u32* a) { a; }
inline native u32**** castu32****(u32** a) { a; }
inline native u32**** castu32****(u32*** a) { a; }
inline native u32**** castu32****(u32**** a) { a; }
inline native u32**** castu32****(u32***** a) { a; }
inline native u32**** castu32****(u32****** a) { a; }
inline native u32**** castu32****(u64* a) { a; }
inline native u32**** castu32****(u64** a) { a; }
inline native u32**** castu32****(u64*** a) { a; }
inline native u32**** castu32****(u64**** a) { a; }
inline native u32**** castu32****(u64***** a) { a; }
inline native u32**** castu32****(u64****** a) { a; }
inline native u32**** castu32****(u8* a) { a; }
inline native u32**** castu32****(u8** a) { a; }
inline native u32**** castu32****(u8*** a) { a; }
inline native u32**** castu32****(u8**** a) { a; }
inline native u32**** castu32****(u8***** a) { a; }
inline native u32**** castu32****(u8****** a) { a; }
inline native u32***** *(u32****** a) { a;i32.load; }
inline native u32***** +(u32***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native u32***** +(u32***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native u32***** +(u32***** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native u32***** +(u32***** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native u32***** +(u32***** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native u32***** +(u32***** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native u32***** +(u32***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native u32***** +(u32***** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native u32***** +(u32***** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native u32***** +(u32***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native u32***** -(u32***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native u32***** -(u32***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native u32***** -(u32***** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native u32***** -(u32***** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native u32***** -(u32***** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native u32***** -(u32***** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native u32***** -(u32***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native u32***** -(u32***** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native u32***** -(u32***** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native u32***** -(u32***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native u32***** cast_u32*****(f32 a) { a;i32.trunc_f32_u }
inline native u32***** cast_u32*****(f32* a) { a; }
inline native u32***** cast_u32*****(f32** a) { a; }
inline native u32***** cast_u32*****(f32*** a) { a; }
inline native u32***** cast_u32*****(f32**** a) { a; }
inline native u32***** cast_u32*****(f32***** a) { a; }
inline native u32***** cast_u32*****(f32****** a) { a; }
inline native u32***** cast_u32*****(f64 a) { a;i32.trunc_f64_u }
inline native u32***** cast_u32*****(f64* a) { a; }
inline native u32***** cast_u32*****(f64** a) { a; }
inline native u32***** cast_u32*****(f64*** a) { a; }
inline native u32***** cast_u32*****(f64**** a) { a; }
inline native u32***** cast_u32*****(f64***** a) { a; }
inline native u32***** cast_u32*****(f64****** a) { a; }
inline native u32***** cast_u32*****(i16 a) { a; }
inline native u32***** cast_u32*****(i16* a) { a; }
inline native u32***** cast_u32*****(i16** a) { a; }
inline native u32***** cast_u32*****(i16*** a) { a; }
inline native u32***** cast_u32*****(i16**** a) { a; }
inline native u32***** cast_u32*****(i16***** a) { a; }
inline native u32***** cast_u32*****(i16****** a) { a; }
inline native u32***** cast_u32*****(i32 a) { a; }
inline native u32***** cast_u32*****(i32* a) { a; }
inline native u32***** cast_u32*****(i32** a) { a; }
inline native u32***** cast_u32*****(i32*** a) { a; }
inline native u32***** cast_u32*****(i32**** a) { a; }
inline native u32***** cast_u32*****(i32***** a) { a; }
inline native u32***** cast_u32*****(i32****** a) { a; }
inline native u32***** cast_u32*****(i64 a) { a;i32.wrap_i64 }
inline native u32***** cast_u32*****(i64* a) { a; }
inline native u32***** cast_u32*****(i64** a) { a; }
inline native u32***** cast_u32*****(i64*** a) { a; }
inline native u32***** cast_u32*****(i64**** a) { a; }
inline native u32***** cast_u32*****(i64***** a) { a; }
inline native u32***** cast_u32*****(i64****** a) { a; }
inline native u32***** cast_u32*****(i8 a) { a; }
inline native u32***** cast_u32*****(i8* a) { a; }
inline native u32***** cast_u32*****(i8** a) { a; }
inline native u32***** cast_u32*****(i8*** a) { a; }
inline native u32***** cast_u32*****(i8**** a) { a; }
inline native u32***** cast_u32*****(i8***** a) { a; }
inline native u32***** cast_u32*****(i8****** a) { a; }
inline native u32***** cast_u32*****(u16 a) { a; }
inline native u32***** cast_u32*****(u16* a) { a; }
inline native u32***** cast_u32*****(u16** a) { a; }
inline native u32***** cast_u32*****(u16*** a) { a; }
inline native u32***** cast_u32*****(u16**** a) { a; }
inline native u32***** cast_u32*****(u16***** a) { a; }
inline native u32***** cast_u32*****(u16****** a) { a; }
inline native u32***** cast_u32*****(u32 a) { a; }
inline native u32***** cast_u32*****(u32* a) { a; }
inline native u32***** cast_u32*****(u32** a) { a; }
inline native u32***** cast_u32*****(u32*** a) { a; }
inline native u32***** cast_u32*****(u32**** a) { a; }
inline native u32***** cast_u32*****(u32***** a) { a; }
inline native u32***** cast_u32*****(u32****** a) { a; }
inline native u32***** cast_u32*****(u64 a) { a;i32.wrap_i64 }
inline native u32***** cast_u32*****(u64* a) { a; }
inline native u32***** cast_u32*****(u64** a) { a; }
inline native u32***** cast_u32*****(u64*** a) { a; }
inline native u32***** cast_u32*****(u64**** a) { a; }
inline native u32***** cast_u32*****(u64***** a) { a; }
inline native u32***** cast_u32*****(u64****** a) { a; }
inline native u32***** cast_u32*****(u8 a) { a; }
inline native u32***** cast_u32*****(u8* a) { a; }
inline native u32***** cast_u32*****(u8** a) { a; }
inline native u32***** cast_u32*****(u8*** a) { a; }
inline native u32***** cast_u32*****(u8**** a) { a; }
inline native u32***** cast_u32*****(u8***** a) { a; }
inline native u32***** cast_u32*****(u8****** a) { a; }
inline native u32***** cast_u32*****(void *a) { a; }
inline native u32***** cast_u32*****(void***** a) { a; }
inline native u32***** castu32*****(f32* a) { a; }
inline native u32***** castu32*****(f32** a) { a; }
inline native u32***** castu32*****(f32*** a) { a; }
inline native u32***** castu32*****(f32**** a) { a; }
inline native u32***** castu32*****(f32***** a) { a; }
inline native u32***** castu32*****(f32****** a) { a; }
inline native u32***** castu32*****(f64* a) { a; }
inline native u32***** castu32*****(f64** a) { a; }
inline native u32***** castu32*****(f64*** a) { a; }
inline native u32***** castu32*****(f64**** a) { a; }
inline native u32***** castu32*****(f64***** a) { a; }
inline native u32***** castu32*****(f64****** a) { a; }
inline native u32***** castu32*****(i16* a) { a; }
inline native u32***** castu32*****(i16** a) { a; }
inline native u32***** castu32*****(i16*** a) { a; }
inline native u32***** castu32*****(i16**** a) { a; }
inline native u32***** castu32*****(i16***** a) { a; }
inline native u32***** castu32*****(i16****** a) { a; }
inline native u32***** castu32*****(i32* a) { a; }
inline native u32***** castu32*****(i32** a) { a; }
inline native u32***** castu32*****(i32*** a) { a; }
inline native u32***** castu32*****(i32**** a) { a; }
inline native u32***** castu32*****(i32***** a) { a; }
inline native u32***** castu32*****(i32****** a) { a; }
inline native u32***** castu32*****(i64* a) { a; }
inline native u32***** castu32*****(i64** a) { a; }
inline native u32***** castu32*****(i64*** a) { a; }
inline native u32***** castu32*****(i64**** a) { a; }
inline native u32***** castu32*****(i64***** a) { a; }
inline native u32***** castu32*****(i64****** a) { a; }
inline native u32***** castu32*****(i8* a) { a; }
inline native u32***** castu32*****(i8** a) { a; }
inline native u32***** castu32*****(i8*** a) { a; }
inline native u32***** castu32*****(i8**** a) { a; }
inline native u32***** castu32*****(i8***** a) { a; }
inline native u32***** castu32*****(i8****** a) { a; }
inline native u32***** castu32*****(u16* a) { a; }
inline native u32***** castu32*****(u16** a) { a; }
inline native u32***** castu32*****(u16*** a) { a; }
inline native u32***** castu32*****(u16**** a) { a; }
inline native u32***** castu32*****(u16***** a) { a; }
inline native u32***** castu32*****(u16****** a) { a; }
inline native u32***** castu32*****(u32* a) { a; }
inline native u32***** castu32*****(u32** a) { a; }
inline native u32***** castu32*****(u32*** a) { a; }
inline native u32***** castu32*****(u32**** a) { a; }
inline native u32***** castu32*****(u32***** a) { a; }
inline native u32***** castu32*****(u32****** a) { a; }
inline native u32***** castu32*****(u64* a) { a; }
inline native u32***** castu32*****(u64** a) { a; }
inline native u32***** castu32*****(u64*** a) { a; }
inline native u32***** castu32*****(u64**** a) { a; }
inline native u32***** castu32*****(u64***** a) { a; }
inline native u32***** castu32*****(u64****** a) { a; }
inline native u32***** castu32*****(u8* a) { a; }
inline native u32***** castu32*****(u8** a) { a; }
inline native u32***** castu32*****(u8*** a) { a; }
inline native u32***** castu32*****(u8**** a) { a; }
inline native u32***** castu32*****(u8***** a) { a; }
inline native u32***** castu32*****(u8****** a) { a; }
inline native u32****** +(u32****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native u32****** +(u32****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native u32****** +(u32****** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native u32****** +(u32****** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native u32****** +(u32****** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native u32****** +(u32****** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native u32****** +(u32****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native u32****** +(u32****** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native u32****** +(u32****** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native u32****** +(u32****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native u32****** -(u32****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native u32****** -(u32****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native u32****** -(u32****** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native u32****** -(u32****** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native u32****** -(u32****** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native u32****** -(u32****** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native u32****** -(u32****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native u32****** -(u32****** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native u32****** -(u32****** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native u32****** -(u32****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native u32****** cast_u32******(f32 a) { a;i32.trunc_f32_u }
inline native u32****** cast_u32******(f32* a) { a; }
inline native u32****** cast_u32******(f32** a) { a; }
inline native u32****** cast_u32******(f32*** a) { a; }
inline native u32****** cast_u32******(f32**** a) { a; }
inline native u32****** cast_u32******(f32***** a) { a; }
inline native u32****** cast_u32******(f32****** a) { a; }
inline native u32****** cast_u32******(f64 a) { a;i32.trunc_f64_u }
inline native u32****** cast_u32******(f64* a) { a; }
inline native u32****** cast_u32******(f64** a) { a; }
inline native u32****** cast_u32******(f64*** a) { a; }
inline native u32****** cast_u32******(f64**** a) { a; }
inline native u32****** cast_u32******(f64***** a) { a; }
inline native u32****** cast_u32******(f64****** a) { a; }
inline native u32****** cast_u32******(i16 a) { a; }
inline native u32****** cast_u32******(i16* a) { a; }
inline native u32****** cast_u32******(i16** a) { a; }
inline native u32****** cast_u32******(i16*** a) { a; }
inline native u32****** cast_u32******(i16**** a) { a; }
inline native u32****** cast_u32******(i16***** a) { a; }
inline native u32****** cast_u32******(i16****** a) { a; }
inline native u32****** cast_u32******(i32 a) { a; }
inline native u32****** cast_u32******(i32* a) { a; }
inline native u32****** cast_u32******(i32** a) { a; }
inline native u32****** cast_u32******(i32*** a) { a; }
inline native u32****** cast_u32******(i32**** a) { a; }
inline native u32****** cast_u32******(i32***** a) { a; }
inline native u32****** cast_u32******(i32****** a) { a; }
inline native u32****** cast_u32******(i64 a) { a;i32.wrap_i64 }
inline native u32****** cast_u32******(i64* a) { a; }
inline native u32****** cast_u32******(i64** a) { a; }
inline native u32****** cast_u32******(i64*** a) { a; }
inline native u32****** cast_u32******(i64**** a) { a; }
inline native u32****** cast_u32******(i64***** a) { a; }
inline native u32****** cast_u32******(i64****** a) { a; }
inline native u32****** cast_u32******(i8 a) { a; }
inline native u32****** cast_u32******(i8* a) { a; }
inline native u32****** cast_u32******(i8** a) { a; }
inline native u32****** cast_u32******(i8*** a) { a; }
inline native u32****** cast_u32******(i8**** a) { a; }
inline native u32****** cast_u32******(i8***** a) { a; }
inline native u32****** cast_u32******(i8****** a) { a; }
inline native u32****** cast_u32******(u16 a) { a; }
inline native u32****** cast_u32******(u16* a) { a; }
inline native u32****** cast_u32******(u16** a) { a; }
inline native u32****** cast_u32******(u16*** a) { a; }
inline native u32****** cast_u32******(u16**** a) { a; }
inline native u32****** cast_u32******(u16***** a) { a; }
inline native u32****** cast_u32******(u16****** a) { a; }
inline native u32****** cast_u32******(u32 a) { a; }
inline native u32****** cast_u32******(u32* a) { a; }
inline native u32****** cast_u32******(u32** a) { a; }
inline native u32****** cast_u32******(u32*** a) { a; }
inline native u32****** cast_u32******(u32**** a) { a; }
inline native u32****** cast_u32******(u32***** a) { a; }
inline native u32****** cast_u32******(u32****** a) { a; }
inline native u32****** cast_u32******(u64 a) { a;i32.wrap_i64 }
inline native u32****** cast_u32******(u64* a) { a; }
inline native u32****** cast_u32******(u64** a) { a; }
inline native u32****** cast_u32******(u64*** a) { a; }
inline native u32****** cast_u32******(u64**** a) { a; }
inline native u32****** cast_u32******(u64***** a) { a; }
inline native u32****** cast_u32******(u64****** a) { a; }
inline native u32****** cast_u32******(u8 a) { a; }
inline native u32****** cast_u32******(u8* a) { a; }
inline native u32****** cast_u32******(u8** a) { a; }
inline native u32****** cast_u32******(u8*** a) { a; }
inline native u32****** cast_u32******(u8**** a) { a; }
inline native u32****** cast_u32******(u8***** a) { a; }
inline native u32****** cast_u32******(u8****** a) { a; }
inline native u32****** cast_u32******(void *a) { a; }
inline native u32****** cast_u32******(void****** a) { a; }
inline native u32****** castu32******(f32* a) { a; }
inline native u32****** castu32******(f32** a) { a; }
inline native u32****** castu32******(f32*** a) { a; }
inline native u32****** castu32******(f32**** a) { a; }
inline native u32****** castu32******(f32***** a) { a; }
inline native u32****** castu32******(f32****** a) { a; }
inline native u32****** castu32******(f64* a) { a; }
inline native u32****** castu32******(f64** a) { a; }
inline native u32****** castu32******(f64*** a) { a; }
inline native u32****** castu32******(f64**** a) { a; }
inline native u32****** castu32******(f64***** a) { a; }
inline native u32****** castu32******(f64****** a) { a; }
inline native u32****** castu32******(i16* a) { a; }
inline native u32****** castu32******(i16** a) { a; }
inline native u32****** castu32******(i16*** a) { a; }
inline native u32****** castu32******(i16**** a) { a; }
inline native u32****** castu32******(i16***** a) { a; }
inline native u32****** castu32******(i16****** a) { a; }
inline native u32****** castu32******(i32* a) { a; }
inline native u32****** castu32******(i32** a) { a; }
inline native u32****** castu32******(i32*** a) { a; }
inline native u32****** castu32******(i32**** a) { a; }
inline native u32****** castu32******(i32***** a) { a; }
inline native u32****** castu32******(i32****** a) { a; }
inline native u32****** castu32******(i64* a) { a; }
inline native u32****** castu32******(i64** a) { a; }
inline native u32****** castu32******(i64*** a) { a; }
inline native u32****** castu32******(i64**** a) { a; }
inline native u32****** castu32******(i64***** a) { a; }
inline native u32****** castu32******(i64****** a) { a; }
inline native u32****** castu32******(i8* a) { a; }
inline native u32****** castu32******(i8** a) { a; }
inline native u32****** castu32******(i8*** a) { a; }
inline native u32****** castu32******(i8**** a) { a; }
inline native u32****** castu32******(i8***** a) { a; }
inline native u32****** castu32******(i8****** a) { a; }
inline native u32****** castu32******(u16* a) { a; }
inline native u32****** castu32******(u16** a) { a; }
inline native u32****** castu32******(u16*** a) { a; }
inline native u32****** castu32******(u16**** a) { a; }
inline native u32****** castu32******(u16***** a) { a; }
inline native u32****** castu32******(u16****** a) { a; }
inline native u32****** castu32******(u32* a) { a; }
inline native u32****** castu32******(u32** a) { a; }
inline native u32****** castu32******(u32*** a) { a; }
inline native u32****** castu32******(u32**** a) { a; }
inline native u32****** castu32******(u32***** a) { a; }
inline native u32****** castu32******(u32****** a) { a; }
inline native u32****** castu32******(u64* a) { a; }
inline native u32****** castu32******(u64** a) { a; }
inline native u32****** castu32******(u64*** a) { a; }
inline native u32****** castu32******(u64**** a) { a; }
inline native u32****** castu32******(u64***** a) { a; }
inline native u32****** castu32******(u64****** a) { a; }
inline native u32****** castu32******(u8* a) { a; }
inline native u32****** castu32******(u8** a) { a; }
inline native u32****** castu32******(u8*** a) { a; }
inline native u32****** castu32******(u8**** a) { a; }
inline native u32****** castu32******(u8***** a) { a; }
inline native u32****** castu32******(u8****** a) { a; }
inline native u64 %(u64 a, u64 b) { a;b;i64.rem_u; }
inline native u64 &(u64 a, u64 b) { a;b;i64.and; }
inline native u64 *(i16 a, u64 b) { a;b;i64.mul; }
inline native u64 *(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.mul; }
inline native u64 *(i32 a, u64 b) { a;i64.extend_i32_s;b;i64.mul; }
inline native u64 *(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.mul; }
inline native u64 *(i64 a, u64 b) { a;b;i64.mul; }
inline native u64 *(i8 a, u64 b) { a;b;i64.mul; }
inline native u64 *(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.mul; }
inline native u64 *(u16 a, u64 b) { a;b;i64.mul; }
inline native u64 *(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.mul; }
inline native u64 *(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.mul; }
inline native u64 *(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.mul; }
inline native u64 *(u64 a, i16 b) { a;b;i64.mul; }
inline native u64 *(u64 a, i32 b) { a;b;i64.extend_i32_s;i64.mul; }
inline native u64 *(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.mul; }
inline native u64 *(u64 a, i64 b) { a;b;i64.mul; }
inline native u64 *(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.mul; }
inline native u64 *(u64 a, i8 b) { a;b;i64.mul; }
inline native u64 *(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.mul; }
inline native u64 *(u64 a, u16 b) { a;b;i64.mul; }
inline native u64 *(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.mul; }
inline native u64 *(u64 a, u64 b) { a;b;i64.mul; }
inline native u64 *(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.mul; }
inline native u64 *(u64 a, u8 b) { a;b;i64.mul; }
inline native u64 *(u64* a) { a;i64.load; }
inline native u64 *(u8 a, u64 b) { a;b;i64.mul; }
inline native u64 *(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.mul; }
inline native u64 +(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.add; }
inline native u64 +(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.add; }
inline native u64 +(i64 a, u64 b) { a;b;i64.add; }
inline native u64 +(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.add; }
inline native u64 +(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.add; }
inline native u64 +(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.add; }
inline native u64 +(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.add; }
inline native u64 +(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.add; }
inline native u64 +(u64 a, i64 b) { a;b;i64.add; }
inline native u64 +(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.add; }
inline native u64 +(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.add; }
inline native u64 +(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.add; }
inline native u64 +(u64 a, u64 b) { a;b;i64.add; }
inline native u64 +(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.add; }
inline native u64 +(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.add; }
inline native u64 -(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.sub; }
inline native u64 -(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.sub; }
inline native u64 -(i64 a, u64 b) { a;b;i64.sub; }
inline native u64 -(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.sub; }
inline native u64 -(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.sub; }
inline native u64 -(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.sub; }
inline native u64 -(u64 a) { ;i32.const 0;a;i32.sub; }
inline native u64 -(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.sub; }
inline native u64 -(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.sub; }
inline native u64 -(u64 a, i64 b) { a;b;i64.sub; }
inline native u64 -(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.sub; }
inline native u64 -(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.sub; }
inline native u64 -(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.sub; }
inline native u64 -(u64 a, u64 b) { a;b;i64.sub; }
inline native u64 -(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.sub; }
inline native u64 -(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.sub; }
inline native u64 <<(u64 a, u64 b) { a;b;i64.shl; }
inline native u64 <<<(u64 a, u64 b) { a;b;i64.rotl; }
inline native u64 >>(u64 a, u64 b) { a;b;i64.shr_u; }
inline native u64 >>>(u64 a, u64 b) { a;b;i64.rotr; }
inline native u64 ^(u64 a, u64 b) { a;b;i64.xor; }
inline native u64 __builtin_clz(u64 a) { a;i64.clz; }
inline native u64 __builtin_ctz(u64 a) { a;i64.ctz; }
inline native u64 __builtin_ones(u64 a) { a;i64.popcnt; }
inline native u64 cast_u64(f32 a) { a;i64.trunc_sat_f32_u }
inline native u64 cast_u64(f32* a) { a;i64.extend_i32_u }
inline native u64 cast_u64(f32** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(f32*** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(f32**** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(f32***** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(f32****** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(f64 a) { a;i64.trunc_sat_f64_u }
inline native u64 cast_u64(f64* a) { a;i64.extend_i32_u }
inline native u64 cast_u64(f64** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(f64*** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(f64**** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(f64***** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(f64****** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(i16 a) { a; }
inline native u64 cast_u64(i16* a) { a;i64.extend_i32_u }
inline native u64 cast_u64(i16** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(i16*** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(i16**** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(i16***** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(i16****** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(i32 a) { a;i64.extend_i32_s }
inline native u64 cast_u64(i32* a) { a;i64.extend_i32_u }
inline native u64 cast_u64(i32** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(i32*** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(i32**** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(i32***** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(i32****** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(i64 a) { a; }
inline native u64 cast_u64(i64* a) { a;i64.extend_i32_u }
inline native u64 cast_u64(i64** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(i64*** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(i64**** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(i64***** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(i64****** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(i8 a) { a; }
inline native u64 cast_u64(i8* a) { a;i64.extend_i32_u }
inline native u64 cast_u64(i8** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(i8*** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(i8**** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(i8***** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(i8****** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(u16 a) { a; }
inline native u64 cast_u64(u16* a) { a;i64.extend_i32_u }
inline native u64 cast_u64(u16** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(u16*** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(u16**** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(u16***** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(u16****** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(u32 a) { a;i64.extend_i32_u }
inline native u64 cast_u64(u32* a) { a;i64.extend_i32_u }
inline native u64 cast_u64(u32** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(u32*** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(u32**** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(u32***** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(u32****** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(u64 a) { a; }
inline native u64 cast_u64(u64* a) { a;i64.extend_i32_u }
inline native u64 cast_u64(u64** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(u64*** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(u64**** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(u64***** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(u64****** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(u8 a) { a; }
inline native u64 cast_u64(u8* a) { a;i64.extend_i32_u }
inline native u64 cast_u64(u8** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(u8*** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(u8**** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(u8***** a) { a;i64.extend_i32_u }
inline native u64 cast_u64(u8****** a) { a;i64.extend_i32_u }
inline native u64 castu64(f32* a) { a;i64.extend_i32_u; }
inline native u64 castu64(f32** a) { a;i64.extend_i32_u; }
inline native u64 castu64(f32*** a) { a;i64.extend_i32_u; }
inline native u64 castu64(f32**** a) { a;i64.extend_i32_u; }
inline native u64 castu64(f32***** a) { a;i64.extend_i32_u; }
inline native u64 castu64(f32****** a) { a;i64.extend_i32_u; }
inline native u64 castu64(f64* a) { a;i64.extend_i32_u; }
inline native u64 castu64(f64** a) { a;i64.extend_i32_u; }
inline native u64 castu64(f64*** a) { a;i64.extend_i32_u; }
inline native u64 castu64(f64**** a) { a;i64.extend_i32_u; }
inline native u64 castu64(f64***** a) { a;i64.extend_i32_u; }
inline native u64 castu64(f64****** a) { a;i64.extend_i32_u; }
inline native u64 castu64(i16* a) { a;i64.extend_i32_u; }
inline native u64 castu64(i16** a) { a;i64.extend_i32_u; }
inline native u64 castu64(i16*** a) { a;i64.extend_i32_u; }
inline native u64 castu64(i16**** a) { a;i64.extend_i32_u; }
inline native u64 castu64(i16***** a) { a;i64.extend_i32_u; }
inline native u64 castu64(i16****** a) { a;i64.extend_i32_u; }
inline native u64 castu64(i32* a) { a;i64.extend_i32_u; }
inline native u64 castu64(i32** a) { a;i64.extend_i32_u; }
inline native u64 castu64(i32*** a) { a;i64.extend_i32_u; }
inline native u64 castu64(i32**** a) { a;i64.extend_i32_u; }
inline native u64 castu64(i32***** a) { a;i64.extend_i32_u; }
inline native u64 castu64(i32****** a) { a;i64.extend_i32_u; }
inline native u64 castu64(i64* a) { a;i64.extend_i32_u; }
inline native u64 castu64(i64** a) { a;i64.extend_i32_u; }
inline native u64 castu64(i64*** a) { a;i64.extend_i32_u; }
inline native u64 castu64(i64**** a) { a;i64.extend_i32_u; }
inline native u64 castu64(i64***** a) { a;i64.extend_i32_u; }
inline native u64 castu64(i64****** a) { a;i64.extend_i32_u; }
inline native u64 castu64(i8* a) { a;i64.extend_i32_u; }
inline native u64 castu64(i8** a) { a;i64.extend_i32_u; }
inline native u64 castu64(i8*** a) { a;i64.extend_i32_u; }
inline native u64 castu64(i8**** a) { a;i64.extend_i32_u; }
inline native u64 castu64(i8***** a) { a;i64.extend_i32_u; }
inline native u64 castu64(i8****** a) { a;i64.extend_i32_u; }
inline native u64 castu64(u16* a) { a;i64.extend_i32_u; }
inline native u64 castu64(u16** a) { a;i64.extend_i32_u; }
inline native u64 castu64(u16*** a) { a;i64.extend_i32_u; }
inline native u64 castu64(u16**** a) { a;i64.extend_i32_u; }
inline native u64 castu64(u16***** a) { a;i64.extend_i32_u; }
inline native u64 castu64(u16****** a) { a;i64.extend_i32_u; }
inline native u64 castu64(u32* a) { a;i64.extend_i32_u; }
inline native u64 castu64(u32** a) { a;i64.extend_i32_u; }
inline native u64 castu64(u32*** a) { a;i64.extend_i32_u; }
inline native u64 castu64(u32**** a) { a;i64.extend_i32_u; }
inline native u64 castu64(u32***** a) { a;i64.extend_i32_u; }
inline native u64 castu64(u32****** a) { a;i64.extend_i32_u; }
inline native u64 castu64(u64* a) { a;i64.extend_i32_u; }
inline native u64 castu64(u64** a) { a;i64.extend_i32_u; }
inline native u64 castu64(u64*** a) { a;i64.extend_i32_u; }
inline native u64 castu64(u64**** a) { a;i64.extend_i32_u; }
inline native u64 castu64(u64***** a) { a;i64.extend_i32_u; }
inline native u64 castu64(u64****** a) { a;i64.extend_i32_u; }
inline native u64 castu64(u8* a) { a;i64.extend_i32_u; }
inline native u64 castu64(u8** a) { a;i64.extend_i32_u; }
inline native u64 castu64(u8*** a) { a;i64.extend_i32_u; }
inline native u64 castu64(u8**** a) { a;i64.extend_i32_u; }
inline native u64 castu64(u8***** a) { a;i64.extend_i32_u; }
inline native u64 castu64(u8****** a) { a;i64.extend_i32_u; }
inline native u64 rotl(u64 a, u64 b) { a;b;i64.rotl; }
inline native u64 rotr(u64 a, u64 b) { a;b;i64.rotr; }
inline native u64 |(u64 a, u64 b) { a;b;i64.or; }
inline native u64 ~(u64 a) { a;u64.const -1;u64.xor; }
inline native u64* *(u64** a) { a;i32.load; }
inline native u64* +(u64* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native u64* +(u64* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native u64* +(u64* a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native u64* +(u64* a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native u64* +(u64* a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native u64* +(u64* a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native u64* +(u64* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native u64* +(u64* a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native u64* +(u64* a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native u64* +(u64* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native u64* -(u64* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native u64* -(u64* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native u64* -(u64* a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native u64* -(u64* a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native u64* -(u64* a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native u64* -(u64* a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native u64* -(u64* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native u64* -(u64* a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native u64* -(u64* a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native u64* -(u64* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native u64* cast_u64*(f32 a) { a;i32.trunc_f32_u }
inline native u64* cast_u64*(f32* a) { a; }
inline native u64* cast_u64*(f32** a) { a; }
inline native u64* cast_u64*(f32*** a) { a; }
inline native u64* cast_u64*(f32**** a) { a; }
inline native u64* cast_u64*(f32***** a) { a; }
inline native u64* cast_u64*(f32****** a) { a; }
inline native u64* cast_u64*(f64 a) { a;i32.trunc_f64_u }
inline native u64* cast_u64*(f64* a) { a; }
inline native u64* cast_u64*(f64** a) { a; }
inline native u64* cast_u64*(f64*** a) { a; }
inline native u64* cast_u64*(f64**** a) { a; }
inline native u64* cast_u64*(f64***** a) { a; }
inline native u64* cast_u64*(f64****** a) { a; }
inline native u64* cast_u64*(i16 a) { a; }
inline native u64* cast_u64*(i16* a) { a; }
inline native u64* cast_u64*(i16** a) { a; }
inline native u64* cast_u64*(i16*** a) { a; }
inline native u64* cast_u64*(i16**** a) { a; }
inline native u64* cast_u64*(i16***** a) { a; }
inline native u64* cast_u64*(i16****** a) { a; }
inline native u64* cast_u64*(i32 a) { a; }
inline native u64* cast_u64*(i32* a) { a; }
inline native u64* cast_u64*(i32** a) { a; }
inline native u64* cast_u64*(i32*** a) { a; }
inline native u64* cast_u64*(i32**** a) { a; }
inline native u64* cast_u64*(i32***** a) { a; }
inline native u64* cast_u64*(i32****** a) { a; }
inline native u64* cast_u64*(i64 a) { a;i32.wrap_i64 }
inline native u64* cast_u64*(i64* a) { a; }
inline native u64* cast_u64*(i64** a) { a; }
inline native u64* cast_u64*(i64*** a) { a; }
inline native u64* cast_u64*(i64**** a) { a; }
inline native u64* cast_u64*(i64***** a) { a; }
inline native u64* cast_u64*(i64****** a) { a; }
inline native u64* cast_u64*(i8 a) { a; }
inline native u64* cast_u64*(i8* a) { a; }
inline native u64* cast_u64*(i8** a) { a; }
inline native u64* cast_u64*(i8*** a) { a; }
inline native u64* cast_u64*(i8**** a) { a; }
inline native u64* cast_u64*(i8***** a) { a; }
inline native u64* cast_u64*(i8****** a) { a; }
inline native u64* cast_u64*(u16 a) { a; }
inline native u64* cast_u64*(u16* a) { a; }
inline native u64* cast_u64*(u16** a) { a; }
inline native u64* cast_u64*(u16*** a) { a; }
inline native u64* cast_u64*(u16**** a) { a; }
inline native u64* cast_u64*(u16***** a) { a; }
inline native u64* cast_u64*(u16****** a) { a; }
inline native u64* cast_u64*(u32 a) { a; }
inline native u64* cast_u64*(u32* a) { a; }
inline native u64* cast_u64*(u32** a) { a; }
inline native u64* cast_u64*(u32*** a) { a; }
inline native u64* cast_u64*(u32**** a) { a; }
inline native u64* cast_u64*(u32***** a) { a; }
inline native u64* cast_u64*(u32****** a) { a; }
inline native u64* cast_u64*(u64 a) { a;i32.wrap_i64 }
inline native u64* cast_u64*(u64* a) { a; }
inline native u64* cast_u64*(u64** a) { a; }
inline native u64* cast_u64*(u64*** a) { a; }
inline native u64* cast_u64*(u64**** a) { a; }
inline native u64* cast_u64*(u64***** a) { a; }
inline native u64* cast_u64*(u64****** a) { a; }
inline native u64* cast_u64*(u8 a) { a; }
inline native u64* cast_u64*(u8* a) { a; }
inline native u64* cast_u64*(u8** a) { a; }
inline native u64* cast_u64*(u8*** a) { a; }
inline native u64* cast_u64*(u8**** a) { a; }
inline native u64* cast_u64*(u8***** a) { a; }
inline native u64* cast_u64*(u8****** a) { a; }
inline native u64* cast_u64*(void *a) { a; }
inline native u64* cast_u64*(void* a) { a; }
inline native u64* castu64*(f32* a) { a; }
inline native u64* castu64*(f32** a) { a; }
inline native u64* castu64*(f32*** a) { a; }
inline native u64* castu64*(f32**** a) { a; }
inline native u64* castu64*(f32***** a) { a; }
inline native u64* castu64*(f32****** a) { a; }
inline native u64* castu64*(f64* a) { a; }
inline native u64* castu64*(f64** a) { a; }
inline native u64* castu64*(f64*** a) { a; }
inline native u64* castu64*(f64**** a) { a; }
inline native u64* castu64*(f64***** a) { a; }
inline native u64* castu64*(f64****** a) { a; }
inline native u64* castu64*(i16* a) { a; }
inline native u64* castu64*(i16** a) { a; }
inline native u64* castu64*(i16*** a) { a; }
inline native u64* castu64*(i16**** a) { a; }
inline native u64* castu64*(i16***** a) { a; }
inline native u64* castu64*(i16****** a) { a; }
inline native u64* castu64*(i32* a) { a; }
inline native u64* castu64*(i32** a) { a; }
inline native u64* castu64*(i32*** a) { a; }
inline native u64* castu64*(i32**** a) { a; }
inline native u64* castu64*(i32***** a) { a; }
inline native u64* castu64*(i32****** a) { a; }
inline native u64* castu64*(i64* a) { a; }
inline native u64* castu64*(i64** a) { a; }
inline native u64* castu64*(i64*** a) { a; }
inline native u64* castu64*(i64**** a) { a; }
inline native u64* castu64*(i64***** a) { a; }
inline native u64* castu64*(i64****** a) { a; }
inline native u64* castu64*(i8* a) { a; }
inline native u64* castu64*(i8** a) { a; }
inline native u64* castu64*(i8*** a) { a; }
inline native u64* castu64*(i8**** a) { a; }
inline native u64* castu64*(i8***** a) { a; }
inline native u64* castu64*(i8****** a) { a; }
inline native u64* castu64*(u16* a) { a; }
inline native u64* castu64*(u16** a) { a; }
inline native u64* castu64*(u16*** a) { a; }
inline native u64* castu64*(u16**** a) { a; }
inline native u64* castu64*(u16***** a) { a; }
inline native u64* castu64*(u16****** a) { a; }
inline native u64* castu64*(u32* a) { a; }
inline native u64* castu64*(u32** a) { a; }
inline native u64* castu64*(u32*** a) { a; }
inline native u64* castu64*(u32**** a) { a; }
inline native u64* castu64*(u32***** a) { a; }
inline native u64* castu64*(u32****** a) { a; }
inline native u64* castu64*(u64* a) { a; }
inline native u64* castu64*(u64** a) { a; }
inline native u64* castu64*(u64*** a) { a; }
inline native u64* castu64*(u64**** a) { a; }
inline native u64* castu64*(u64***** a) { a; }
inline native u64* castu64*(u64****** a) { a; }
inline native u64* castu64*(u8* a) { a; }
inline native u64* castu64*(u8** a) { a; }
inline native u64* castu64*(u8*** a) { a; }
inline native u64* castu64*(u8**** a) { a; }
inline native u64* castu64*(u8***** a) { a; }
inline native u64* castu64*(u8****** a) { a; }
inline native u64** *(u64*** a) { a;i32.load; }
inline native u64** +(u64** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native u64** +(u64** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native u64** +(u64** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native u64** +(u64** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native u64** +(u64** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native u64** +(u64** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native u64** +(u64** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native u64** +(u64** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native u64** +(u64** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native u64** +(u64** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native u64** -(u64** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native u64** -(u64** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native u64** -(u64** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native u64** -(u64** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native u64** -(u64** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native u64** -(u64** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native u64** -(u64** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native u64** -(u64** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native u64** -(u64** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native u64** -(u64** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native u64** cast_u64**(f32 a) { a;i32.trunc_f32_u }
inline native u64** cast_u64**(f32* a) { a; }
inline native u64** cast_u64**(f32** a) { a; }
inline native u64** cast_u64**(f32*** a) { a; }
inline native u64** cast_u64**(f32**** a) { a; }
inline native u64** cast_u64**(f32***** a) { a; }
inline native u64** cast_u64**(f32****** a) { a; }
inline native u64** cast_u64**(f64 a) { a;i32.trunc_f64_u }
inline native u64** cast_u64**(f64* a) { a; }
inline native u64** cast_u64**(f64** a) { a; }
inline native u64** cast_u64**(f64*** a) { a; }
inline native u64** cast_u64**(f64**** a) { a; }
inline native u64** cast_u64**(f64***** a) { a; }
inline native u64** cast_u64**(f64****** a) { a; }
inline native u64** cast_u64**(i16 a) { a; }
inline native u64** cast_u64**(i16* a) { a; }
inline native u64** cast_u64**(i16** a) { a; }
inline native u64** cast_u64**(i16*** a) { a; }
inline native u64** cast_u64**(i16**** a) { a; }
inline native u64** cast_u64**(i16***** a) { a; }
inline native u64** cast_u64**(i16****** a) { a; }
inline native u64** cast_u64**(i32 a) { a; }
inline native u64** cast_u64**(i32* a) { a; }
inline native u64** cast_u64**(i32** a) { a; }
inline native u64** cast_u64**(i32*** a) { a; }
inline native u64** cast_u64**(i32**** a) { a; }
inline native u64** cast_u64**(i32***** a) { a; }
inline native u64** cast_u64**(i32****** a) { a; }
inline native u64** cast_u64**(i64 a) { a;i32.wrap_i64 }
inline native u64** cast_u64**(i64* a) { a; }
inline native u64** cast_u64**(i64** a) { a; }
inline native u64** cast_u64**(i64*** a) { a; }
inline native u64** cast_u64**(i64**** a) { a; }
inline native u64** cast_u64**(i64***** a) { a; }
inline native u64** cast_u64**(i64****** a) { a; }
inline native u64** cast_u64**(i8 a) { a; }
inline native u64** cast_u64**(i8* a) { a; }
inline native u64** cast_u64**(i8** a) { a; }
inline native u64** cast_u64**(i8*** a) { a; }
inline native u64** cast_u64**(i8**** a) { a; }
inline native u64** cast_u64**(i8***** a) { a; }
inline native u64** cast_u64**(i8****** a) { a; }
inline native u64** cast_u64**(u16 a) { a; }
inline native u64** cast_u64**(u16* a) { a; }
inline native u64** cast_u64**(u16** a) { a; }
inline native u64** cast_u64**(u16*** a) { a; }
inline native u64** cast_u64**(u16**** a) { a; }
inline native u64** cast_u64**(u16***** a) { a; }
inline native u64** cast_u64**(u16****** a) { a; }
inline native u64** cast_u64**(u32 a) { a; }
inline native u64** cast_u64**(u32* a) { a; }
inline native u64** cast_u64**(u32** a) { a; }
inline native u64** cast_u64**(u32*** a) { a; }
inline native u64** cast_u64**(u32**** a) { a; }
inline native u64** cast_u64**(u32***** a) { a; }
inline native u64** cast_u64**(u32****** a) { a; }
inline native u64** cast_u64**(u64 a) { a;i32.wrap_i64 }
inline native u64** cast_u64**(u64* a) { a; }
inline native u64** cast_u64**(u64** a) { a; }
inline native u64** cast_u64**(u64*** a) { a; }
inline native u64** cast_u64**(u64**** a) { a; }
inline native u64** cast_u64**(u64***** a) { a; }
inline native u64** cast_u64**(u64****** a) { a; }
inline native u64** cast_u64**(u8 a) { a; }
inline native u64** cast_u64**(u8* a) { a; }
inline native u64** cast_u64**(u8** a) { a; }
inline native u64** cast_u64**(u8*** a) { a; }
inline native u64** cast_u64**(u8**** a) { a; }
inline native u64** cast_u64**(u8***** a) { a; }
inline native u64** cast_u64**(u8****** a) { a; }
inline native u64** cast_u64**(void *a) { a; }
inline native u64** cast_u64**(void** a) { a; }
inline native u64** castu64**(f32* a) { a; }
inline native u64** castu64**(f32** a) { a; }
inline native u64** castu64**(f32*** a) { a; }
inline native u64** castu64**(f32**** a) { a; }
inline native u64** castu64**(f32***** a) { a; }
inline native u64** castu64**(f32****** a) { a; }
inline native u64** castu64**(f64* a) { a; }
inline native u64** castu64**(f64** a) { a; }
inline native u64** castu64**(f64*** a) { a; }
inline native u64** castu64**(f64**** a) { a; }
inline native u64** castu64**(f64***** a) { a; }
inline native u64** castu64**(f64****** a) { a; }
inline native u64** castu64**(i16* a) { a; }
inline native u64** castu64**(i16** a) { a; }
inline native u64** castu64**(i16*** a) { a; }
inline native u64** castu64**(i16**** a) { a; }
inline native u64** castu64**(i16***** a) { a; }
inline native u64** castu64**(i16****** a) { a; }
inline native u64** castu64**(i32* a) { a; }
inline native u64** castu64**(i32** a) { a; }
inline native u64** castu64**(i32*** a) { a; }
inline native u64** castu64**(i32**** a) { a; }
inline native u64** castu64**(i32***** a) { a; }
inline native u64** castu64**(i32****** a) { a; }
inline native u64** castu64**(i64* a) { a; }
inline native u64** castu64**(i64** a) { a; }
inline native u64** castu64**(i64*** a) { a; }
inline native u64** castu64**(i64**** a) { a; }
inline native u64** castu64**(i64***** a) { a; }
inline native u64** castu64**(i64****** a) { a; }
inline native u64** castu64**(i8* a) { a; }
inline native u64** castu64**(i8** a) { a; }
inline native u64** castu64**(i8*** a) { a; }
inline native u64** castu64**(i8**** a) { a; }
inline native u64** castu64**(i8***** a) { a; }
inline native u64** castu64**(i8****** a) { a; }
inline native u64** castu64**(u16* a) { a; }
inline native u64** castu64**(u16** a) { a; }
inline native u64** castu64**(u16*** a) { a; }
inline native u64** castu64**(u16**** a) { a; }
inline native u64** castu64**(u16***** a) { a; }
inline native u64** castu64**(u16****** a) { a; }
inline native u64** castu64**(u32* a) { a; }
inline native u64** castu64**(u32** a) { a; }
inline native u64** castu64**(u32*** a) { a; }
inline native u64** castu64**(u32**** a) { a; }
inline native u64** castu64**(u32***** a) { a; }
inline native u64** castu64**(u32****** a) { a; }
inline native u64** castu64**(u64* a) { a; }
inline native u64** castu64**(u64** a) { a; }
inline native u64** castu64**(u64*** a) { a; }
inline native u64** castu64**(u64**** a) { a; }
inline native u64** castu64**(u64***** a) { a; }
inline native u64** castu64**(u64****** a) { a; }
inline native u64** castu64**(u8* a) { a; }
inline native u64** castu64**(u8** a) { a; }
inline native u64** castu64**(u8*** a) { a; }
inline native u64** castu64**(u8**** a) { a; }
inline native u64** castu64**(u8***** a) { a; }
inline native u64** castu64**(u8****** a) { a; }
inline native u64*** *(u64**** a) { a;i32.load; }
inline native u64*** +(u64*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native u64*** +(u64*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native u64*** +(u64*** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native u64*** +(u64*** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native u64*** +(u64*** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native u64*** +(u64*** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native u64*** +(u64*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native u64*** +(u64*** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native u64*** +(u64*** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native u64*** +(u64*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native u64*** -(u64*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native u64*** -(u64*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native u64*** -(u64*** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native u64*** -(u64*** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native u64*** -(u64*** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native u64*** -(u64*** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native u64*** -(u64*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native u64*** -(u64*** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native u64*** -(u64*** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native u64*** -(u64*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native u64*** cast_u64***(f32 a) { a;i32.trunc_f32_u }
inline native u64*** cast_u64***(f32* a) { a; }
inline native u64*** cast_u64***(f32** a) { a; }
inline native u64*** cast_u64***(f32*** a) { a; }
inline native u64*** cast_u64***(f32**** a) { a; }
inline native u64*** cast_u64***(f32***** a) { a; }
inline native u64*** cast_u64***(f32****** a) { a; }
inline native u64*** cast_u64***(f64 a) { a;i32.trunc_f64_u }
inline native u64*** cast_u64***(f64* a) { a; }
inline native u64*** cast_u64***(f64** a) { a; }
inline native u64*** cast_u64***(f64*** a) { a; }
inline native u64*** cast_u64***(f64**** a) { a; }
inline native u64*** cast_u64***(f64***** a) { a; }
inline native u64*** cast_u64***(f64****** a) { a; }
inline native u64*** cast_u64***(i16 a) { a; }
inline native u64*** cast_u64***(i16* a) { a; }
inline native u64*** cast_u64***(i16** a) { a; }
inline native u64*** cast_u64***(i16*** a) { a; }
inline native u64*** cast_u64***(i16**** a) { a; }
inline native u64*** cast_u64***(i16***** a) { a; }
inline native u64*** cast_u64***(i16****** a) { a; }
inline native u64*** cast_u64***(i32 a) { a; }
inline native u64*** cast_u64***(i32* a) { a; }
inline native u64*** cast_u64***(i32** a) { a; }
inline native u64*** cast_u64***(i32*** a) { a; }
inline native u64*** cast_u64***(i32**** a) { a; }
inline native u64*** cast_u64***(i32***** a) { a; }
inline native u64*** cast_u64***(i32****** a) { a; }
inline native u64*** cast_u64***(i64 a) { a;i32.wrap_i64 }
inline native u64*** cast_u64***(i64* a) { a; }
inline native u64*** cast_u64***(i64** a) { a; }
inline native u64*** cast_u64***(i64*** a) { a; }
inline native u64*** cast_u64***(i64**** a) { a; }
inline native u64*** cast_u64***(i64***** a) { a; }
inline native u64*** cast_u64***(i64****** a) { a; }
inline native u64*** cast_u64***(i8 a) { a; }
inline native u64*** cast_u64***(i8* a) { a; }
inline native u64*** cast_u64***(i8** a) { a; }
inline native u64*** cast_u64***(i8*** a) { a; }
inline native u64*** cast_u64***(i8**** a) { a; }
inline native u64*** cast_u64***(i8***** a) { a; }
inline native u64*** cast_u64***(i8****** a) { a; }
inline native u64*** cast_u64***(u16 a) { a; }
inline native u64*** cast_u64***(u16* a) { a; }
inline native u64*** cast_u64***(u16** a) { a; }
inline native u64*** cast_u64***(u16*** a) { a; }
inline native u64*** cast_u64***(u16**** a) { a; }
inline native u64*** cast_u64***(u16***** a) { a; }
inline native u64*** cast_u64***(u16****** a) { a; }
inline native u64*** cast_u64***(u32 a) { a; }
inline native u64*** cast_u64***(u32* a) { a; }
inline native u64*** cast_u64***(u32** a) { a; }
inline native u64*** cast_u64***(u32*** a) { a; }
inline native u64*** cast_u64***(u32**** a) { a; }
inline native u64*** cast_u64***(u32***** a) { a; }
inline native u64*** cast_u64***(u32****** a) { a; }
inline native u64*** cast_u64***(u64 a) { a;i32.wrap_i64 }
inline native u64*** cast_u64***(u64* a) { a; }
inline native u64*** cast_u64***(u64** a) { a; }
inline native u64*** cast_u64***(u64*** a) { a; }
inline native u64*** cast_u64***(u64**** a) { a; }
inline native u64*** cast_u64***(u64***** a) { a; }
inline native u64*** cast_u64***(u64****** a) { a; }
inline native u64*** cast_u64***(u8 a) { a; }
inline native u64*** cast_u64***(u8* a) { a; }
inline native u64*** cast_u64***(u8** a) { a; }
inline native u64*** cast_u64***(u8*** a) { a; }
inline native u64*** cast_u64***(u8**** a) { a; }
inline native u64*** cast_u64***(u8***** a) { a; }
inline native u64*** cast_u64***(u8****** a) { a; }
inline native u64*** cast_u64***(void *a) { a; }
inline native u64*** cast_u64***(void*** a) { a; }
inline native u64*** castu64***(f32* a) { a; }
inline native u64*** castu64***(f32** a) { a; }
inline native u64*** castu64***(f32*** a) { a; }
inline native u64*** castu64***(f32**** a) { a; }
inline native u64*** castu64***(f32***** a) { a; }
inline native u64*** castu64***(f32****** a) { a; }
inline native u64*** castu64***(f64* a) { a; }
inline native u64*** castu64***(f64** a) { a; }
inline native u64*** castu64***(f64*** a) { a; }
inline native u64*** castu64***(f64**** a) { a; }
inline native u64*** castu64***(f64***** a) { a; }
inline native u64*** castu64***(f64****** a) { a; }
inline native u64*** castu64***(i16* a) { a; }
inline native u64*** castu64***(i16** a) { a; }
inline native u64*** castu64***(i16*** a) { a; }
inline native u64*** castu64***(i16**** a) { a; }
inline native u64*** castu64***(i16***** a) { a; }
inline native u64*** castu64***(i16****** a) { a; }
inline native u64*** castu64***(i32* a) { a; }
inline native u64*** castu64***(i32** a) { a; }
inline native u64*** castu64***(i32*** a) { a; }
inline native u64*** castu64***(i32**** a) { a; }
inline native u64*** castu64***(i32***** a) { a; }
inline native u64*** castu64***(i32****** a) { a; }
inline native u64*** castu64***(i64* a) { a; }
inline native u64*** castu64***(i64** a) { a; }
inline native u64*** castu64***(i64*** a) { a; }
inline native u64*** castu64***(i64**** a) { a; }
inline native u64*** castu64***(i64***** a) { a; }
inline native u64*** castu64***(i64****** a) { a; }
inline native u64*** castu64***(i8* a) { a; }
inline native u64*** castu64***(i8** a) { a; }
inline native u64*** castu64***(i8*** a) { a; }
inline native u64*** castu64***(i8**** a) { a; }
inline native u64*** castu64***(i8***** a) { a; }
inline native u64*** castu64***(i8****** a) { a; }
inline native u64*** castu64***(u16* a) { a; }
inline native u64*** castu64***(u16** a) { a; }
inline native u64*** castu64***(u16*** a) { a; }
inline native u64*** castu64***(u16**** a) { a; }
inline native u64*** castu64***(u16***** a) { a; }
inline native u64*** castu64***(u16****** a) { a; }
inline native u64*** castu64***(u32* a) { a; }
inline native u64*** castu64***(u32** a) { a; }
inline native u64*** castu64***(u32*** a) { a; }
inline native u64*** castu64***(u32**** a) { a; }
inline native u64*** castu64***(u32***** a) { a; }
inline native u64*** castu64***(u32****** a) { a; }
inline native u64*** castu64***(u64* a) { a; }
inline native u64*** castu64***(u64** a) { a; }
inline native u64*** castu64***(u64*** a) { a; }
inline native u64*** castu64***(u64**** a) { a; }
inline native u64*** castu64***(u64***** a) { a; }
inline native u64*** castu64***(u64****** a) { a; }
inline native u64*** castu64***(u8* a) { a; }
inline native u64*** castu64***(u8** a) { a; }
inline native u64*** castu64***(u8*** a) { a; }
inline native u64*** castu64***(u8**** a) { a; }
inline native u64*** castu64***(u8***** a) { a; }
inline native u64*** castu64***(u8****** a) { a; }
inline native u64**** *(u64***** a) { a;i32.load; }
inline native u64**** +(u64**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native u64**** +(u64**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native u64**** +(u64**** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native u64**** +(u64**** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native u64**** +(u64**** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native u64**** +(u64**** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native u64**** +(u64**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native u64**** +(u64**** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native u64**** +(u64**** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native u64**** +(u64**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native u64**** -(u64**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native u64**** -(u64**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native u64**** -(u64**** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native u64**** -(u64**** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native u64**** -(u64**** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native u64**** -(u64**** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native u64**** -(u64**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native u64**** -(u64**** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native u64**** -(u64**** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native u64**** -(u64**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native u64**** cast_u64****(f32 a) { a;i32.trunc_f32_u }
inline native u64**** cast_u64****(f32* a) { a; }
inline native u64**** cast_u64****(f32** a) { a; }
inline native u64**** cast_u64****(f32*** a) { a; }
inline native u64**** cast_u64****(f32**** a) { a; }
inline native u64**** cast_u64****(f32***** a) { a; }
inline native u64**** cast_u64****(f32****** a) { a; }
inline native u64**** cast_u64****(f64 a) { a;i32.trunc_f64_u }
inline native u64**** cast_u64****(f64* a) { a; }
inline native u64**** cast_u64****(f64** a) { a; }
inline native u64**** cast_u64****(f64*** a) { a; }
inline native u64**** cast_u64****(f64**** a) { a; }
inline native u64**** cast_u64****(f64***** a) { a; }
inline native u64**** cast_u64****(f64****** a) { a; }
inline native u64**** cast_u64****(i16 a) { a; }
inline native u64**** cast_u64****(i16* a) { a; }
inline native u64**** cast_u64****(i16** a) { a; }
inline native u64**** cast_u64****(i16*** a) { a; }
inline native u64**** cast_u64****(i16**** a) { a; }
inline native u64**** cast_u64****(i16***** a) { a; }
inline native u64**** cast_u64****(i16****** a) { a; }
inline native u64**** cast_u64****(i32 a) { a; }
inline native u64**** cast_u64****(i32* a) { a; }
inline native u64**** cast_u64****(i32** a) { a; }
inline native u64**** cast_u64****(i32*** a) { a; }
inline native u64**** cast_u64****(i32**** a) { a; }
inline native u64**** cast_u64****(i32***** a) { a; }
inline native u64**** cast_u64****(i32****** a) { a; }
inline native u64**** cast_u64****(i64 a) { a;i32.wrap_i64 }
inline native u64**** cast_u64****(i64* a) { a; }
inline native u64**** cast_u64****(i64** a) { a; }
inline native u64**** cast_u64****(i64*** a) { a; }
inline native u64**** cast_u64****(i64**** a) { a; }
inline native u64**** cast_u64****(i64***** a) { a; }
inline native u64**** cast_u64****(i64****** a) { a; }
inline native u64**** cast_u64****(i8 a) { a; }
inline native u64**** cast_u64****(i8* a) { a; }
inline native u64**** cast_u64****(i8** a) { a; }
inline native u64**** cast_u64****(i8*** a) { a; }
inline native u64**** cast_u64****(i8**** a) { a; }
inline native u64**** cast_u64****(i8***** a) { a; }
inline native u64**** cast_u64****(i8****** a) { a; }
inline native u64**** cast_u64****(u16 a) { a; }
inline native u64**** cast_u64****(u16* a) { a; }
inline native u64**** cast_u64****(u16** a) { a; }
inline native u64**** cast_u64****(u16*** a) { a; }
inline native u64**** cast_u64****(u16**** a) { a; }
inline native u64**** cast_u64****(u16***** a) { a; }
inline native u64**** cast_u64****(u16****** a) { a; }
inline native u64**** cast_u64****(u32 a) { a; }
inline native u64**** cast_u64****(u32* a) { a; }
inline native u64**** cast_u64****(u32** a) { a; }
inline native u64**** cast_u64****(u32*** a) { a; }
inline native u64**** cast_u64****(u32**** a) { a; }
inline native u64**** cast_u64****(u32***** a) { a; }
inline native u64**** cast_u64****(u32****** a) { a; }
inline native u64**** cast_u64****(u64 a) { a;i32.wrap_i64 }
inline native u64**** cast_u64****(u64* a) { a; }
inline native u64**** cast_u64****(u64** a) { a; }
inline native u64**** cast_u64****(u64*** a) { a; }
inline native u64**** cast_u64****(u64**** a) { a; }
inline native u64**** cast_u64****(u64***** a) { a; }
inline native u64**** cast_u64****(u64****** a) { a; }
inline native u64**** cast_u64****(u8 a) { a; }
inline native u64**** cast_u64****(u8* a) { a; }
inline native u64**** cast_u64****(u8** a) { a; }
inline native u64**** cast_u64****(u8*** a) { a; }
inline native u64**** cast_u64****(u8**** a) { a; }
inline native u64**** cast_u64****(u8***** a) { a; }
inline native u64**** cast_u64****(u8****** a) { a; }
inline native u64**** cast_u64****(void *a) { a; }
inline native u64**** cast_u64****(void**** a) { a; }
inline native u64**** castu64****(f32* a) { a; }
inline native u64**** castu64****(f32** a) { a; }
inline native u64**** castu64****(f32*** a) { a; }
inline native u64**** castu64****(f32**** a) { a; }
inline native u64**** castu64****(f32***** a) { a; }
inline native u64**** castu64****(f32****** a) { a; }
inline native u64**** castu64****(f64* a) { a; }
inline native u64**** castu64****(f64** a) { a; }
inline native u64**** castu64****(f64*** a) { a; }
inline native u64**** castu64****(f64**** a) { a; }
inline native u64**** castu64****(f64***** a) { a; }
inline native u64**** castu64****(f64****** a) { a; }
inline native u64**** castu64****(i16* a) { a; }
inline native u64**** castu64****(i16** a) { a; }
inline native u64**** castu64****(i16*** a) { a; }
inline native u64**** castu64****(i16**** a) { a; }
inline native u64**** castu64****(i16***** a) { a; }
inline native u64**** castu64****(i16****** a) { a; }
inline native u64**** castu64****(i32* a) { a; }
inline native u64**** castu64****(i32** a) { a; }
inline native u64**** castu64****(i32*** a) { a; }
inline native u64**** castu64****(i32**** a) { a; }
inline native u64**** castu64****(i32***** a) { a; }
inline native u64**** castu64****(i32****** a) { a; }
inline native u64**** castu64****(i64* a) { a; }
inline native u64**** castu64****(i64** a) { a; }
inline native u64**** castu64****(i64*** a) { a; }
inline native u64**** castu64****(i64**** a) { a; }
inline native u64**** castu64****(i64***** a) { a; }
inline native u64**** castu64****(i64****** a) { a; }
inline native u64**** castu64****(i8* a) { a; }
inline native u64**** castu64****(i8** a) { a; }
inline native u64**** castu64****(i8*** a) { a; }
inline native u64**** castu64****(i8**** a) { a; }
inline native u64**** castu64****(i8***** a) { a; }
inline native u64**** castu64****(i8****** a) { a; }
inline native u64**** castu64****(u16* a) { a; }
inline native u64**** castu64****(u16** a) { a; }
inline native u64**** castu64****(u16*** a) { a; }
inline native u64**** castu64****(u16**** a) { a; }
inline native u64**** castu64****(u16***** a) { a; }
inline native u64**** castu64****(u16****** a) { a; }
inline native u64**** castu64****(u32* a) { a; }
inline native u64**** castu64****(u32** a) { a; }
inline native u64**** castu64****(u32*** a) { a; }
inline native u64**** castu64****(u32**** a) { a; }
inline native u64**** castu64****(u32***** a) { a; }
inline native u64**** castu64****(u32****** a) { a; }
inline native u64**** castu64****(u64* a) { a; }
inline native u64**** castu64****(u64** a) { a; }
inline native u64**** castu64****(u64*** a) { a; }
inline native u64**** castu64****(u64**** a) { a; }
inline native u64**** castu64****(u64***** a) { a; }
inline native u64**** castu64****(u64****** a) { a; }
inline native u64**** castu64****(u8* a) { a; }
inline native u64**** castu64****(u8** a) { a; }
inline native u64**** castu64****(u8*** a) { a; }
inline native u64**** castu64****(u8**** a) { a; }
inline native u64**** castu64****(u8***** a) { a; }
inline native u64**** castu64****(u8****** a) { a; }
inline native u64***** *(u64****** a) { a;i32.load; }
inline native u64***** +(u64***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native u64***** +(u64***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native u64***** +(u64***** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native u64***** +(u64***** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native u64***** +(u64***** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native u64***** +(u64***** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native u64***** +(u64***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native u64***** +(u64***** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native u64***** +(u64***** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native u64***** +(u64***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native u64***** -(u64***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native u64***** -(u64***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native u64***** -(u64***** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native u64***** -(u64***** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native u64***** -(u64***** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native u64***** -(u64***** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native u64***** -(u64***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native u64***** -(u64***** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native u64***** -(u64***** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native u64***** -(u64***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native u64***** cast_u64*****(f32 a) { a;i32.trunc_f32_u }
inline native u64***** cast_u64*****(f32* a) { a; }
inline native u64***** cast_u64*****(f32** a) { a; }
inline native u64***** cast_u64*****(f32*** a) { a; }
inline native u64***** cast_u64*****(f32**** a) { a; }
inline native u64***** cast_u64*****(f32***** a) { a; }
inline native u64***** cast_u64*****(f32****** a) { a; }
inline native u64***** cast_u64*****(f64 a) { a;i32.trunc_f64_u }
inline native u64***** cast_u64*****(f64* a) { a; }
inline native u64***** cast_u64*****(f64** a) { a; }
inline native u64***** cast_u64*****(f64*** a) { a; }
inline native u64***** cast_u64*****(f64**** a) { a; }
inline native u64***** cast_u64*****(f64***** a) { a; }
inline native u64***** cast_u64*****(f64****** a) { a; }
inline native u64***** cast_u64*****(i16 a) { a; }
inline native u64***** cast_u64*****(i16* a) { a; }
inline native u64***** cast_u64*****(i16** a) { a; }
inline native u64***** cast_u64*****(i16*** a) { a; }
inline native u64***** cast_u64*****(i16**** a) { a; }
inline native u64***** cast_u64*****(i16***** a) { a; }
inline native u64***** cast_u64*****(i16****** a) { a; }
inline native u64***** cast_u64*****(i32 a) { a; }
inline native u64***** cast_u64*****(i32* a) { a; }
inline native u64***** cast_u64*****(i32** a) { a; }
inline native u64***** cast_u64*****(i32*** a) { a; }
inline native u64***** cast_u64*****(i32**** a) { a; }
inline native u64***** cast_u64*****(i32***** a) { a; }
inline native u64***** cast_u64*****(i32****** a) { a; }
inline native u64***** cast_u64*****(i64 a) { a;i32.wrap_i64 }
inline native u64***** cast_u64*****(i64* a) { a; }
inline native u64***** cast_u64*****(i64** a) { a; }
inline native u64***** cast_u64*****(i64*** a) { a; }
inline native u64***** cast_u64*****(i64**** a) { a; }
inline native u64***** cast_u64*****(i64***** a) { a; }
inline native u64***** cast_u64*****(i64****** a) { a; }
inline native u64***** cast_u64*****(i8 a) { a; }
inline native u64***** cast_u64*****(i8* a) { a; }
inline native u64***** cast_u64*****(i8** a) { a; }
inline native u64***** cast_u64*****(i8*** a) { a; }
inline native u64***** cast_u64*****(i8**** a) { a; }
inline native u64***** cast_u64*****(i8***** a) { a; }
inline native u64***** cast_u64*****(i8****** a) { a; }
inline native u64***** cast_u64*****(u16 a) { a; }
inline native u64***** cast_u64*****(u16* a) { a; }
inline native u64***** cast_u64*****(u16** a) { a; }
inline native u64***** cast_u64*****(u16*** a) { a; }
inline native u64***** cast_u64*****(u16**** a) { a; }
inline native u64***** cast_u64*****(u16***** a) { a; }
inline native u64***** cast_u64*****(u16****** a) { a; }
inline native u64***** cast_u64*****(u32 a) { a; }
inline native u64***** cast_u64*****(u32* a) { a; }
inline native u64***** cast_u64*****(u32** a) { a; }
inline native u64***** cast_u64*****(u32*** a) { a; }
inline native u64***** cast_u64*****(u32**** a) { a; }
inline native u64***** cast_u64*****(u32***** a) { a; }
inline native u64***** cast_u64*****(u32****** a) { a; }
inline native u64***** cast_u64*****(u64 a) { a;i32.wrap_i64 }
inline native u64***** cast_u64*****(u64* a) { a; }
inline native u64***** cast_u64*****(u64** a) { a; }
inline native u64***** cast_u64*****(u64*** a) { a; }
inline native u64***** cast_u64*****(u64**** a) { a; }
inline native u64***** cast_u64*****(u64***** a) { a; }
inline native u64***** cast_u64*****(u64****** a) { a; }
inline native u64***** cast_u64*****(u8 a) { a; }
inline native u64***** cast_u64*****(u8* a) { a; }
inline native u64***** cast_u64*****(u8** a) { a; }
inline native u64***** cast_u64*****(u8*** a) { a; }
inline native u64***** cast_u64*****(u8**** a) { a; }
inline native u64***** cast_u64*****(u8***** a) { a; }
inline native u64***** cast_u64*****(u8****** a) { a; }
inline native u64***** cast_u64*****(void *a) { a; }
inline native u64***** cast_u64*****(void***** a) { a; }
inline native u64***** castu64*****(f32* a) { a; }
inline native u64***** castu64*****(f32** a) { a; }
inline native u64***** castu64*****(f32*** a) { a; }
inline native u64***** castu64*****(f32**** a) { a; }
inline native u64***** castu64*****(f32***** a) { a; }
inline native u64***** castu64*****(f32****** a) { a; }
inline native u64***** castu64*****(f64* a) { a; }
inline native u64***** castu64*****(f64** a) { a; }
inline native u64***** castu64*****(f64*** a) { a; }
inline native u64***** castu64*****(f64**** a) { a; }
inline native u64***** castu64*****(f64***** a) { a; }
inline native u64***** castu64*****(f64****** a) { a; }
inline native u64***** castu64*****(i16* a) { a; }
inline native u64***** castu64*****(i16** a) { a; }
inline native u64***** castu64*****(i16*** a) { a; }
inline native u64***** castu64*****(i16**** a) { a; }
inline native u64***** castu64*****(i16***** a) { a; }
inline native u64***** castu64*****(i16****** a) { a; }
inline native u64***** castu64*****(i32* a) { a; }
inline native u64***** castu64*****(i32** a) { a; }
inline native u64***** castu64*****(i32*** a) { a; }
inline native u64***** castu64*****(i32**** a) { a; }
inline native u64***** castu64*****(i32***** a) { a; }
inline native u64***** castu64*****(i32****** a) { a; }
inline native u64***** castu64*****(i64* a) { a; }
inline native u64***** castu64*****(i64** a) { a; }
inline native u64***** castu64*****(i64*** a) { a; }
inline native u64***** castu64*****(i64**** a) { a; }
inline native u64***** castu64*****(i64***** a) { a; }
inline native u64***** castu64*****(i64****** a) { a; }
inline native u64***** castu64*****(i8* a) { a; }
inline native u64***** castu64*****(i8** a) { a; }
inline native u64***** castu64*****(i8*** a) { a; }
inline native u64***** castu64*****(i8**** a) { a; }
inline native u64***** castu64*****(i8***** a) { a; }
inline native u64***** castu64*****(i8****** a) { a; }
inline native u64***** castu64*****(u16* a) { a; }
inline native u64***** castu64*****(u16** a) { a; }
inline native u64***** castu64*****(u16*** a) { a; }
inline native u64***** castu64*****(u16**** a) { a; }
inline native u64***** castu64*****(u16***** a) { a; }
inline native u64***** castu64*****(u16****** a) { a; }
inline native u64***** castu64*****(u32* a) { a; }
inline native u64***** castu64*****(u32** a) { a; }
inline native u64***** castu64*****(u32*** a) { a; }
inline native u64***** castu64*****(u32**** a) { a; }
inline native u64***** castu64*****(u32***** a) { a; }
inline native u64***** castu64*****(u32****** a) { a; }
inline native u64***** castu64*****(u64* a) { a; }
inline native u64***** castu64*****(u64** a) { a; }
inline native u64***** castu64*****(u64*** a) { a; }
inline native u64***** castu64*****(u64**** a) { a; }
inline native u64***** castu64*****(u64***** a) { a; }
inline native u64***** castu64*****(u64****** a) { a; }
inline native u64***** castu64*****(u8* a) { a; }
inline native u64***** castu64*****(u8** a) { a; }
inline native u64***** castu64*****(u8*** a) { a; }
inline native u64***** castu64*****(u8**** a) { a; }
inline native u64***** castu64*****(u8***** a) { a; }
inline native u64***** castu64*****(u8****** a) { a; }
inline native u64****** +(u64****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native u64****** +(u64****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native u64****** +(u64****** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native u64****** +(u64****** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native u64****** +(u64****** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native u64****** +(u64****** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native u64****** +(u64****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native u64****** +(u64****** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native u64****** +(u64****** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native u64****** +(u64****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native u64****** -(u64****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native u64****** -(u64****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native u64****** -(u64****** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native u64****** -(u64****** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native u64****** -(u64****** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native u64****** -(u64****** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native u64****** -(u64****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native u64****** -(u64****** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native u64****** -(u64****** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native u64****** -(u64****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native u64****** cast_u64******(f32 a) { a;i32.trunc_f32_u }
inline native u64****** cast_u64******(f32* a) { a; }
inline native u64****** cast_u64******(f32** a) { a; }
inline native u64****** cast_u64******(f32*** a) { a; }
inline native u64****** cast_u64******(f32**** a) { a; }
inline native u64****** cast_u64******(f32***** a) { a; }
inline native u64****** cast_u64******(f32****** a) { a; }
inline native u64****** cast_u64******(f64 a) { a;i32.trunc_f64_u }
inline native u64****** cast_u64******(f64* a) { a; }
inline native u64****** cast_u64******(f64** a) { a; }
inline native u64****** cast_u64******(f64*** a) { a; }
inline native u64****** cast_u64******(f64**** a) { a; }
inline native u64****** cast_u64******(f64***** a) { a; }
inline native u64****** cast_u64******(f64****** a) { a; }
inline native u64****** cast_u64******(i16 a) { a; }
inline native u64****** cast_u64******(i16* a) { a; }
inline native u64****** cast_u64******(i16** a) { a; }
inline native u64****** cast_u64******(i16*** a) { a; }
inline native u64****** cast_u64******(i16**** a) { a; }
inline native u64****** cast_u64******(i16***** a) { a; }
inline native u64****** cast_u64******(i16****** a) { a; }
inline native u64****** cast_u64******(i32 a) { a; }
inline native u64****** cast_u64******(i32* a) { a; }
inline native u64****** cast_u64******(i32** a) { a; }
inline native u64****** cast_u64******(i32*** a) { a; }
inline native u64****** cast_u64******(i32**** a) { a; }
inline native u64****** cast_u64******(i32***** a) { a; }
inline native u64****** cast_u64******(i32****** a) { a; }
inline native u64****** cast_u64******(i64 a) { a;i32.wrap_i64 }
inline native u64****** cast_u64******(i64* a) { a; }
inline native u64****** cast_u64******(i64** a) { a; }
inline native u64****** cast_u64******(i64*** a) { a; }
inline native u64****** cast_u64******(i64**** a) { a; }
inline native u64****** cast_u64******(i64***** a) { a; }
inline native u64****** cast_u64******(i64****** a) { a; }
inline native u64****** cast_u64******(i8 a) { a; }
inline native u64****** cast_u64******(i8* a) { a; }
inline native u64****** cast_u64******(i8** a) { a; }
inline native u64****** cast_u64******(i8*** a) { a; }
inline native u64****** cast_u64******(i8**** a) { a; }
inline native u64****** cast_u64******(i8***** a) { a; }
inline native u64****** cast_u64******(i8****** a) { a; }
inline native u64****** cast_u64******(u16 a) { a; }
inline native u64****** cast_u64******(u16* a) { a; }
inline native u64****** cast_u64******(u16** a) { a; }
inline native u64****** cast_u64******(u16*** a) { a; }
inline native u64****** cast_u64******(u16**** a) { a; }
inline native u64****** cast_u64******(u16***** a) { a; }
inline native u64****** cast_u64******(u16****** a) { a; }
inline native u64****** cast_u64******(u32 a) { a; }
inline native u64****** cast_u64******(u32* a) { a; }
inline native u64****** cast_u64******(u32** a) { a; }
inline native u64****** cast_u64******(u32*** a) { a; }
inline native u64****** cast_u64******(u32**** a) { a; }
inline native u64****** cast_u64******(u32***** a) { a; }
inline native u64****** cast_u64******(u32****** a) { a; }
inline native u64****** cast_u64******(u64 a) { a;i32.wrap_i64 }
inline native u64****** cast_u64******(u64* a) { a; }
inline native u64****** cast_u64******(u64** a) { a; }
inline native u64****** cast_u64******(u64*** a) { a; }
inline native u64****** cast_u64******(u64**** a) { a; }
inline native u64****** cast_u64******(u64***** a) { a; }
inline native u64****** cast_u64******(u64****** a) { a; }
inline native u64****** cast_u64******(u8 a) { a; }
inline native u64****** cast_u64******(u8* a) { a; }
inline native u64****** cast_u64******(u8** a) { a; }
inline native u64****** cast_u64******(u8*** a) { a; }
inline native u64****** cast_u64******(u8**** a) { a; }
inline native u64****** cast_u64******(u8***** a) { a; }
inline native u64****** cast_u64******(u8****** a) { a; }
inline native u64****** cast_u64******(void *a) { a; }
inline native u64****** cast_u64******(void****** a) { a; }
inline native u64****** castu64******(f32* a) { a; }
inline native u64****** castu64******(f32** a) { a; }
inline native u64****** castu64******(f32*** a) { a; }
inline native u64****** castu64******(f32**** a) { a; }
inline native u64****** castu64******(f32***** a) { a; }
inline native u64****** castu64******(f32****** a) { a; }
inline native u64****** castu64******(f64* a) { a; }
inline native u64****** castu64******(f64** a) { a; }
inline native u64****** castu64******(f64*** a) { a; }
inline native u64****** castu64******(f64**** a) { a; }
inline native u64****** castu64******(f64***** a) { a; }
inline native u64****** castu64******(f64****** a) { a; }
inline native u64****** castu64******(i16* a) { a; }
inline native u64****** castu64******(i16** a) { a; }
inline native u64****** castu64******(i16*** a) { a; }
inline native u64****** castu64******(i16**** a) { a; }
inline native u64****** castu64******(i16***** a) { a; }
inline native u64****** castu64******(i16****** a) { a; }
inline native u64****** castu64******(i32* a) { a; }
inline native u64****** castu64******(i32** a) { a; }
inline native u64****** castu64******(i32*** a) { a; }
inline native u64****** castu64******(i32**** a) { a; }
inline native u64****** castu64******(i32***** a) { a; }
inline native u64****** castu64******(i32****** a) { a; }
inline native u64****** castu64******(i64* a) { a; }
inline native u64****** castu64******(i64** a) { a; }
inline native u64****** castu64******(i64*** a) { a; }
inline native u64****** castu64******(i64**** a) { a; }
inline native u64****** castu64******(i64***** a) { a; }
inline native u64****** castu64******(i64****** a) { a; }
inline native u64****** castu64******(i8* a) { a; }
inline native u64****** castu64******(i8** a) { a; }
inline native u64****** castu64******(i8*** a) { a; }
inline native u64****** castu64******(i8**** a) { a; }
inline native u64****** castu64******(i8***** a) { a; }
inline native u64****** castu64******(i8****** a) { a; }
inline native u64****** castu64******(u16* a) { a; }
inline native u64****** castu64******(u16** a) { a; }
inline native u64****** castu64******(u16*** a) { a; }
inline native u64****** castu64******(u16**** a) { a; }
inline native u64****** castu64******(u16***** a) { a; }
inline native u64****** castu64******(u16****** a) { a; }
inline native u64****** castu64******(u32* a) { a; }
inline native u64****** castu64******(u32** a) { a; }
inline native u64****** castu64******(u32*** a) { a; }
inline native u64****** castu64******(u32**** a) { a; }
inline native u64****** castu64******(u32***** a) { a; }
inline native u64****** castu64******(u32****** a) { a; }
inline native u64****** castu64******(u64* a) { a; }
inline native u64****** castu64******(u64** a) { a; }
inline native u64****** castu64******(u64*** a) { a; }
inline native u64****** castu64******(u64**** a) { a; }
inline native u64****** castu64******(u64***** a) { a; }
inline native u64****** castu64******(u64****** a) { a; }
inline native u64****** castu64******(u8* a) { a; }
inline native u64****** castu64******(u8** a) { a; }
inline native u64****** castu64******(u8*** a) { a; }
inline native u64****** castu64******(u8**** a) { a; }
inline native u64****** castu64******(u8***** a) { a; }
inline native u64****** castu64******(u8****** a) { a; }
inline native u8 %(u8 a, u8 b) { a;b;i32.rem_u; }
inline native u8 &(u8 a, u8 b) { a;b;i32.and; }
inline native u8 *(i8 a, u8 b) { a;b;i32.mul;i32.const 0xFF;i32.and; }
inline native u8 *(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.mul; }
inline native u8 *(u8 a, i8 b) { a;b;i32.mul;i32.const 0xFF;i32.and; }
inline native u8 *(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.mul; }
inline native u8 *(u8 a, u8 b) { a;b;i32.mul;i32.const 0xFF;i32.and; }
inline native u8 *(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.mul; }
inline native u8 *(u8* a) { a;i32.load8_u; }
inline native u8 +(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.add; }
inline native u8 +(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.add; }
inline native u8 +(u8 a, u8 b) { a;b;i32.add; }
inline native u8 +(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.add; }
inline native u8 -(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.sub; }
inline native u8 -(u8 a) { ;i32.const 0;a;i32.sub; }
inline native u8 -(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.sub; }
inline native u8 -(u8 a, u8 b) { a;b;i32.sub; }
inline native u8 -(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.sub; }
inline native u8 <<(u8 a, u8 b) { a;b;i32.shl; }
inline native u8 <<<(u8 a, u8 b) { a;b;i32.rotl; }
inline native u8 >>(u8 a, u8 b) { a;b;i32.shr_u; }
inline native u8 >>>(u8 a, u8 b) { a;b;i32.rotr; }
inline native u8 ^(u8 a, u8 b) { a;b;i32.xor; }
inline native u8 __builtin_clz(u8 a) { a;i32.const 0b11111111;i32.and;i32.clz;i32.const 24;i32.sub; }
inline native u8 __builtin_ctz(u8 a) { a;i32.const 0b11111111111111111111111100000000;i32.or ;i32.ctz; }
inline native u8 __builtin_ones(u8 a) { a;i32.const 0b11111111;i32.and;i32.popcnt; }
inline native u8 cast_u8(f32 a) { a;i32.trunc_sat_f32_u }
inline native u8 cast_u8(f32* a) { a; }
inline native u8 cast_u8(f32** a) { a; }
inline native u8 cast_u8(f32*** a) { a; }
inline native u8 cast_u8(f32**** a) { a; }
inline native u8 cast_u8(f32***** a) { a; }
inline native u8 cast_u8(f32****** a) { a; }
inline native u8 cast_u8(f64 a) { a;i32.trunc_sat_f64_u }
inline native u8 cast_u8(f64* a) { a; }
inline native u8 cast_u8(f64** a) { a; }
inline native u8 cast_u8(f64*** a) { a; }
inline native u8 cast_u8(f64**** a) { a; }
inline native u8 cast_u8(f64***** a) { a; }
inline native u8 cast_u8(f64****** a) { a; }
inline native u8 cast_u8(i16 a) { a;i32.const 0xFF;i32.and }
inline native u8 cast_u8(i16* a) { a; }
inline native u8 cast_u8(i16** a) { a; }
inline native u8 cast_u8(i16*** a) { a; }
inline native u8 cast_u8(i16**** a) { a; }
inline native u8 cast_u8(i16***** a) { a; }
inline native u8 cast_u8(i16****** a) { a; }
inline native u8 cast_u8(i32 a) { a;i32.const 0xFF;i32.and }
inline native u8 cast_u8(i32* a) { a; }
inline native u8 cast_u8(i32** a) { a; }
inline native u8 cast_u8(i32*** a) { a; }
inline native u8 cast_u8(i32**** a) { a; }
inline native u8 cast_u8(i32***** a) { a; }
inline native u8 cast_u8(i32****** a) { a; }
inline native u8 cast_u8(i64 a) { a;i32.const 0xFF;i32.and }
inline native u8 cast_u8(i64* a) { a; }
inline native u8 cast_u8(i64** a) { a; }
inline native u8 cast_u8(i64*** a) { a; }
inline native u8 cast_u8(i64**** a) { a; }
inline native u8 cast_u8(i64***** a) { a; }
inline native u8 cast_u8(i64****** a) { a; }
inline native u8 cast_u8(i8 a) { a; }
inline native u8 cast_u8(i8* a) { a; }
inline native u8 cast_u8(i8** a) { a; }
inline native u8 cast_u8(i8*** a) { a; }
inline native u8 cast_u8(i8**** a) { a; }
inline native u8 cast_u8(i8***** a) { a; }
inline native u8 cast_u8(i8****** a) { a; }
inline native u8 cast_u8(u16 a) { a;i32.const 0xFF;i32.and }
inline native u8 cast_u8(u16* a) { a; }
inline native u8 cast_u8(u16** a) { a; }
inline native u8 cast_u8(u16*** a) { a; }
inline native u8 cast_u8(u16**** a) { a; }
inline native u8 cast_u8(u16***** a) { a; }
inline native u8 cast_u8(u16****** a) { a; }
inline native u8 cast_u8(u32 a) { a;i32.const 0xFF;i32.and }
inline native u8 cast_u8(u32* a) { a; }
inline native u8 cast_u8(u32** a) { a; }
inline native u8 cast_u8(u32*** a) { a; }
inline native u8 cast_u8(u32**** a) { a; }
inline native u8 cast_u8(u32***** a) { a; }
inline native u8 cast_u8(u32****** a) { a; }
inline native u8 cast_u8(u64 a) { a;i32.const 0xFF;i32.and }
inline native u8 cast_u8(u64* a) { a; }
inline native u8 cast_u8(u64** a) { a; }
inline native u8 cast_u8(u64*** a) { a; }
inline native u8 cast_u8(u64**** a) { a; }
inline native u8 cast_u8(u64***** a) { a; }
inline native u8 cast_u8(u64****** a) { a; }
inline native u8 cast_u8(u8 a) { a; }
inline native u8 cast_u8(u8* a) { a; }
inline native u8 cast_u8(u8** a) { a; }
inline native u8 cast_u8(u8*** a) { a; }
inline native u8 cast_u8(u8**** a) { a; }
inline native u8 cast_u8(u8***** a) { a; }
inline native u8 cast_u8(u8****** a) { a; }
inline native u8 castu8(f32* a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(f32** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(f32*** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(f32**** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(f32***** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(f32****** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(f64* a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(f64** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(f64*** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(f64**** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(f64***** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(f64****** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(i16* a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(i16** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(i16*** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(i16**** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(i16***** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(i16****** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(i32* a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(i32** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(i32*** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(i32**** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(i32***** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(i32****** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(i64* a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(i64** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(i64*** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(i64**** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(i64***** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(i64****** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(i8* a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(i8** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(i8*** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(i8**** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(i8***** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(i8****** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(u16* a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(u16** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(u16*** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(u16**** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(u16***** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(u16****** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(u32* a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(u32** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(u32*** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(u32**** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(u32***** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(u32****** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(u64* a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(u64** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(u64*** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(u64**** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(u64***** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(u64****** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(u8* a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(u8** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(u8*** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(u8**** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(u8***** a) { a;i32.const 0xff;i32.and; }
inline native u8 castu8(u8****** a) { a;i32.const 0xff;i32.and; }
inline native u8 rotl(u8 a, u8 b) { a;b;i32.rotl; }
inline native u8 rotr(u8 a, u8 b) { a;b;i32.rotr; }
inline native u8 |(u8 a, u8 b) { a;b;i32.or; }
inline native u8 ~(u8 a) { a;u8.const -1;u8.xor; }
inline native u8* *(u8** a) { a;i32.load; }
inline native u8* +(u8* a, f32 b) { a;b;i32.trunc_f32_s;i32.add; }
inline native u8* +(u8* a, f64 b) { a;b;i32.trunc_f64_s;i32.add; }
inline native u8* +(u8* a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native u8* +(u8* a, i32 b) { a;b;i32.add; }
inline native u8* +(u8* a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native u8* +(u8* a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native u8* +(u8* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native u8* +(u8* a, u32 b) { a;b;i32.add; }
inline native u8* +(u8* a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native u8* +(u8* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native u8* -(u8* a, f32 b) { a;b;i32.trunc_f32_s;i32.sub; }
inline native u8* -(u8* a, f64 b) { a;b;i32.trunc_f64_s;i32.sub; }
inline native u8* -(u8* a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native u8* -(u8* a, i32 b) { a;b;i32.sub; }
inline native u8* -(u8* a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native u8* -(u8* a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native u8* -(u8* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native u8* -(u8* a, u32 b) { a;b;i32.sub; }
inline native u8* -(u8* a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native u8* -(u8* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native u8* cast_u8*(f32 a) { a;i32.trunc_f32_u }
inline native u8* cast_u8*(f32* a) { a; }
inline native u8* cast_u8*(f32** a) { a; }
inline native u8* cast_u8*(f32*** a) { a; }
inline native u8* cast_u8*(f32**** a) { a; }
inline native u8* cast_u8*(f32***** a) { a; }
inline native u8* cast_u8*(f32****** a) { a; }
inline native u8* cast_u8*(f64 a) { a;i32.trunc_f64_u }
inline native u8* cast_u8*(f64* a) { a; }
inline native u8* cast_u8*(f64** a) { a; }
inline native u8* cast_u8*(f64*** a) { a; }
inline native u8* cast_u8*(f64**** a) { a; }
inline native u8* cast_u8*(f64***** a) { a; }
inline native u8* cast_u8*(f64****** a) { a; }
inline native u8* cast_u8*(i16 a) { a; }
inline native u8* cast_u8*(i16* a) { a; }
inline native u8* cast_u8*(i16** a) { a; }
inline native u8* cast_u8*(i16*** a) { a; }
inline native u8* cast_u8*(i16**** a) { a; }
inline native u8* cast_u8*(i16***** a) { a; }
inline native u8* cast_u8*(i16****** a) { a; }
inline native u8* cast_u8*(i32 a) { a; }
inline native u8* cast_u8*(i32* a) { a; }
inline native u8* cast_u8*(i32** a) { a; }
inline native u8* cast_u8*(i32*** a) { a; }
inline native u8* cast_u8*(i32**** a) { a; }
inline native u8* cast_u8*(i32***** a) { a; }
inline native u8* cast_u8*(i32****** a) { a; }
inline native u8* cast_u8*(i64 a) { a;i32.wrap_i64 }
inline native u8* cast_u8*(i64* a) { a; }
inline native u8* cast_u8*(i64** a) { a; }
inline native u8* cast_u8*(i64*** a) { a; }
inline native u8* cast_u8*(i64**** a) { a; }
inline native u8* cast_u8*(i64***** a) { a; }
inline native u8* cast_u8*(i64****** a) { a; }
inline native u8* cast_u8*(i8 a) { a; }
inline native u8* cast_u8*(i8* a) { a; }
inline native u8* cast_u8*(i8** a) { a; }
inline native u8* cast_u8*(i8*** a) { a; }
inline native u8* cast_u8*(i8**** a) { a; }
inline native u8* cast_u8*(i8***** a) { a; }
inline native u8* cast_u8*(i8****** a) { a; }
inline native u8* cast_u8*(u16 a) { a; }
inline native u8* cast_u8*(u16* a) { a; }
inline native u8* cast_u8*(u16** a) { a; }
inline native u8* cast_u8*(u16*** a) { a; }
inline native u8* cast_u8*(u16**** a) { a; }
inline native u8* cast_u8*(u16***** a) { a; }
inline native u8* cast_u8*(u16****** a) { a; }
inline native u8* cast_u8*(u32 a) { a; }
inline native u8* cast_u8*(u32* a) { a; }
inline native u8* cast_u8*(u32** a) { a; }
inline native u8* cast_u8*(u32*** a) { a; }
inline native u8* cast_u8*(u32**** a) { a; }
inline native u8* cast_u8*(u32***** a) { a; }
inline native u8* cast_u8*(u32****** a) { a; }
inline native u8* cast_u8*(u64 a) { a;i32.wrap_i64 }
inline native u8* cast_u8*(u64* a) { a; }
inline native u8* cast_u8*(u64** a) { a; }
inline native u8* cast_u8*(u64*** a) { a; }
inline native u8* cast_u8*(u64**** a) { a; }
inline native u8* cast_u8*(u64***** a) { a; }
inline native u8* cast_u8*(u64****** a) { a; }
inline native u8* cast_u8*(u8 a) { a; }
inline native u8* cast_u8*(u8* a) { a; }
inline native u8* cast_u8*(u8** a) { a; }
inline native u8* cast_u8*(u8*** a) { a; }
inline native u8* cast_u8*(u8**** a) { a; }
inline native u8* cast_u8*(u8***** a) { a; }
inline native u8* cast_u8*(u8****** a) { a; }
inline native u8* cast_u8*(void *a) { a; }
inline native u8* cast_u8*(void* a) { a; }
inline native u8* castu8*(f32* a) { a; }
inline native u8* castu8*(f32** a) { a; }
inline native u8* castu8*(f32*** a) { a; }
inline native u8* castu8*(f32**** a) { a; }
inline native u8* castu8*(f32***** a) { a; }
inline native u8* castu8*(f32****** a) { a; }
inline native u8* castu8*(f64* a) { a; }
inline native u8* castu8*(f64** a) { a; }
inline native u8* castu8*(f64*** a) { a; }
inline native u8* castu8*(f64**** a) { a; }
inline native u8* castu8*(f64***** a) { a; }
inline native u8* castu8*(f64****** a) { a; }
inline native u8* castu8*(i16* a) { a; }
inline native u8* castu8*(i16** a) { a; }
inline native u8* castu8*(i16*** a) { a; }
inline native u8* castu8*(i16**** a) { a; }
inline native u8* castu8*(i16***** a) { a; }
inline native u8* castu8*(i16****** a) { a; }
inline native u8* castu8*(i32* a) { a; }
inline native u8* castu8*(i32** a) { a; }
inline native u8* castu8*(i32*** a) { a; }
inline native u8* castu8*(i32**** a) { a; }
inline native u8* castu8*(i32***** a) { a; }
inline native u8* castu8*(i32****** a) { a; }
inline native u8* castu8*(i64* a) { a; }
inline native u8* castu8*(i64** a) { a; }
inline native u8* castu8*(i64*** a) { a; }
inline native u8* castu8*(i64**** a) { a; }
inline native u8* castu8*(i64***** a) { a; }
inline native u8* castu8*(i64****** a) { a; }
inline native u8* castu8*(i8* a) { a; }
inline native u8* castu8*(i8** a) { a; }
inline native u8* castu8*(i8*** a) { a; }
inline native u8* castu8*(i8**** a) { a; }
inline native u8* castu8*(i8***** a) { a; }
inline native u8* castu8*(i8****** a) { a; }
inline native u8* castu8*(u16* a) { a; }
inline native u8* castu8*(u16** a) { a; }
inline native u8* castu8*(u16*** a) { a; }
inline native u8* castu8*(u16**** a) { a; }
inline native u8* castu8*(u16***** a) { a; }
inline native u8* castu8*(u16****** a) { a; }
inline native u8* castu8*(u32* a) { a; }
inline native u8* castu8*(u32** a) { a; }
inline native u8* castu8*(u32*** a) { a; }
inline native u8* castu8*(u32**** a) { a; }
inline native u8* castu8*(u32***** a) { a; }
inline native u8* castu8*(u32****** a) { a; }
inline native u8* castu8*(u64* a) { a; }
inline native u8* castu8*(u64** a) { a; }
inline native u8* castu8*(u64*** a) { a; }
inline native u8* castu8*(u64**** a) { a; }
inline native u8* castu8*(u64***** a) { a; }
inline native u8* castu8*(u64****** a) { a; }
inline native u8* castu8*(u8* a) { a; }
inline native u8* castu8*(u8** a) { a; }
inline native u8* castu8*(u8*** a) { a; }
inline native u8* castu8*(u8**** a) { a; }
inline native u8* castu8*(u8***** a) { a; }
inline native u8* castu8*(u8****** a) { a; }
inline native u8** *(u8*** a) { a;i32.load; }
inline native u8** +(u8** a, f32 b) { a;b;i32.trunc_f32_s;i32.add; }
inline native u8** +(u8** a, f64 b) { a;b;i32.trunc_f64_s;i32.add; }
inline native u8** +(u8** a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native u8** +(u8** a, i32 b) { a;b;i32.add; }
inline native u8** +(u8** a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native u8** +(u8** a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native u8** +(u8** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native u8** +(u8** a, u32 b) { a;b;i32.add; }
inline native u8** +(u8** a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native u8** +(u8** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native u8** -(u8** a, f32 b) { a;b;i32.trunc_f32_s;i32.sub; }
inline native u8** -(u8** a, f64 b) { a;b;i32.trunc_f64_s;i32.sub; }
inline native u8** -(u8** a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native u8** -(u8** a, i32 b) { a;b;i32.sub; }
inline native u8** -(u8** a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native u8** -(u8** a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native u8** -(u8** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native u8** -(u8** a, u32 b) { a;b;i32.sub; }
inline native u8** -(u8** a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native u8** -(u8** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native u8** cast_u8**(f32 a) { a;i32.trunc_f32_u }
inline native u8** cast_u8**(f32* a) { a; }
inline native u8** cast_u8**(f32** a) { a; }
inline native u8** cast_u8**(f32*** a) { a; }
inline native u8** cast_u8**(f32**** a) { a; }
inline native u8** cast_u8**(f32***** a) { a; }
inline native u8** cast_u8**(f32****** a) { a; }
inline native u8** cast_u8**(f64 a) { a;i32.trunc_f64_u }
inline native u8** cast_u8**(f64* a) { a; }
inline native u8** cast_u8**(f64** a) { a; }
inline native u8** cast_u8**(f64*** a) { a; }
inline native u8** cast_u8**(f64**** a) { a; }
inline native u8** cast_u8**(f64***** a) { a; }
inline native u8** cast_u8**(f64****** a) { a; }
inline native u8** cast_u8**(i16 a) { a; }
inline native u8** cast_u8**(i16* a) { a; }
inline native u8** cast_u8**(i16** a) { a; }
inline native u8** cast_u8**(i16*** a) { a; }
inline native u8** cast_u8**(i16**** a) { a; }
inline native u8** cast_u8**(i16***** a) { a; }
inline native u8** cast_u8**(i16****** a) { a; }
inline native u8** cast_u8**(i32 a) { a; }
inline native u8** cast_u8**(i32* a) { a; }
inline native u8** cast_u8**(i32** a) { a; }
inline native u8** cast_u8**(i32*** a) { a; }
inline native u8** cast_u8**(i32**** a) { a; }
inline native u8** cast_u8**(i32***** a) { a; }
inline native u8** cast_u8**(i32****** a) { a; }
inline native u8** cast_u8**(i64 a) { a;i32.wrap_i64 }
inline native u8** cast_u8**(i64* a) { a; }
inline native u8** cast_u8**(i64** a) { a; }
inline native u8** cast_u8**(i64*** a) { a; }
inline native u8** cast_u8**(i64**** a) { a; }
inline native u8** cast_u8**(i64***** a) { a; }
inline native u8** cast_u8**(i64****** a) { a; }
inline native u8** cast_u8**(i8 a) { a; }
inline native u8** cast_u8**(i8* a) { a; }
inline native u8** cast_u8**(i8** a) { a; }
inline native u8** cast_u8**(i8*** a) { a; }
inline native u8** cast_u8**(i8**** a) { a; }
inline native u8** cast_u8**(i8***** a) { a; }
inline native u8** cast_u8**(i8****** a) { a; }
inline native u8** cast_u8**(u16 a) { a; }
inline native u8** cast_u8**(u16* a) { a; }
inline native u8** cast_u8**(u16** a) { a; }
inline native u8** cast_u8**(u16*** a) { a; }
inline native u8** cast_u8**(u16**** a) { a; }
inline native u8** cast_u8**(u16***** a) { a; }
inline native u8** cast_u8**(u16****** a) { a; }
inline native u8** cast_u8**(u32 a) { a; }
inline native u8** cast_u8**(u32* a) { a; }
inline native u8** cast_u8**(u32** a) { a; }
inline native u8** cast_u8**(u32*** a) { a; }
inline native u8** cast_u8**(u32**** a) { a; }
inline native u8** cast_u8**(u32***** a) { a; }
inline native u8** cast_u8**(u32****** a) { a; }
inline native u8** cast_u8**(u64 a) { a;i32.wrap_i64 }
inline native u8** cast_u8**(u64* a) { a; }
inline native u8** cast_u8**(u64** a) { a; }
inline native u8** cast_u8**(u64*** a) { a; }
inline native u8** cast_u8**(u64**** a) { a; }
inline native u8** cast_u8**(u64***** a) { a; }
inline native u8** cast_u8**(u64****** a) { a; }
inline native u8** cast_u8**(u8 a) { a; }
inline native u8** cast_u8**(u8* a) { a; }
inline native u8** cast_u8**(u8** a) { a; }
inline native u8** cast_u8**(u8*** a) { a; }
inline native u8** cast_u8**(u8**** a) { a; }
inline native u8** cast_u8**(u8***** a) { a; }
inline native u8** cast_u8**(u8****** a) { a; }
inline native u8** cast_u8**(void *a) { a; }
inline native u8** cast_u8**(void** a) { a; }
inline native u8** castu8**(f32* a) { a; }
inline native u8** castu8**(f32** a) { a; }
inline native u8** castu8**(f32*** a) { a; }
inline native u8** castu8**(f32**** a) { a; }
inline native u8** castu8**(f32***** a) { a; }
inline native u8** castu8**(f32****** a) { a; }
inline native u8** castu8**(f64* a) { a; }
inline native u8** castu8**(f64** a) { a; }
inline native u8** castu8**(f64*** a) { a; }
inline native u8** castu8**(f64**** a) { a; }
inline native u8** castu8**(f64***** a) { a; }
inline native u8** castu8**(f64****** a) { a; }
inline native u8** castu8**(i16* a) { a; }
inline native u8** castu8**(i16** a) { a; }
inline native u8** castu8**(i16*** a) { a; }
inline native u8** castu8**(i16**** a) { a; }
inline native u8** castu8**(i16***** a) { a; }
inline native u8** castu8**(i16****** a) { a; }
inline native u8** castu8**(i32* a) { a; }
inline native u8** castu8**(i32** a) { a; }
inline native u8** castu8**(i32*** a) { a; }
inline native u8** castu8**(i32**** a) { a; }
inline native u8** castu8**(i32***** a) { a; }
inline native u8** castu8**(i32****** a) { a; }
inline native u8** castu8**(i64* a) { a; }
inline native u8** castu8**(i64** a) { a; }
inline native u8** castu8**(i64*** a) { a; }
inline native u8** castu8**(i64**** a) { a; }
inline native u8** castu8**(i64***** a) { a; }
inline native u8** castu8**(i64****** a) { a; }
inline native u8** castu8**(i8* a) { a; }
inline native u8** castu8**(i8** a) { a; }
inline native u8** castu8**(i8*** a) { a; }
inline native u8** castu8**(i8**** a) { a; }
inline native u8** castu8**(i8***** a) { a; }
inline native u8** castu8**(i8****** a) { a; }
inline native u8** castu8**(u16* a) { a; }
inline native u8** castu8**(u16** a) { a; }
inline native u8** castu8**(u16*** a) { a; }
inline native u8** castu8**(u16**** a) { a; }
inline native u8** castu8**(u16***** a) { a; }
inline native u8** castu8**(u16****** a) { a; }
inline native u8** castu8**(u32* a) { a; }
inline native u8** castu8**(u32** a) { a; }
inline native u8** castu8**(u32*** a) { a; }
inline native u8** castu8**(u32**** a) { a; }
inline native u8** castu8**(u32***** a) { a; }
inline native u8** castu8**(u32****** a) { a; }
inline native u8** castu8**(u64* a) { a; }
inline native u8** castu8**(u64** a) { a; }
inline native u8** castu8**(u64*** a) { a; }
inline native u8** castu8**(u64**** a) { a; }
inline native u8** castu8**(u64***** a) { a; }
inline native u8** castu8**(u64****** a) { a; }
inline native u8** castu8**(u8* a) { a; }
inline native u8** castu8**(u8** a) { a; }
inline native u8** castu8**(u8*** a) { a; }
inline native u8** castu8**(u8**** a) { a; }
inline native u8** castu8**(u8***** a) { a; }
inline native u8** castu8**(u8****** a) { a; }
inline native u8*** *(u8**** a) { a;i32.load; }
inline native u8*** +(u8*** a, f32 b) { a;b;i32.trunc_f32_s;i32.add; }
inline native u8*** +(u8*** a, f64 b) { a;b;i32.trunc_f64_s;i32.add; }
inline native u8*** +(u8*** a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native u8*** +(u8*** a, i32 b) { a;b;i32.add; }
inline native u8*** +(u8*** a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native u8*** +(u8*** a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native u8*** +(u8*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native u8*** +(u8*** a, u32 b) { a;b;i32.add; }
inline native u8*** +(u8*** a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native u8*** +(u8*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native u8*** -(u8*** a, f32 b) { a;b;i32.trunc_f32_s;i32.sub; }
inline native u8*** -(u8*** a, f64 b) { a;b;i32.trunc_f64_s;i32.sub; }
inline native u8*** -(u8*** a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native u8*** -(u8*** a, i32 b) { a;b;i32.sub; }
inline native u8*** -(u8*** a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native u8*** -(u8*** a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native u8*** -(u8*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native u8*** -(u8*** a, u32 b) { a;b;i32.sub; }
inline native u8*** -(u8*** a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native u8*** -(u8*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native u8*** cast_u8***(f32 a) { a;i32.trunc_f32_u }
inline native u8*** cast_u8***(f32* a) { a; }
inline native u8*** cast_u8***(f32** a) { a; }
inline native u8*** cast_u8***(f32*** a) { a; }
inline native u8*** cast_u8***(f32**** a) { a; }
inline native u8*** cast_u8***(f32***** a) { a; }
inline native u8*** cast_u8***(f32****** a) { a; }
inline native u8*** cast_u8***(f64 a) { a;i32.trunc_f64_u }
inline native u8*** cast_u8***(f64* a) { a; }
inline native u8*** cast_u8***(f64** a) { a; }
inline native u8*** cast_u8***(f64*** a) { a; }
inline native u8*** cast_u8***(f64**** a) { a; }
inline native u8*** cast_u8***(f64***** a) { a; }
inline native u8*** cast_u8***(f64****** a) { a; }
inline native u8*** cast_u8***(i16 a) { a; }
inline native u8*** cast_u8***(i16* a) { a; }
inline native u8*** cast_u8***(i16** a) { a; }
inline native u8*** cast_u8***(i16*** a) { a; }
inline native u8*** cast_u8***(i16**** a) { a; }
inline native u8*** cast_u8***(i16***** a) { a; }
inline native u8*** cast_u8***(i16****** a) { a; }
inline native u8*** cast_u8***(i32 a) { a; }
inline native u8*** cast_u8***(i32* a) { a; }
inline native u8*** cast_u8***(i32** a) { a; }
inline native u8*** cast_u8***(i32*** a) { a; }
inline native u8*** cast_u8***(i32**** a) { a; }
inline native u8*** cast_u8***(i32***** a) { a; }
inline native u8*** cast_u8***(i32****** a) { a; }
inline native u8*** cast_u8***(i64 a) { a;i32.wrap_i64 }
inline native u8*** cast_u8***(i64* a) { a; }
inline native u8*** cast_u8***(i64** a) { a; }
inline native u8*** cast_u8***(i64*** a) { a; }
inline native u8*** cast_u8***(i64**** a) { a; }
inline native u8*** cast_u8***(i64***** a) { a; }
inline native u8*** cast_u8***(i64****** a) { a; }
inline native u8*** cast_u8***(i8 a) { a; }
inline native u8*** cast_u8***(i8* a) { a; }
inline native u8*** cast_u8***(i8** a) { a; }
inline native u8*** cast_u8***(i8*** a) { a; }
inline native u8*** cast_u8***(i8**** a) { a; }
inline native u8*** cast_u8***(i8***** a) { a; }
inline native u8*** cast_u8***(i8****** a) { a; }
inline native u8*** cast_u8***(u16 a) { a; }
inline native u8*** cast_u8***(u16* a) { a; }
inline native u8*** cast_u8***(u16** a) { a; }
inline native u8*** cast_u8***(u16*** a) { a; }
inline native u8*** cast_u8***(u16**** a) { a; }
inline native u8*** cast_u8***(u16***** a) { a; }
inline native u8*** cast_u8***(u16****** a) { a; }
inline native u8*** cast_u8***(u32 a) { a; }
inline native u8*** cast_u8***(u32* a) { a; }
inline native u8*** cast_u8***(u32** a) { a; }
inline native u8*** cast_u8***(u32*** a) { a; }
inline native u8*** cast_u8***(u32**** a) { a; }
inline native u8*** cast_u8***(u32***** a) { a; }
inline native u8*** cast_u8***(u32****** a) { a; }
inline native u8*** cast_u8***(u64 a) { a;i32.wrap_i64 }
inline native u8*** cast_u8***(u64* a) { a; }
inline native u8*** cast_u8***(u64** a) { a; }
inline native u8*** cast_u8***(u64*** a) { a; }
inline native u8*** cast_u8***(u64**** a) { a; }
inline native u8*** cast_u8***(u64***** a) { a; }
inline native u8*** cast_u8***(u64****** a) { a; }
inline native u8*** cast_u8***(u8 a) { a; }
inline native u8*** cast_u8***(u8* a) { a; }
inline native u8*** cast_u8***(u8** a) { a; }
inline native u8*** cast_u8***(u8*** a) { a; }
inline native u8*** cast_u8***(u8**** a) { a; }
inline native u8*** cast_u8***(u8***** a) { a; }
inline native u8*** cast_u8***(u8****** a) { a; }
inline native u8*** cast_u8***(void *a) { a; }
inline native u8*** cast_u8***(void*** a) { a; }
inline native u8*** castu8***(f32* a) { a; }
inline native u8*** castu8***(f32** a) { a; }
inline native u8*** castu8***(f32*** a) { a; }
inline native u8*** castu8***(f32**** a) { a; }
inline native u8*** castu8***(f32***** a) { a; }
inline native u8*** castu8***(f32****** a) { a; }
inline native u8*** castu8***(f64* a) { a; }
inline native u8*** castu8***(f64** a) { a; }
inline native u8*** castu8***(f64*** a) { a; }
inline native u8*** castu8***(f64**** a) { a; }
inline native u8*** castu8***(f64***** a) { a; }
inline native u8*** castu8***(f64****** a) { a; }
inline native u8*** castu8***(i16* a) { a; }
inline native u8*** castu8***(i16** a) { a; }
inline native u8*** castu8***(i16*** a) { a; }
inline native u8*** castu8***(i16**** a) { a; }
inline native u8*** castu8***(i16***** a) { a; }
inline native u8*** castu8***(i16****** a) { a; }
inline native u8*** castu8***(i32* a) { a; }
inline native u8*** castu8***(i32** a) { a; }
inline native u8*** castu8***(i32*** a) { a; }
inline native u8*** castu8***(i32**** a) { a; }
inline native u8*** castu8***(i32***** a) { a; }
inline native u8*** castu8***(i32****** a) { a; }
inline native u8*** castu8***(i64* a) { a; }
inline native u8*** castu8***(i64** a) { a; }
inline native u8*** castu8***(i64*** a) { a; }
inline native u8*** castu8***(i64**** a) { a; }
inline native u8*** castu8***(i64***** a) { a; }
inline native u8*** castu8***(i64****** a) { a; }
inline native u8*** castu8***(i8* a) { a; }
inline native u8*** castu8***(i8** a) { a; }
inline native u8*** castu8***(i8*** a) { a; }
inline native u8*** castu8***(i8**** a) { a; }
inline native u8*** castu8***(i8***** a) { a; }
inline native u8*** castu8***(i8****** a) { a; }
inline native u8*** castu8***(u16* a) { a; }
inline native u8*** castu8***(u16** a) { a; }
inline native u8*** castu8***(u16*** a) { a; }
inline native u8*** castu8***(u16**** a) { a; }
inline native u8*** castu8***(u16***** a) { a; }
inline native u8*** castu8***(u16****** a) { a; }
inline native u8*** castu8***(u32* a) { a; }
inline native u8*** castu8***(u32** a) { a; }
inline native u8*** castu8***(u32*** a) { a; }
inline native u8*** castu8***(u32**** a) { a; }
inline native u8*** castu8***(u32***** a) { a; }
inline native u8*** castu8***(u32****** a) { a; }
inline native u8*** castu8***(u64* a) { a; }
inline native u8*** castu8***(u64** a) { a; }
inline native u8*** castu8***(u64*** a) { a; }
inline native u8*** castu8***(u64**** a) { a; }
inline native u8*** castu8***(u64***** a) { a; }
inline native u8*** castu8***(u64****** a) { a; }
inline native u8*** castu8***(u8* a) { a; }
inline native u8*** castu8***(u8** a) { a; }
inline native u8*** castu8***(u8*** a) { a; }
inline native u8*** castu8***(u8**** a) { a; }
inline native u8*** castu8***(u8***** a) { a; }
inline native u8*** castu8***(u8****** a) { a; }
inline native u8**** *(u8***** a) { a;i32.load; }
inline native u8**** +(u8**** a, f32 b) { a;b;i32.trunc_f32_s;i32.add; }
inline native u8**** +(u8**** a, f64 b) { a;b;i32.trunc_f64_s;i32.add; }
inline native u8**** +(u8**** a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native u8**** +(u8**** a, i32 b) { a;b;i32.add; }
inline native u8**** +(u8**** a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native u8**** +(u8**** a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native u8**** +(u8**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native u8**** +(u8**** a, u32 b) { a;b;i32.add; }
inline native u8**** +(u8**** a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native u8**** +(u8**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native u8**** -(u8**** a, f32 b) { a;b;i32.trunc_f32_s;i32.sub; }
inline native u8**** -(u8**** a, f64 b) { a;b;i32.trunc_f64_s;i32.sub; }
inline native u8**** -(u8**** a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native u8**** -(u8**** a, i32 b) { a;b;i32.sub; }
inline native u8**** -(u8**** a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native u8**** -(u8**** a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native u8**** -(u8**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native u8**** -(u8**** a, u32 b) { a;b;i32.sub; }
inline native u8**** -(u8**** a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native u8**** -(u8**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native u8**** cast_u8****(f32 a) { a;i32.trunc_f32_u }
inline native u8**** cast_u8****(f32* a) { a; }
inline native u8**** cast_u8****(f32** a) { a; }
inline native u8**** cast_u8****(f32*** a) { a; }
inline native u8**** cast_u8****(f32**** a) { a; }
inline native u8**** cast_u8****(f32***** a) { a; }
inline native u8**** cast_u8****(f32****** a) { a; }
inline native u8**** cast_u8****(f64 a) { a;i32.trunc_f64_u }
inline native u8**** cast_u8****(f64* a) { a; }
inline native u8**** cast_u8****(f64** a) { a; }
inline native u8**** cast_u8****(f64*** a) { a; }
inline native u8**** cast_u8****(f64**** a) { a; }
inline native u8**** cast_u8****(f64***** a) { a; }
inline native u8**** cast_u8****(f64****** a) { a; }
inline native u8**** cast_u8****(i16 a) { a; }
inline native u8**** cast_u8****(i16* a) { a; }
inline native u8**** cast_u8****(i16** a) { a; }
inline native u8**** cast_u8****(i16*** a) { a; }
inline native u8**** cast_u8****(i16**** a) { a; }
inline native u8**** cast_u8****(i16***** a) { a; }
inline native u8**** cast_u8****(i16****** a) { a; }
inline native u8**** cast_u8****(i32 a) { a; }
inline native u8**** cast_u8****(i32* a) { a; }
inline native u8**** cast_u8****(i32** a) { a; }
inline native u8**** cast_u8****(i32*** a) { a; }
inline native u8**** cast_u8****(i32**** a) { a; }
inline native u8**** cast_u8****(i32***** a) { a; }
inline native u8**** cast_u8****(i32****** a) { a; }
inline native u8**** cast_u8****(i64 a) { a;i32.wrap_i64 }
inline native u8**** cast_u8****(i64* a) { a; }
inline native u8**** cast_u8****(i64** a) { a; }
inline native u8**** cast_u8****(i64*** a) { a; }
inline native u8**** cast_u8****(i64**** a) { a; }
inline native u8**** cast_u8****(i64***** a) { a; }
inline native u8**** cast_u8****(i64****** a) { a; }
inline native u8**** cast_u8****(i8 a) { a; }
inline native u8**** cast_u8****(i8* a) { a; }
inline native u8**** cast_u8****(i8** a) { a; }
inline native u8**** cast_u8****(i8*** a) { a; }
inline native u8**** cast_u8****(i8**** a) { a; }
inline native u8**** cast_u8****(i8***** a) { a; }
inline native u8**** cast_u8****(i8****** a) { a; }
inline native u8**** cast_u8****(u16 a) { a; }
inline native u8**** cast_u8****(u16* a) { a; }
inline native u8**** cast_u8****(u16** a) { a; }
inline native u8**** cast_u8****(u16*** a) { a; }
inline native u8**** cast_u8****(u16**** a) { a; }
inline native u8**** cast_u8****(u16***** a) { a; }
inline native u8**** cast_u8****(u16****** a) { a; }
inline native u8**** cast_u8****(u32 a) { a; }
inline native u8**** cast_u8****(u32* a) { a; }
inline native u8**** cast_u8****(u32** a) { a; }
inline native u8**** cast_u8****(u32*** a) { a; }
inline native u8**** cast_u8****(u32**** a) { a; }
inline native u8**** cast_u8****(u32***** a) { a; }
inline native u8**** cast_u8****(u32****** a) { a; }
inline native u8**** cast_u8****(u64 a) { a;i32.wrap_i64 }
inline native u8**** cast_u8****(u64* a) { a; }
inline native u8**** cast_u8****(u64** a) { a; }
inline native u8**** cast_u8****(u64*** a) { a; }
inline native u8**** cast_u8****(u64**** a) { a; }
inline native u8**** cast_u8****(u64***** a) { a; }
inline native u8**** cast_u8****(u64****** a) { a; }
inline native u8**** cast_u8****(u8 a) { a; }
inline native u8**** cast_u8****(u8* a) { a; }
inline native u8**** cast_u8****(u8** a) { a; }
inline native u8**** cast_u8****(u8*** a) { a; }
inline native u8**** cast_u8****(u8**** a) { a; }
inline native u8**** cast_u8****(u8***** a) { a; }
inline native u8**** cast_u8****(u8****** a) { a; }
inline native u8**** cast_u8****(void *a) { a; }
inline native u8**** cast_u8****(void**** a) { a; }
inline native u8**** castu8****(f32* a) { a; }
inline native u8**** castu8****(f32** a) { a; }
inline native u8**** castu8****(f32*** a) { a; }
inline native u8**** castu8****(f32**** a) { a; }
inline native u8**** castu8****(f32***** a) { a; }
inline native u8**** castu8****(f32****** a) { a; }
inline native u8**** castu8****(f64* a) { a; }
inline native u8**** castu8****(f64** a) { a; }
inline native u8**** castu8****(f64*** a) { a; }
inline native u8**** castu8****(f64**** a) { a; }
inline native u8**** castu8****(f64***** a) { a; }
inline native u8**** castu8****(f64****** a) { a; }
inline native u8**** castu8****(i16* a) { a; }
inline native u8**** castu8****(i16** a) { a; }
inline native u8**** castu8****(i16*** a) { a; }
inline native u8**** castu8****(i16**** a) { a; }
inline native u8**** castu8****(i16***** a) { a; }
inline native u8**** castu8****(i16****** a) { a; }
inline native u8**** castu8****(i32* a) { a; }
inline native u8**** castu8****(i32** a) { a; }
inline native u8**** castu8****(i32*** a) { a; }
inline native u8**** castu8****(i32**** a) { a; }
inline native u8**** castu8****(i32***** a) { a; }
inline native u8**** castu8****(i32****** a) { a; }
inline native u8**** castu8****(i64* a) { a; }
inline native u8**** castu8****(i64** a) { a; }
inline native u8**** castu8****(i64*** a) { a; }
inline native u8**** castu8****(i64**** a) { a; }
inline native u8**** castu8****(i64***** a) { a; }
inline native u8**** castu8****(i64****** a) { a; }
inline native u8**** castu8****(i8* a) { a; }
inline native u8**** castu8****(i8** a) { a; }
inline native u8**** castu8****(i8*** a) { a; }
inline native u8**** castu8****(i8**** a) { a; }
inline native u8**** castu8****(i8***** a) { a; }
inline native u8**** castu8****(i8****** a) { a; }
inline native u8**** castu8****(u16* a) { a; }
inline native u8**** castu8****(u16** a) { a; }
inline native u8**** castu8****(u16*** a) { a; }
inline native u8**** castu8****(u16**** a) { a; }
inline native u8**** castu8****(u16***** a) { a; }
inline native u8**** castu8****(u16****** a) { a; }
inline native u8**** castu8****(u32* a) { a; }
inline native u8**** castu8****(u32** a) { a; }
inline native u8**** castu8****(u32*** a) { a; }
inline native u8**** castu8****(u32**** a) { a; }
inline native u8**** castu8****(u32***** a) { a; }
inline native u8**** castu8****(u32****** a) { a; }
inline native u8**** castu8****(u64* a) { a; }
inline native u8**** castu8****(u64** a) { a; }
inline native u8**** castu8****(u64*** a) { a; }
inline native u8**** castu8****(u64**** a) { a; }
inline native u8**** castu8****(u64***** a) { a; }
inline native u8**** castu8****(u64****** a) { a; }
inline native u8**** castu8****(u8* a) { a; }
inline native u8**** castu8****(u8** a) { a; }
inline native u8**** castu8****(u8*** a) { a; }
inline native u8**** castu8****(u8**** a) { a; }
inline native u8**** castu8****(u8***** a) { a; }
inline native u8**** castu8****(u8****** a) { a; }
inline native u8***** *(u8****** a) { a;i32.load; }
inline native u8***** +(u8***** a, f32 b) { a;b;i32.trunc_f32_s;i32.add; }
inline native u8***** +(u8***** a, f64 b) { a;b;i32.trunc_f64_s;i32.add; }
inline native u8***** +(u8***** a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native u8***** +(u8***** a, i32 b) { a;b;i32.add; }
inline native u8***** +(u8***** a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native u8***** +(u8***** a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native u8***** +(u8***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native u8***** +(u8***** a, u32 b) { a;b;i32.add; }
inline native u8***** +(u8***** a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native u8***** +(u8***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native u8***** -(u8***** a, f32 b) { a;b;i32.trunc_f32_s;i32.sub; }
inline native u8***** -(u8***** a, f64 b) { a;b;i32.trunc_f64_s;i32.sub; }
inline native u8***** -(u8***** a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native u8***** -(u8***** a, i32 b) { a;b;i32.sub; }
inline native u8***** -(u8***** a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native u8***** -(u8***** a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native u8***** -(u8***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native u8***** -(u8***** a, u32 b) { a;b;i32.sub; }
inline native u8***** -(u8***** a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native u8***** -(u8***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native u8***** cast_u8*****(f32 a) { a;i32.trunc_f32_u }
inline native u8***** cast_u8*****(f32* a) { a; }
inline native u8***** cast_u8*****(f32** a) { a; }
inline native u8***** cast_u8*****(f32*** a) { a; }
inline native u8***** cast_u8*****(f32**** a) { a; }
inline native u8***** cast_u8*****(f32***** a) { a; }
inline native u8***** cast_u8*****(f32****** a) { a; }
inline native u8***** cast_u8*****(f64 a) { a;i32.trunc_f64_u }
inline native u8***** cast_u8*****(f64* a) { a; }
inline native u8***** cast_u8*****(f64** a) { a; }
inline native u8***** cast_u8*****(f64*** a) { a; }
inline native u8***** cast_u8*****(f64**** a) { a; }
inline native u8***** cast_u8*****(f64***** a) { a; }
inline native u8***** cast_u8*****(f64****** a) { a; }
inline native u8***** cast_u8*****(i16 a) { a; }
inline native u8***** cast_u8*****(i16* a) { a; }
inline native u8***** cast_u8*****(i16** a) { a; }
inline native u8***** cast_u8*****(i16*** a) { a; }
inline native u8***** cast_u8*****(i16**** a) { a; }
inline native u8***** cast_u8*****(i16***** a) { a; }
inline native u8***** cast_u8*****(i16****** a) { a; }
inline native u8***** cast_u8*****(i32 a) { a; }
inline native u8***** cast_u8*****(i32* a) { a; }
inline native u8***** cast_u8*****(i32** a) { a; }
inline native u8***** cast_u8*****(i32*** a) { a; }
inline native u8***** cast_u8*****(i32**** a) { a; }
inline native u8***** cast_u8*****(i32***** a) { a; }
inline native u8***** cast_u8*****(i32****** a) { a; }
inline native u8***** cast_u8*****(i64 a) { a;i32.wrap_i64 }
inline native u8***** cast_u8*****(i64* a) { a; }
inline native u8***** cast_u8*****(i64** a) { a; }
inline native u8***** cast_u8*****(i64*** a) { a; }
inline native u8***** cast_u8*****(i64**** a) { a; }
inline native u8***** cast_u8*****(i64***** a) { a; }
inline native u8***** cast_u8*****(i64****** a) { a; }
inline native u8***** cast_u8*****(i8 a) { a; }
inline native u8***** cast_u8*****(i8* a) { a; }
inline native u8***** cast_u8*****(i8** a) { a; }
inline native u8***** cast_u8*****(i8*** a) { a; }
inline native u8***** cast_u8*****(i8**** a) { a; }
inline native u8***** cast_u8*****(i8***** a) { a; }
inline native u8***** cast_u8*****(i8****** a) { a; }
inline native u8***** cast_u8*****(u16 a) { a; }
inline native u8***** cast_u8*****(u16* a) { a; }
inline native u8***** cast_u8*****(u16** a) { a; }
inline native u8***** cast_u8*****(u16*** a) { a; }
inline native u8***** cast_u8*****(u16**** a) { a; }
inline native u8***** cast_u8*****(u16***** a) { a; }
inline native u8***** cast_u8*****(u16****** a) { a; }
inline native u8***** cast_u8*****(u32 a) { a; }
inline native u8***** cast_u8*****(u32* a) { a; }
inline native u8***** cast_u8*****(u32** a) { a; }
inline native u8***** cast_u8*****(u32*** a) { a; }
inline native u8***** cast_u8*****(u32**** a) { a; }
inline native u8***** cast_u8*****(u32***** a) { a; }
inline native u8***** cast_u8*****(u32****** a) { a; }
inline native u8***** cast_u8*****(u64 a) { a;i32.wrap_i64 }
inline native u8***** cast_u8*****(u64* a) { a; }
inline native u8***** cast_u8*****(u64** a) { a; }
inline native u8***** cast_u8*****(u64*** a) { a; }
inline native u8***** cast_u8*****(u64**** a) { a; }
inline native u8***** cast_u8*****(u64***** a) { a; }
inline native u8***** cast_u8*****(u64****** a) { a; }
inline native u8***** cast_u8*****(u8 a) { a; }
inline native u8***** cast_u8*****(u8* a) { a; }
inline native u8***** cast_u8*****(u8** a) { a; }
inline native u8***** cast_u8*****(u8*** a) { a; }
inline native u8***** cast_u8*****(u8**** a) { a; }
inline native u8***** cast_u8*****(u8***** a) { a; }
inline native u8***** cast_u8*****(u8****** a) { a; }
inline native u8***** cast_u8*****(void *a) { a; }
inline native u8***** cast_u8*****(void***** a) { a; }
inline native u8***** castu8*****(f32* a) { a; }
inline native u8***** castu8*****(f32** a) { a; }
inline native u8***** castu8*****(f32*** a) { a; }
inline native u8***** castu8*****(f32**** a) { a; }
inline native u8***** castu8*****(f32***** a) { a; }
inline native u8***** castu8*****(f32****** a) { a; }
inline native u8***** castu8*****(f64* a) { a; }
inline native u8***** castu8*****(f64** a) { a; }
inline native u8***** castu8*****(f64*** a) { a; }
inline native u8***** castu8*****(f64**** a) { a; }
inline native u8***** castu8*****(f64***** a) { a; }
inline native u8***** castu8*****(f64****** a) { a; }
inline native u8***** castu8*****(i16* a) { a; }
inline native u8***** castu8*****(i16** a) { a; }
inline native u8***** castu8*****(i16*** a) { a; }
inline native u8***** castu8*****(i16**** a) { a; }
inline native u8***** castu8*****(i16***** a) { a; }
inline native u8***** castu8*****(i16****** a) { a; }
inline native u8***** castu8*****(i32* a) { a; }
inline native u8***** castu8*****(i32** a) { a; }
inline native u8***** castu8*****(i32*** a) { a; }
inline native u8***** castu8*****(i32**** a) { a; }
inline native u8***** castu8*****(i32***** a) { a; }
inline native u8***** castu8*****(i32****** a) { a; }
inline native u8***** castu8*****(i64* a) { a; }
inline native u8***** castu8*****(i64** a) { a; }
inline native u8***** castu8*****(i64*** a) { a; }
inline native u8***** castu8*****(i64**** a) { a; }
inline native u8***** castu8*****(i64***** a) { a; }
inline native u8***** castu8*****(i64****** a) { a; }
inline native u8***** castu8*****(i8* a) { a; }
inline native u8***** castu8*****(i8** a) { a; }
inline native u8***** castu8*****(i8*** a) { a; }
inline native u8***** castu8*****(i8**** a) { a; }
inline native u8***** castu8*****(i8***** a) { a; }
inline native u8***** castu8*****(i8****** a) { a; }
inline native u8***** castu8*****(u16* a) { a; }
inline native u8***** castu8*****(u16** a) { a; }
inline native u8***** castu8*****(u16*** a) { a; }
inline native u8***** castu8*****(u16**** a) { a; }
inline native u8***** castu8*****(u16***** a) { a; }
inline native u8***** castu8*****(u16****** a) { a; }
inline native u8***** castu8*****(u32* a) { a; }
inline native u8***** castu8*****(u32** a) { a; }
inline native u8***** castu8*****(u32*** a) { a; }
inline native u8***** castu8*****(u32**** a) { a; }
inline native u8***** castu8*****(u32***** a) { a; }
inline native u8***** castu8*****(u32****** a) { a; }
inline native u8***** castu8*****(u64* a) { a; }
inline native u8***** castu8*****(u64** a) { a; }
inline native u8***** castu8*****(u64*** a) { a; }
inline native u8***** castu8*****(u64**** a) { a; }
inline native u8***** castu8*****(u64***** a) { a; }
inline native u8***** castu8*****(u64****** a) { a; }
inline native u8***** castu8*****(u8* a) { a; }
inline native u8***** castu8*****(u8** a) { a; }
inline native u8***** castu8*****(u8*** a) { a; }
inline native u8***** castu8*****(u8**** a) { a; }
inline native u8***** castu8*****(u8***** a) { a; }
inline native u8***** castu8*****(u8****** a) { a; }
inline native u8****** +(u8****** a, f32 b) { a;b;i32.trunc_f32_s;i32.add; }
inline native u8****** +(u8****** a, f64 b) { a;b;i32.trunc_f64_s;i32.add; }
inline native u8****** +(u8****** a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native u8****** +(u8****** a, i32 b) { a;b;i32.add; }
inline native u8****** +(u8****** a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native u8****** +(u8****** a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native u8****** +(u8****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native u8****** +(u8****** a, u32 b) { a;b;i32.add; }
inline native u8****** +(u8****** a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native u8****** +(u8****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native u8****** -(u8****** a, f32 b) { a;b;i32.trunc_f32_s;i32.sub; }
inline native u8****** -(u8****** a, f64 b) { a;b;i32.trunc_f64_s;i32.sub; }
inline native u8****** -(u8****** a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native u8****** -(u8****** a, i32 b) { a;b;i32.sub; }
inline native u8****** -(u8****** a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native u8****** -(u8****** a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native u8****** -(u8****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native u8****** -(u8****** a, u32 b) { a;b;i32.sub; }
inline native u8****** -(u8****** a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native u8****** -(u8****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native u8****** cast_u8******(f32 a) { a;i32.trunc_f32_u }
inline native u8****** cast_u8******(f32* a) { a; }
inline native u8****** cast_u8******(f32** a) { a; }
inline native u8****** cast_u8******(f32*** a) { a; }
inline native u8****** cast_u8******(f32**** a) { a; }
inline native u8****** cast_u8******(f32***** a) { a; }
inline native u8****** cast_u8******(f32****** a) { a; }
inline native u8****** cast_u8******(f64 a) { a;i32.trunc_f64_u }
inline native u8****** cast_u8******(f64* a) { a; }
inline native u8****** cast_u8******(f64** a) { a; }
inline native u8****** cast_u8******(f64*** a) { a; }
inline native u8****** cast_u8******(f64**** a) { a; }
inline native u8****** cast_u8******(f64***** a) { a; }
inline native u8****** cast_u8******(f64****** a) { a; }
inline native u8****** cast_u8******(i16 a) { a; }
inline native u8****** cast_u8******(i16* a) { a; }
inline native u8****** cast_u8******(i16** a) { a; }
inline native u8****** cast_u8******(i16*** a) { a; }
inline native u8****** cast_u8******(i16**** a) { a; }
inline native u8****** cast_u8******(i16***** a) { a; }
inline native u8****** cast_u8******(i16****** a) { a; }
inline native u8****** cast_u8******(i32 a) { a; }
inline native u8****** cast_u8******(i32* a) { a; }
inline native u8****** cast_u8******(i32** a) { a; }
inline native u8****** cast_u8******(i32*** a) { a; }
inline native u8****** cast_u8******(i32**** a) { a; }
inline native u8****** cast_u8******(i32***** a) { a; }
inline native u8****** cast_u8******(i32****** a) { a; }
inline native u8****** cast_u8******(i64 a) { a;i32.wrap_i64 }
inline native u8****** cast_u8******(i64* a) { a; }
inline native u8****** cast_u8******(i64** a) { a; }
inline native u8****** cast_u8******(i64*** a) { a; }
inline native u8****** cast_u8******(i64**** a) { a; }
inline native u8****** cast_u8******(i64***** a) { a; }
inline native u8****** cast_u8******(i64****** a) { a; }
inline native u8****** cast_u8******(i8 a) { a; }
inline native u8****** cast_u8******(i8* a) { a; }
inline native u8****** cast_u8******(i8** a) { a; }
inline native u8****** cast_u8******(i8*** a) { a; }
inline native u8****** cast_u8******(i8**** a) { a; }
inline native u8****** cast_u8******(i8***** a) { a; }
inline native u8****** cast_u8******(i8****** a) { a; }
inline native u8****** cast_u8******(u16 a) { a; }
inline native u8****** cast_u8******(u16* a) { a; }
inline native u8****** cast_u8******(u16** a) { a; }
inline native u8****** cast_u8******(u16*** a) { a; }
inline native u8****** cast_u8******(u16**** a) { a; }
inline native u8****** cast_u8******(u16***** a) { a; }
inline native u8****** cast_u8******(u16****** a) { a; }
inline native u8****** cast_u8******(u32 a) { a; }
inline native u8****** cast_u8******(u32* a) { a; }
inline native u8****** cast_u8******(u32** a) { a; }
inline native u8****** cast_u8******(u32*** a) { a; }
inline native u8****** cast_u8******(u32**** a) { a; }
inline native u8****** cast_u8******(u32***** a) { a; }
inline native u8****** cast_u8******(u32****** a) { a; }
inline native u8****** cast_u8******(u64 a) { a;i32.wrap_i64 }
inline native u8****** cast_u8******(u64* a) { a; }
inline native u8****** cast_u8******(u64** a) { a; }
inline native u8****** cast_u8******(u64*** a) { a; }
inline native u8****** cast_u8******(u64**** a) { a; }
inline native u8****** cast_u8******(u64***** a) { a; }
inline native u8****** cast_u8******(u64****** a) { a; }
inline native u8****** cast_u8******(u8 a) { a; }
inline native u8****** cast_u8******(u8* a) { a; }
inline native u8****** cast_u8******(u8** a) { a; }
inline native u8****** cast_u8******(u8*** a) { a; }
inline native u8****** cast_u8******(u8**** a) { a; }
inline native u8****** cast_u8******(u8***** a) { a; }
inline native u8****** cast_u8******(u8****** a) { a; }
inline native u8****** cast_u8******(void *a) { a; }
inline native u8****** cast_u8******(void****** a) { a; }
inline native u8****** castu8******(f32* a) { a; }
inline native u8****** castu8******(f32** a) { a; }
inline native u8****** castu8******(f32*** a) { a; }
inline native u8****** castu8******(f32**** a) { a; }
inline native u8****** castu8******(f32***** a) { a; }
inline native u8****** castu8******(f32****** a) { a; }
inline native u8****** castu8******(f64* a) { a; }
inline native u8****** castu8******(f64** a) { a; }
inline native u8****** castu8******(f64*** a) { a; }
inline native u8****** castu8******(f64**** a) { a; }
inline native u8****** castu8******(f64***** a) { a; }
inline native u8****** castu8******(f64****** a) { a; }
inline native u8****** castu8******(i16* a) { a; }
inline native u8****** castu8******(i16** a) { a; }
inline native u8****** castu8******(i16*** a) { a; }
inline native u8****** castu8******(i16**** a) { a; }
inline native u8****** castu8******(i16***** a) { a; }
inline native u8****** castu8******(i16****** a) { a; }
inline native u8****** castu8******(i32* a) { a; }
inline native u8****** castu8******(i32** a) { a; }
inline native u8****** castu8******(i32*** a) { a; }
inline native u8****** castu8******(i32**** a) { a; }
inline native u8****** castu8******(i32***** a) { a; }
inline native u8****** castu8******(i32****** a) { a; }
inline native u8****** castu8******(i64* a) { a; }
inline native u8****** castu8******(i64** a) { a; }
inline native u8****** castu8******(i64*** a) { a; }
inline native u8****** castu8******(i64**** a) { a; }
inline native u8****** castu8******(i64***** a) { a; }
inline native u8****** castu8******(i64****** a) { a; }
inline native u8****** castu8******(i8* a) { a; }
inline native u8****** castu8******(i8** a) { a; }
inline native u8****** castu8******(i8*** a) { a; }
inline native u8****** castu8******(i8**** a) { a; }
inline native u8****** castu8******(i8***** a) { a; }
inline native u8****** castu8******(i8****** a) { a; }
inline native u8****** castu8******(u16* a) { a; }
inline native u8****** castu8******(u16** a) { a; }
inline native u8****** castu8******(u16*** a) { a; }
inline native u8****** castu8******(u16**** a) { a; }
inline native u8****** castu8******(u16***** a) { a; }
inline native u8****** castu8******(u16****** a) { a; }
inline native u8****** castu8******(u32* a) { a; }
inline native u8****** castu8******(u32** a) { a; }
inline native u8****** castu8******(u32*** a) { a; }
inline native u8****** castu8******(u32**** a) { a; }
inline native u8****** castu8******(u32***** a) { a; }
inline native u8****** castu8******(u32****** a) { a; }
inline native u8****** castu8******(u64* a) { a; }
inline native u8****** castu8******(u64** a) { a; }
inline native u8****** castu8******(u64*** a) { a; }
inline native u8****** castu8******(u64**** a) { a; }
inline native u8****** castu8******(u64***** a) { a; }
inline native u8****** castu8******(u64****** a) { a; }
inline native u8****** castu8******(u8* a) { a; }
inline native u8****** castu8******(u8** a) { a; }
inline native u8****** castu8******(u8*** a) { a; }
inline native u8****** castu8******(u8**** a) { a; }
inline native u8****** castu8******(u8***** a) { a; }
inline native u8****** castu8******(u8****** a) { a; }
inline native void set(f32* a, f32 b) { a;b;f32.store; }
inline native void set(f32** a, f32* b) { a;b;i32.store; }
inline native void set(f32*** a, f32** b) { a;b;i32.store; }
inline native void set(f32**** a, f32*** b) { a;b;i32.store; }
inline native void set(f32***** a, f32**** b) { a;b;i32.store; }
inline native void set(f32****** a, f32***** b) { a;b;i32.store; }
inline native void set(f64* a, f64 b) { a;b;f64.store; }
inline native void set(f64** a, f64* b) { a;b;i32.store; }
inline native void set(f64*** a, f64** b) { a;b;i32.store; }
inline native void set(f64**** a, f64*** b) { a;b;i32.store; }
inline native void set(f64***** a, f64**** b) { a;b;i32.store; }
inline native void set(f64****** a, f64***** b) { a;b;i32.store; }
inline native void set(i16* a, i16 b) { a;b;i32.store16; }
inline native void set(i16** a, i16* b) { a;b;i32.store; }
inline native void set(i16*** a, i16** b) { a;b;i32.store; }
inline native void set(i16**** a, i16*** b) { a;b;i32.store; }
inline native void set(i16***** a, i16**** b) { a;b;i32.store; }
inline native void set(i16****** a, i16***** b) { a;b;i32.store; }
inline native void set(i32* a, i32 b) { a;b;i32.store; }
inline native void set(i32** a, i32* b) { a;b;i32.store; }
inline native void set(i32*** a, i32** b) { a;b;i32.store; }
inline native void set(i32**** a, i32*** b) { a;b;i32.store; }
inline native void set(i32***** a, i32**** b) { a;b;i32.store; }
inline native void set(i32****** a, i32***** b) { a;b;i32.store; }
inline native void set(i64* a, i64 b) { a;b;i64.store; }
inline native void set(i64** a, i64* b) { a;b;i32.store; }
inline native void set(i64*** a, i64** b) { a;b;i32.store; }
inline native void set(i64**** a, i64*** b) { a;b;i32.store; }
inline native void set(i64***** a, i64**** b) { a;b;i32.store; }
inline native void set(i64****** a, i64***** b) { a;b;i32.store; }
inline native void set(i8* a, i8 b) { a;b;i32.store8; }
inline native void set(i8** a, i8* b) { a;b;i32.store8; }
inline native void set(i8** a, i8* b) { a;b;i32.store; }
inline native void set(i8*** a, i8** b) { a;b;i32.store; }
inline native void set(i8**** a, i8*** b) { a;b;i32.store; }
inline native void set(i8***** a, i8**** b) { a;b;i32.store; }
inline native void set(i8****** a, i8***** b) { a;b;i32.store; }
inline native void set(u16* a, u16 b) { a;b;i32.store16; }
inline native void set(u16** a, u16* b) { a;b;i32.store; }
inline native void set(u16*** a, u16** b) { a;b;i32.store; }
inline native void set(u16**** a, u16*** b) { a;b;i32.store; }
inline native void set(u16***** a, u16**** b) { a;b;i32.store; }
inline native void set(u16****** a, u16***** b) { a;b;i32.store; }
inline native void set(u32* a, u32 b) { a;b;i32.store; }
inline native void set(u32** a, u32* b) { a;b;i32.store; }
inline native void set(u32*** a, u32** b) { a;b;i32.store; }
inline native void set(u32**** a, u32*** b) { a;b;i32.store; }
inline native void set(u32***** a, u32**** b) { a;b;i32.store; }
inline native void set(u32****** a, u32***** b) { a;b;i32.store; }
inline native void set(u64* a, u64 b) { a;b;i64.store; }
inline native void set(u64** a, u64* b) { a;b;i32.store; }
inline native void set(u64*** a, u64** b) { a;b;i32.store; }
inline native void set(u64**** a, u64*** b) { a;b;i32.store; }
inline native void set(u64***** a, u64**** b) { a;b;i32.store; }
inline native void set(u64****** a, u64***** b) { a;b;i32.store; }
inline native void set(u8* a, u8 b) { a;b;i32.store8; }
inline native void set(u8** a, u8* b) { a;b;i32.store; }
inline native void set(u8*** a, u8** b) { a;b;i32.store; }
inline native void set(u8**** a, u8*** b) { a;b;i32.store; }
inline native void set(u8***** a, u8**** b) { a;b;i32.store; }
inline native void set(u8****** a, u8***** b) { a;b;i32.store; }
inline native void* cast_void*(f32* a) { a; }
inline native void* cast_void*(f32** a) { a; }
inline native void* cast_void*(f32*** a) { a; }
inline native void* cast_void*(f32**** a) { a; }
inline native void* cast_void*(f32***** a) { a; }
inline native void* cast_void*(f32****** a) { a; }
inline native void* cast_void*(f64* a) { a; }
inline native void* cast_void*(f64** a) { a; }
inline native void* cast_void*(f64*** a) { a; }
inline native void* cast_void*(f64**** a) { a; }
inline native void* cast_void*(f64***** a) { a; }
inline native void* cast_void*(f64****** a) { a; }
inline native void* cast_void*(i16* a) { a; }
inline native void* cast_void*(i16** a) { a; }
inline native void* cast_void*(i16*** a) { a; }
inline native void* cast_void*(i16**** a) { a; }
inline native void* cast_void*(i16***** a) { a; }
inline native void* cast_void*(i16****** a) { a; }
inline native void* cast_void*(i32* a) { a; }
inline native void* cast_void*(i32** a) { a; }
inline native void* cast_void*(i32*** a) { a; }
inline native void* cast_void*(i32**** a) { a; }
inline native void* cast_void*(i32***** a) { a; }
inline native void* cast_void*(i32****** a) { a; }
inline native void* cast_void*(i64* a) { a; }
inline native void* cast_void*(i64** a) { a; }
inline native void* cast_void*(i64*** a) { a; }
inline native void* cast_void*(i64**** a) { a; }
inline native void* cast_void*(i64***** a) { a; }
inline native void* cast_void*(i64****** a) { a; }
inline native void* cast_void*(i8* a) { a; }
inline native void* cast_void*(i8** a) { a; }
inline native void* cast_void*(i8*** a) { a; }
inline native void* cast_void*(i8**** a) { a; }
inline native void* cast_void*(i8***** a) { a; }
inline native void* cast_void*(i8****** a) { a; }
inline native void* cast_void*(u16* a) { a; }
inline native void* cast_void*(u16** a) { a; }
inline native void* cast_void*(u16*** a) { a; }
inline native void* cast_void*(u16**** a) { a; }
inline native void* cast_void*(u16***** a) { a; }
inline native void* cast_void*(u16****** a) { a; }
inline native void* cast_void*(u32* a) { a; }
inline native void* cast_void*(u32** a) { a; }
inline native void* cast_void*(u32*** a) { a; }
inline native void* cast_void*(u32**** a) { a; }
inline native void* cast_void*(u32***** a) { a; }
inline native void* cast_void*(u32****** a) { a; }
inline native void* cast_void*(u64* a) { a; }
inline native void* cast_void*(u64** a) { a; }
inline native void* cast_void*(u64*** a) { a; }
inline native void* cast_void*(u64**** a) { a; }
inline native void* cast_void*(u64***** a) { a; }
inline native void* cast_void*(u64****** a) { a; }
inline native void* cast_void*(u8* a) { a; }
inline native void* cast_void*(u8** a) { a; }
inline native void* cast_void*(u8*** a) { a; }
inline native void* cast_void*(u8**** a) { a; }
inline native void* cast_void*(u8***** a) { a; }
inline native void* cast_void*(u8****** a) { a; }
inline native void** cast_void**(f32** a) { a; }
inline native void** cast_void**(f64** a) { a; }
inline native void** cast_void**(i16** a) { a; }
inline native void** cast_void**(i32** a) { a; }
inline native void** cast_void**(i64** a) { a; }
inline native void** cast_void**(i8** a) { a; }
inline native void** cast_void**(u16** a) { a; }
inline native void** cast_void**(u32** a) { a; }
inline native void** cast_void**(u64** a) { a; }
inline native void** cast_void**(u8** a) { a; }
inline native void*** cast_void***(f32*** a) { a; }
inline native void*** cast_void***(f64*** a) { a; }
inline native void*** cast_void***(i16*** a) { a; }
inline native void*** cast_void***(i32*** a) { a; }
inline native void*** cast_void***(i64*** a) { a; }
inline native void*** cast_void***(i8*** a) { a; }
inline native void*** cast_void***(u16*** a) { a; }
inline native void*** cast_void***(u32*** a) { a; }
inline native void*** cast_void***(u64*** a) { a; }
inline native void*** cast_void***(u8*** a) { a; }
inline native void**** cast_void****(f32**** a) { a; }
inline native void**** cast_void****(f64**** a) { a; }
inline native void**** cast_void****(i16**** a) { a; }
inline native void**** cast_void****(i32**** a) { a; }
inline native void**** cast_void****(i64**** a) { a; }
inline native void**** cast_void****(i8**** a) { a; }
inline native void**** cast_void****(u16**** a) { a; }
inline native void**** cast_void****(u32**** a) { a; }
inline native void**** cast_void****(u64**** a) { a; }
inline native void**** cast_void****(u8**** a) { a; }
inline native void***** cast_void*****(f32***** a) { a; }
inline native void***** cast_void*****(f64***** a) { a; }
inline native void***** cast_void*****(i16***** a) { a; }
inline native void***** cast_void*****(i32***** a) { a; }
inline native void***** cast_void*****(i64***** a) { a; }
inline native void***** cast_void*****(i8***** a) { a; }
inline native void***** cast_void*****(u16***** a) { a; }
inline native void***** cast_void*****(u32***** a) { a; }
inline native void***** cast_void*****(u64***** a) { a; }
inline native void***** cast_void*****(u8***** a) { a; }
inline native void****** cast_void******(f32****** a) { a; }
inline native void****** cast_void******(f64****** a) { a; }
inline native void****** cast_void******(i16****** a) { a; }
inline native void****** cast_void******(i32****** a) { a; }
inline native void****** cast_void******(i64****** a) { a; }
inline native void****** cast_void******(i8****** a) { a; }
inline native void****** cast_void******(u16****** a) { a; }
inline native void****** cast_void******(u32****** a) { a; }
inline native void****** cast_void******(u64****** a) { a; }
inline native void****** cast_void******(u8****** a) { a; }