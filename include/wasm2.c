inline native i8 cast_i8(i8 a) { a;i32.extend8_s; }
inline native i8* cast_i8*(i8 a) { a;i32.extend8_s; }
inline native i8* cast_i8*(i8* a) { a; }
inline native i8* cast_i8*(i8* a) { a; }
inline native i8* cast_i8*(i8* a) { a; }
inline native i8* cast_i8*(i8* a) { a; }
inline native i8* cast_i8*(i8* a) { a; }
inline native i8* cast_i8*(i8* a) { a; }
inline native i8** cast_i8**(i8 a) { a;i32.extend8_s; }
inline native i8** cast_i8**(i8** a) { a; }
inline native i8** cast_i8**(i8** a) { a; }
inline native i8** cast_i8**(i8** a) { a; }
inline native i8** cast_i8**(i8** a) { a; }
inline native i8** cast_i8**(i8** a) { a; }
inline native i8** cast_i8**(i8** a) { a; }
inline native i8*** cast_i8***(i8 a) { a;i32.extend8_s; }
inline native i8*** cast_i8***(i8*** a) { a; }
inline native i8*** cast_i8***(i8*** a) { a; }
inline native i8*** cast_i8***(i8*** a) { a; }
inline native i8*** cast_i8***(i8*** a) { a; }
inline native i8*** cast_i8***(i8*** a) { a; }
inline native i8*** cast_i8***(i8*** a) { a; }
inline native i8**** cast_i8****(i8 a) { a;i32.extend8_s; }
inline native i8**** cast_i8****(i8**** a) { a; }
inline native i8**** cast_i8****(i8**** a) { a; }
inline native i8**** cast_i8****(i8**** a) { a; }
inline native i8**** cast_i8****(i8**** a) { a; }
inline native i8**** cast_i8****(i8**** a) { a; }
inline native i8**** cast_i8****(i8**** a) { a; }
inline native i8***** cast_i8*****(i8 a) { a;i32.extend8_s; }
inline native i8***** cast_i8*****(i8***** a) { a; }
inline native i8***** cast_i8*****(i8***** a) { a; }
inline native i8***** cast_i8*****(i8***** a) { a; }
inline native i8***** cast_i8*****(i8***** a) { a; }
inline native i8***** cast_i8*****(i8***** a) { a; }
inline native i8***** cast_i8*****(i8***** a) { a; }
inline native i8****** cast_i8******(i8 a) { a;i32.extend8_s; }
inline native i8****** cast_i8******(i8****** a) { a; }
inline native i8****** cast_i8******(i8****** a) { a; }
inline native i8****** cast_i8******(i8****** a) { a; }
inline native i8****** cast_i8******(i8****** a) { a; }
inline native i8****** cast_i8******(i8****** a) { a; }
inline native i8****** cast_i8******(i8****** a) { a; }
inline native u8 cast_u8(i8 a) { a;i32.extend8_s;i32.const 0xff;i32.and; }
inline native u8* cast_u8*(i8 a) { a;i32.extend8_s; }
inline native i8* cast_i8*(u8* a) { a; }
inline native i8* cast_i8*(u8* a) { a; }
inline native i8* cast_i8*(u8* a) { a; }
inline native i8* cast_i8*(u8* a) { a; }
inline native i8* cast_i8*(u8* a) { a; }
inline native i8* cast_i8*(u8* a) { a; }
inline native u8** cast_u8**(i8 a) { a;i32.extend8_s; }
inline native i8** cast_i8**(u8** a) { a; }
inline native i8** cast_i8**(u8** a) { a; }
inline native i8** cast_i8**(u8** a) { a; }
inline native i8** cast_i8**(u8** a) { a; }
inline native i8** cast_i8**(u8** a) { a; }
inline native i8** cast_i8**(u8** a) { a; }
inline native u8*** cast_u8***(i8 a) { a;i32.extend8_s; }
inline native i8*** cast_i8***(u8*** a) { a; }
inline native i8*** cast_i8***(u8*** a) { a; }
inline native i8*** cast_i8***(u8*** a) { a; }
inline native i8*** cast_i8***(u8*** a) { a; }
inline native i8*** cast_i8***(u8*** a) { a; }
inline native i8*** cast_i8***(u8*** a) { a; }
inline native u8**** cast_u8****(i8 a) { a;i32.extend8_s; }
inline native i8**** cast_i8****(u8**** a) { a; }
inline native i8**** cast_i8****(u8**** a) { a; }
inline native i8**** cast_i8****(u8**** a) { a; }
inline native i8**** cast_i8****(u8**** a) { a; }
inline native i8**** cast_i8****(u8**** a) { a; }
inline native i8**** cast_i8****(u8**** a) { a; }
inline native u8***** cast_u8*****(i8 a) { a;i32.extend8_s; }
inline native i8***** cast_i8*****(u8***** a) { a; }
inline native i8***** cast_i8*****(u8***** a) { a; }
inline native i8***** cast_i8*****(u8***** a) { a; }
inline native i8***** cast_i8*****(u8***** a) { a; }
inline native i8***** cast_i8*****(u8***** a) { a; }
inline native i8***** cast_i8*****(u8***** a) { a; }
inline native u8****** cast_u8******(i8 a) { a;i32.extend8_s; }
inline native i8****** cast_i8******(u8****** a) { a; }
inline native i8****** cast_i8******(u8****** a) { a; }
inline native i8****** cast_i8******(u8****** a) { a; }
inline native i8****** cast_i8******(u8****** a) { a; }
inline native i8****** cast_i8******(u8****** a) { a; }
inline native i8****** cast_i8******(u8****** a) { a; }
inline native i16 cast_i16(i8 a) { a;i32.extend8_s;i32.extend16_s; }
inline native i16* cast_i16*(i8 a) { a;i32.extend8_s; }
inline native i8* cast_i8*(i16* a) { a; }
inline native i8* cast_i8*(i16* a) { a; }
inline native i8* cast_i8*(i16* a) { a; }
inline native i8* cast_i8*(i16* a) { a; }
inline native i8* cast_i8*(i16* a) { a; }
inline native i8* cast_i8*(i16* a) { a; }
inline native i16** cast_i16**(i8 a) { a;i32.extend8_s; }
inline native i8** cast_i8**(i16** a) { a; }
inline native i8** cast_i8**(i16** a) { a; }
inline native i8** cast_i8**(i16** a) { a; }
inline native i8** cast_i8**(i16** a) { a; }
inline native i8** cast_i8**(i16** a) { a; }
inline native i8** cast_i8**(i16** a) { a; }
inline native i16*** cast_i16***(i8 a) { a;i32.extend8_s; }
inline native i8*** cast_i8***(i16*** a) { a; }
inline native i8*** cast_i8***(i16*** a) { a; }
inline native i8*** cast_i8***(i16*** a) { a; }
inline native i8*** cast_i8***(i16*** a) { a; }
inline native i8*** cast_i8***(i16*** a) { a; }
inline native i8*** cast_i8***(i16*** a) { a; }
inline native i16**** cast_i16****(i8 a) { a;i32.extend8_s; }
inline native i8**** cast_i8****(i16**** a) { a; }
inline native i8**** cast_i8****(i16**** a) { a; }
inline native i8**** cast_i8****(i16**** a) { a; }
inline native i8**** cast_i8****(i16**** a) { a; }
inline native i8**** cast_i8****(i16**** a) { a; }
inline native i8**** cast_i8****(i16**** a) { a; }
inline native i16***** cast_i16*****(i8 a) { a;i32.extend8_s; }
inline native i8***** cast_i8*****(i16***** a) { a; }
inline native i8***** cast_i8*****(i16***** a) { a; }
inline native i8***** cast_i8*****(i16***** a) { a; }
inline native i8***** cast_i8*****(i16***** a) { a; }
inline native i8***** cast_i8*****(i16***** a) { a; }
inline native i8***** cast_i8*****(i16***** a) { a; }
inline native i16****** cast_i16******(i8 a) { a;i32.extend8_s; }
inline native i8****** cast_i8******(i16****** a) { a; }
inline native i8****** cast_i8******(i16****** a) { a; }
inline native i8****** cast_i8******(i16****** a) { a; }
inline native i8****** cast_i8******(i16****** a) { a; }
inline native i8****** cast_i8******(i16****** a) { a; }
inline native i8****** cast_i8******(i16****** a) { a; }
inline native u16 cast_u16(i8 a) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s; }
inline native u16* cast_u16*(i8 a) { a;i32.extend8_s; }
inline native i8* cast_i8*(u16* a) { a; }
inline native i8* cast_i8*(u16* a) { a; }
inline native i8* cast_i8*(u16* a) { a; }
inline native i8* cast_i8*(u16* a) { a; }
inline native i8* cast_i8*(u16* a) { a; }
inline native i8* cast_i8*(u16* a) { a; }
inline native u16** cast_u16**(i8 a) { a;i32.extend8_s; }
inline native i8** cast_i8**(u16** a) { a; }
inline native i8** cast_i8**(u16** a) { a; }
inline native i8** cast_i8**(u16** a) { a; }
inline native i8** cast_i8**(u16** a) { a; }
inline native i8** cast_i8**(u16** a) { a; }
inline native i8** cast_i8**(u16** a) { a; }
inline native u16*** cast_u16***(i8 a) { a;i32.extend8_s; }
inline native i8*** cast_i8***(u16*** a) { a; }
inline native i8*** cast_i8***(u16*** a) { a; }
inline native i8*** cast_i8***(u16*** a) { a; }
inline native i8*** cast_i8***(u16*** a) { a; }
inline native i8*** cast_i8***(u16*** a) { a; }
inline native i8*** cast_i8***(u16*** a) { a; }
inline native u16**** cast_u16****(i8 a) { a;i32.extend8_s; }
inline native i8**** cast_i8****(u16**** a) { a; }
inline native i8**** cast_i8****(u16**** a) { a; }
inline native i8**** cast_i8****(u16**** a) { a; }
inline native i8**** cast_i8****(u16**** a) { a; }
inline native i8**** cast_i8****(u16**** a) { a; }
inline native i8**** cast_i8****(u16**** a) { a; }
inline native u16***** cast_u16*****(i8 a) { a;i32.extend8_s; }
inline native i8***** cast_i8*****(u16***** a) { a; }
inline native i8***** cast_i8*****(u16***** a) { a; }
inline native i8***** cast_i8*****(u16***** a) { a; }
inline native i8***** cast_i8*****(u16***** a) { a; }
inline native i8***** cast_i8*****(u16***** a) { a; }
inline native i8***** cast_i8*****(u16***** a) { a; }
inline native u16****** cast_u16******(i8 a) { a;i32.extend8_s; }
inline native i8****** cast_i8******(u16****** a) { a; }
inline native i8****** cast_i8******(u16****** a) { a; }
inline native i8****** cast_i8******(u16****** a) { a; }
inline native i8****** cast_i8******(u16****** a) { a; }
inline native i8****** cast_i8******(u16****** a) { a; }
inline native i8****** cast_i8******(u16****** a) { a; }
inline native i32 cast_i32(i8 a) { a;i32.extend8_s; }
inline native i32* cast_i32*(i8 a) { a;i32.extend8_s; }
inline native i8* cast_i8*(i32* a) { a; }
inline native i8* cast_i8*(i32* a) { a; }
inline native i8* cast_i8*(i32* a) { a; }
inline native i8* cast_i8*(i32* a) { a; }
inline native i8* cast_i8*(i32* a) { a; }
inline native i8* cast_i8*(i32* a) { a; }
inline native i32** cast_i32**(i8 a) { a;i32.extend8_s; }
inline native i8** cast_i8**(i32** a) { a; }
inline native i8** cast_i8**(i32** a) { a; }
inline native i8** cast_i8**(i32** a) { a; }
inline native i8** cast_i8**(i32** a) { a; }
inline native i8** cast_i8**(i32** a) { a; }
inline native i8** cast_i8**(i32** a) { a; }
inline native i32*** cast_i32***(i8 a) { a;i32.extend8_s; }
inline native i8*** cast_i8***(i32*** a) { a; }
inline native i8*** cast_i8***(i32*** a) { a; }
inline native i8*** cast_i8***(i32*** a) { a; }
inline native i8*** cast_i8***(i32*** a) { a; }
inline native i8*** cast_i8***(i32*** a) { a; }
inline native i8*** cast_i8***(i32*** a) { a; }
inline native i32**** cast_i32****(i8 a) { a;i32.extend8_s; }
inline native i8**** cast_i8****(i32**** a) { a; }
inline native i8**** cast_i8****(i32**** a) { a; }
inline native i8**** cast_i8****(i32**** a) { a; }
inline native i8**** cast_i8****(i32**** a) { a; }
inline native i8**** cast_i8****(i32**** a) { a; }
inline native i8**** cast_i8****(i32**** a) { a; }
inline native i32***** cast_i32*****(i8 a) { a;i32.extend8_s; }
inline native i8***** cast_i8*****(i32***** a) { a; }
inline native i8***** cast_i8*****(i32***** a) { a; }
inline native i8***** cast_i8*****(i32***** a) { a; }
inline native i8***** cast_i8*****(i32***** a) { a; }
inline native i8***** cast_i8*****(i32***** a) { a; }
inline native i8***** cast_i8*****(i32***** a) { a; }
inline native i32****** cast_i32******(i8 a) { a;i32.extend8_s; }
inline native i8****** cast_i8******(i32****** a) { a; }
inline native i8****** cast_i8******(i32****** a) { a; }
inline native i8****** cast_i8******(i32****** a) { a; }
inline native i8****** cast_i8******(i32****** a) { a; }
inline native i8****** cast_i8******(i32****** a) { a; }
inline native i8****** cast_i8******(i32****** a) { a; }
inline native u32 cast_u32(i8 a) { a;i32.extend8_s; }
inline native u32* cast_u32*(i8 a) { a;i32.extend8_s; }
inline native i8* cast_i8*(u32* a) { a; }
inline native i8* cast_i8*(u32* a) { a; }
inline native i8* cast_i8*(u32* a) { a; }
inline native i8* cast_i8*(u32* a) { a; }
inline native i8* cast_i8*(u32* a) { a; }
inline native i8* cast_i8*(u32* a) { a; }
inline native u32** cast_u32**(i8 a) { a;i32.extend8_s; }
inline native i8** cast_i8**(u32** a) { a; }
inline native i8** cast_i8**(u32** a) { a; }
inline native i8** cast_i8**(u32** a) { a; }
inline native i8** cast_i8**(u32** a) { a; }
inline native i8** cast_i8**(u32** a) { a; }
inline native i8** cast_i8**(u32** a) { a; }
inline native u32*** cast_u32***(i8 a) { a;i32.extend8_s; }
inline native i8*** cast_i8***(u32*** a) { a; }
inline native i8*** cast_i8***(u32*** a) { a; }
inline native i8*** cast_i8***(u32*** a) { a; }
inline native i8*** cast_i8***(u32*** a) { a; }
inline native i8*** cast_i8***(u32*** a) { a; }
inline native i8*** cast_i8***(u32*** a) { a; }
inline native u32**** cast_u32****(i8 a) { a;i32.extend8_s; }
inline native i8**** cast_i8****(u32**** a) { a; }
inline native i8**** cast_i8****(u32**** a) { a; }
inline native i8**** cast_i8****(u32**** a) { a; }
inline native i8**** cast_i8****(u32**** a) { a; }
inline native i8**** cast_i8****(u32**** a) { a; }
inline native i8**** cast_i8****(u32**** a) { a; }
inline native u32***** cast_u32*****(i8 a) { a;i32.extend8_s; }
inline native i8***** cast_i8*****(u32***** a) { a; }
inline native i8***** cast_i8*****(u32***** a) { a; }
inline native i8***** cast_i8*****(u32***** a) { a; }
inline native i8***** cast_i8*****(u32***** a) { a; }
inline native i8***** cast_i8*****(u32***** a) { a; }
inline native i8***** cast_i8*****(u32***** a) { a; }
inline native u32****** cast_u32******(i8 a) { a;i32.extend8_s; }
inline native i8****** cast_i8******(u32****** a) { a; }
inline native i8****** cast_i8******(u32****** a) { a; }
inline native i8****** cast_i8******(u32****** a) { a; }
inline native i8****** cast_i8******(u32****** a) { a; }
inline native i8****** cast_i8******(u32****** a) { a; }
inline native i8****** cast_i8******(u32****** a) { a; }
inline native i64 cast_i64(i8 a) { a;i32.extend8_s;i64.extend_i32_s; }
inline native i64* cast_i64*(i8 a) { a;i32.extend8_s; }
inline native i8* cast_i8*(i64* a) { a; }
inline native i8* cast_i8*(i64* a) { a; }
inline native i8* cast_i8*(i64* a) { a; }
inline native i8* cast_i8*(i64* a) { a; }
inline native i8* cast_i8*(i64* a) { a; }
inline native i8* cast_i8*(i64* a) { a; }
inline native i64** cast_i64**(i8 a) { a;i32.extend8_s; }
inline native i8** cast_i8**(i64** a) { a; }
inline native i8** cast_i8**(i64** a) { a; }
inline native i8** cast_i8**(i64** a) { a; }
inline native i8** cast_i8**(i64** a) { a; }
inline native i8** cast_i8**(i64** a) { a; }
inline native i8** cast_i8**(i64** a) { a; }
inline native i64*** cast_i64***(i8 a) { a;i32.extend8_s; }
inline native i8*** cast_i8***(i64*** a) { a; }
inline native i8*** cast_i8***(i64*** a) { a; }
inline native i8*** cast_i8***(i64*** a) { a; }
inline native i8*** cast_i8***(i64*** a) { a; }
inline native i8*** cast_i8***(i64*** a) { a; }
inline native i8*** cast_i8***(i64*** a) { a; }
inline native i64**** cast_i64****(i8 a) { a;i32.extend8_s; }
inline native i8**** cast_i8****(i64**** a) { a; }
inline native i8**** cast_i8****(i64**** a) { a; }
inline native i8**** cast_i8****(i64**** a) { a; }
inline native i8**** cast_i8****(i64**** a) { a; }
inline native i8**** cast_i8****(i64**** a) { a; }
inline native i8**** cast_i8****(i64**** a) { a; }
inline native i64***** cast_i64*****(i8 a) { a;i32.extend8_s; }
inline native i8***** cast_i8*****(i64***** a) { a; }
inline native i8***** cast_i8*****(i64***** a) { a; }
inline native i8***** cast_i8*****(i64***** a) { a; }
inline native i8***** cast_i8*****(i64***** a) { a; }
inline native i8***** cast_i8*****(i64***** a) { a; }
inline native i8***** cast_i8*****(i64***** a) { a; }
inline native i64****** cast_i64******(i8 a) { a;i32.extend8_s; }
inline native i8****** cast_i8******(i64****** a) { a; }
inline native i8****** cast_i8******(i64****** a) { a; }
inline native i8****** cast_i8******(i64****** a) { a; }
inline native i8****** cast_i8******(i64****** a) { a; }
inline native i8****** cast_i8******(i64****** a) { a; }
inline native i8****** cast_i8******(i64****** a) { a; }
inline native u64 cast_u64(i8 a) { a;i32.extend8_s;i64.extend_i32_u; }
inline native u64* cast_u64*(i8 a) { a;i32.extend8_s; }
inline native i8* cast_i8*(u64* a) { a; }
inline native i8* cast_i8*(u64* a) { a; }
inline native i8* cast_i8*(u64* a) { a; }
inline native i8* cast_i8*(u64* a) { a; }
inline native i8* cast_i8*(u64* a) { a; }
inline native i8* cast_i8*(u64* a) { a; }
inline native u64** cast_u64**(i8 a) { a;i32.extend8_s; }
inline native i8** cast_i8**(u64** a) { a; }
inline native i8** cast_i8**(u64** a) { a; }
inline native i8** cast_i8**(u64** a) { a; }
inline native i8** cast_i8**(u64** a) { a; }
inline native i8** cast_i8**(u64** a) { a; }
inline native i8** cast_i8**(u64** a) { a; }
inline native u64*** cast_u64***(i8 a) { a;i32.extend8_s; }
inline native i8*** cast_i8***(u64*** a) { a; }
inline native i8*** cast_i8***(u64*** a) { a; }
inline native i8*** cast_i8***(u64*** a) { a; }
inline native i8*** cast_i8***(u64*** a) { a; }
inline native i8*** cast_i8***(u64*** a) { a; }
inline native i8*** cast_i8***(u64*** a) { a; }
inline native u64**** cast_u64****(i8 a) { a;i32.extend8_s; }
inline native i8**** cast_i8****(u64**** a) { a; }
inline native i8**** cast_i8****(u64**** a) { a; }
inline native i8**** cast_i8****(u64**** a) { a; }
inline native i8**** cast_i8****(u64**** a) { a; }
inline native i8**** cast_i8****(u64**** a) { a; }
inline native i8**** cast_i8****(u64**** a) { a; }
inline native u64***** cast_u64*****(i8 a) { a;i32.extend8_s; }
inline native i8***** cast_i8*****(u64***** a) { a; }
inline native i8***** cast_i8*****(u64***** a) { a; }
inline native i8***** cast_i8*****(u64***** a) { a; }
inline native i8***** cast_i8*****(u64***** a) { a; }
inline native i8***** cast_i8*****(u64***** a) { a; }
inline native i8***** cast_i8*****(u64***** a) { a; }
inline native u64****** cast_u64******(i8 a) { a;i32.extend8_s; }
inline native i8****** cast_i8******(u64****** a) { a; }
inline native i8****** cast_i8******(u64****** a) { a; }
inline native i8****** cast_i8******(u64****** a) { a; }
inline native i8****** cast_i8******(u64****** a) { a; }
inline native i8****** cast_i8******(u64****** a) { a; }
inline native i8****** cast_i8******(u64****** a) { a; }
inline native f32 cast_f32(i8 a) { a;i32.extend8_s;f32.convert_i32_s; }
inline native f32* cast_f32*(i8 a) { a;i32.extend8_s; }
inline native i8* cast_i8*(f32* a) { a; }
inline native i8* cast_i8*(f32* a) { a; }
inline native i8* cast_i8*(f32* a) { a; }
inline native i8* cast_i8*(f32* a) { a; }
inline native i8* cast_i8*(f32* a) { a; }
inline native i8* cast_i8*(f32* a) { a; }
inline native f32** cast_f32**(i8 a) { a;i32.extend8_s; }
inline native i8** cast_i8**(f32** a) { a; }
inline native i8** cast_i8**(f32** a) { a; }
inline native i8** cast_i8**(f32** a) { a; }
inline native i8** cast_i8**(f32** a) { a; }
inline native i8** cast_i8**(f32** a) { a; }
inline native i8** cast_i8**(f32** a) { a; }
inline native f32*** cast_f32***(i8 a) { a;i32.extend8_s; }
inline native i8*** cast_i8***(f32*** a) { a; }
inline native i8*** cast_i8***(f32*** a) { a; }
inline native i8*** cast_i8***(f32*** a) { a; }
inline native i8*** cast_i8***(f32*** a) { a; }
inline native i8*** cast_i8***(f32*** a) { a; }
inline native i8*** cast_i8***(f32*** a) { a; }
inline native f32**** cast_f32****(i8 a) { a;i32.extend8_s; }
inline native i8**** cast_i8****(f32**** a) { a; }
inline native i8**** cast_i8****(f32**** a) { a; }
inline native i8**** cast_i8****(f32**** a) { a; }
inline native i8**** cast_i8****(f32**** a) { a; }
inline native i8**** cast_i8****(f32**** a) { a; }
inline native i8**** cast_i8****(f32**** a) { a; }
inline native f32***** cast_f32*****(i8 a) { a;i32.extend8_s; }
inline native i8***** cast_i8*****(f32***** a) { a; }
inline native i8***** cast_i8*****(f32***** a) { a; }
inline native i8***** cast_i8*****(f32***** a) { a; }
inline native i8***** cast_i8*****(f32***** a) { a; }
inline native i8***** cast_i8*****(f32***** a) { a; }
inline native i8***** cast_i8*****(f32***** a) { a; }
inline native f32****** cast_f32******(i8 a) { a;i32.extend8_s; }
inline native i8****** cast_i8******(f32****** a) { a; }
inline native i8****** cast_i8******(f32****** a) { a; }
inline native i8****** cast_i8******(f32****** a) { a; }
inline native i8****** cast_i8******(f32****** a) { a; }
inline native i8****** cast_i8******(f32****** a) { a; }
inline native i8****** cast_i8******(f32****** a) { a; }
inline native f64 cast_f64(i8 a) { a;i32.extend8_s;f64.convert_i32_s; }
inline native f64* cast_f64*(i8 a) { a;i32.extend8_s; }
inline native i8* cast_i8*(f64* a) { a; }
inline native i8* cast_i8*(f64* a) { a; }
inline native i8* cast_i8*(f64* a) { a; }
inline native i8* cast_i8*(f64* a) { a; }
inline native i8* cast_i8*(f64* a) { a; }
inline native i8* cast_i8*(f64* a) { a; }
inline native f64** cast_f64**(i8 a) { a;i32.extend8_s; }
inline native i8** cast_i8**(f64** a) { a; }
inline native i8** cast_i8**(f64** a) { a; }
inline native i8** cast_i8**(f64** a) { a; }
inline native i8** cast_i8**(f64** a) { a; }
inline native i8** cast_i8**(f64** a) { a; }
inline native i8** cast_i8**(f64** a) { a; }
inline native f64*** cast_f64***(i8 a) { a;i32.extend8_s; }
inline native i8*** cast_i8***(f64*** a) { a; }
inline native i8*** cast_i8***(f64*** a) { a; }
inline native i8*** cast_i8***(f64*** a) { a; }
inline native i8*** cast_i8***(f64*** a) { a; }
inline native i8*** cast_i8***(f64*** a) { a; }
inline native i8*** cast_i8***(f64*** a) { a; }
inline native f64**** cast_f64****(i8 a) { a;i32.extend8_s; }
inline native i8**** cast_i8****(f64**** a) { a; }
inline native i8**** cast_i8****(f64**** a) { a; }
inline native i8**** cast_i8****(f64**** a) { a; }
inline native i8**** cast_i8****(f64**** a) { a; }
inline native i8**** cast_i8****(f64**** a) { a; }
inline native i8**** cast_i8****(f64**** a) { a; }
inline native f64***** cast_f64*****(i8 a) { a;i32.extend8_s; }
inline native i8***** cast_i8*****(f64***** a) { a; }
inline native i8***** cast_i8*****(f64***** a) { a; }
inline native i8***** cast_i8*****(f64***** a) { a; }
inline native i8***** cast_i8*****(f64***** a) { a; }
inline native i8***** cast_i8*****(f64***** a) { a; }
inline native i8***** cast_i8*****(f64***** a) { a; }
inline native f64****** cast_f64******(i8 a) { a;i32.extend8_s; }
inline native i8****** cast_i8******(f64****** a) { a; }
inline native i8****** cast_i8******(f64****** a) { a; }
inline native i8****** cast_i8******(f64****** a) { a; }
inline native i8****** cast_i8******(f64****** a) { a; }
inline native i8****** cast_i8******(f64****** a) { a; }
inline native i8****** cast_i8******(f64****** a) { a; }
inline native i8 cast_i8(u8 a) { a;i32.const 0xff;i32.and;i32.extend8_s; }
inline native i8* cast_i8*(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8* cast_u8*(i8* a) { a; }
inline native u8* cast_u8*(i8* a) { a; }
inline native u8* cast_u8*(i8* a) { a; }
inline native u8* cast_u8*(i8* a) { a; }
inline native u8* cast_u8*(i8* a) { a; }
inline native u8* cast_u8*(i8* a) { a; }
inline native i8** cast_i8**(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8** cast_u8**(i8** a) { a; }
inline native u8** cast_u8**(i8** a) { a; }
inline native u8** cast_u8**(i8** a) { a; }
inline native u8** cast_u8**(i8** a) { a; }
inline native u8** cast_u8**(i8** a) { a; }
inline native u8** cast_u8**(i8** a) { a; }
inline native i8*** cast_i8***(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8*** cast_u8***(i8*** a) { a; }
inline native u8*** cast_u8***(i8*** a) { a; }
inline native u8*** cast_u8***(i8*** a) { a; }
inline native u8*** cast_u8***(i8*** a) { a; }
inline native u8*** cast_u8***(i8*** a) { a; }
inline native u8*** cast_u8***(i8*** a) { a; }
inline native i8**** cast_i8****(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8**** cast_u8****(i8**** a) { a; }
inline native u8**** cast_u8****(i8**** a) { a; }
inline native u8**** cast_u8****(i8**** a) { a; }
inline native u8**** cast_u8****(i8**** a) { a; }
inline native u8**** cast_u8****(i8**** a) { a; }
inline native u8**** cast_u8****(i8**** a) { a; }
inline native i8***** cast_i8*****(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8***** cast_u8*****(i8***** a) { a; }
inline native u8***** cast_u8*****(i8***** a) { a; }
inline native u8***** cast_u8*****(i8***** a) { a; }
inline native u8***** cast_u8*****(i8***** a) { a; }
inline native u8***** cast_u8*****(i8***** a) { a; }
inline native u8***** cast_u8*****(i8***** a) { a; }
inline native i8****** cast_i8******(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8****** cast_u8******(i8****** a) { a; }
inline native u8****** cast_u8******(i8****** a) { a; }
inline native u8****** cast_u8******(i8****** a) { a; }
inline native u8****** cast_u8******(i8****** a) { a; }
inline native u8****** cast_u8******(i8****** a) { a; }
inline native u8****** cast_u8******(i8****** a) { a; }
inline native u8 cast_u8(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8* cast_u8*(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8* cast_u8*(u8* a) { a; }
inline native u8* cast_u8*(u8* a) { a; }
inline native u8* cast_u8*(u8* a) { a; }
inline native u8* cast_u8*(u8* a) { a; }
inline native u8* cast_u8*(u8* a) { a; }
inline native u8* cast_u8*(u8* a) { a; }
inline native u8** cast_u8**(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8** cast_u8**(u8** a) { a; }
inline native u8** cast_u8**(u8** a) { a; }
inline native u8** cast_u8**(u8** a) { a; }
inline native u8** cast_u8**(u8** a) { a; }
inline native u8** cast_u8**(u8** a) { a; }
inline native u8** cast_u8**(u8** a) { a; }
inline native u8*** cast_u8***(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8*** cast_u8***(u8*** a) { a; }
inline native u8*** cast_u8***(u8*** a) { a; }
inline native u8*** cast_u8***(u8*** a) { a; }
inline native u8*** cast_u8***(u8*** a) { a; }
inline native u8*** cast_u8***(u8*** a) { a; }
inline native u8*** cast_u8***(u8*** a) { a; }
inline native u8**** cast_u8****(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8**** cast_u8****(u8**** a) { a; }
inline native u8**** cast_u8****(u8**** a) { a; }
inline native u8**** cast_u8****(u8**** a) { a; }
inline native u8**** cast_u8****(u8**** a) { a; }
inline native u8**** cast_u8****(u8**** a) { a; }
inline native u8**** cast_u8****(u8**** a) { a; }
inline native u8***** cast_u8*****(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8***** cast_u8*****(u8***** a) { a; }
inline native u8***** cast_u8*****(u8***** a) { a; }
inline native u8***** cast_u8*****(u8***** a) { a; }
inline native u8***** cast_u8*****(u8***** a) { a; }
inline native u8***** cast_u8*****(u8***** a) { a; }
inline native u8***** cast_u8*****(u8***** a) { a; }
inline native u8****** cast_u8******(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8****** cast_u8******(u8****** a) { a; }
inline native u8****** cast_u8******(u8****** a) { a; }
inline native u8****** cast_u8******(u8****** a) { a; }
inline native u8****** cast_u8******(u8****** a) { a; }
inline native u8****** cast_u8******(u8****** a) { a; }
inline native u8****** cast_u8******(u8****** a) { a; }
inline native i16 cast_i16(u8 a) { a;i32.const 0xff;i32.and;i32.extend16_s; }
inline native i16* cast_i16*(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8* cast_u8*(i16* a) { a; }
inline native u8* cast_u8*(i16* a) { a; }
inline native u8* cast_u8*(i16* a) { a; }
inline native u8* cast_u8*(i16* a) { a; }
inline native u8* cast_u8*(i16* a) { a; }
inline native u8* cast_u8*(i16* a) { a; }
inline native i16** cast_i16**(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8** cast_u8**(i16** a) { a; }
inline native u8** cast_u8**(i16** a) { a; }
inline native u8** cast_u8**(i16** a) { a; }
inline native u8** cast_u8**(i16** a) { a; }
inline native u8** cast_u8**(i16** a) { a; }
inline native u8** cast_u8**(i16** a) { a; }
inline native i16*** cast_i16***(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8*** cast_u8***(i16*** a) { a; }
inline native u8*** cast_u8***(i16*** a) { a; }
inline native u8*** cast_u8***(i16*** a) { a; }
inline native u8*** cast_u8***(i16*** a) { a; }
inline native u8*** cast_u8***(i16*** a) { a; }
inline native u8*** cast_u8***(i16*** a) { a; }
inline native i16**** cast_i16****(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8**** cast_u8****(i16**** a) { a; }
inline native u8**** cast_u8****(i16**** a) { a; }
inline native u8**** cast_u8****(i16**** a) { a; }
inline native u8**** cast_u8****(i16**** a) { a; }
inline native u8**** cast_u8****(i16**** a) { a; }
inline native u8**** cast_u8****(i16**** a) { a; }
inline native i16***** cast_i16*****(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8***** cast_u8*****(i16***** a) { a; }
inline native u8***** cast_u8*****(i16***** a) { a; }
inline native u8***** cast_u8*****(i16***** a) { a; }
inline native u8***** cast_u8*****(i16***** a) { a; }
inline native u8***** cast_u8*****(i16***** a) { a; }
inline native u8***** cast_u8*****(i16***** a) { a; }
inline native i16****** cast_i16******(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8****** cast_u8******(i16****** a) { a; }
inline native u8****** cast_u8******(i16****** a) { a; }
inline native u8****** cast_u8******(i16****** a) { a; }
inline native u8****** cast_u8******(i16****** a) { a; }
inline native u8****** cast_u8******(i16****** a) { a; }
inline native u8****** cast_u8******(i16****** a) { a; }
inline native u16 cast_u16(u8 a) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and; }
inline native u16* cast_u16*(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8* cast_u8*(u16* a) { a; }
inline native u8* cast_u8*(u16* a) { a; }
inline native u8* cast_u8*(u16* a) { a; }
inline native u8* cast_u8*(u16* a) { a; }
inline native u8* cast_u8*(u16* a) { a; }
inline native u8* cast_u8*(u16* a) { a; }
inline native u16** cast_u16**(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8** cast_u8**(u16** a) { a; }
inline native u8** cast_u8**(u16** a) { a; }
inline native u8** cast_u8**(u16** a) { a; }
inline native u8** cast_u8**(u16** a) { a; }
inline native u8** cast_u8**(u16** a) { a; }
inline native u8** cast_u8**(u16** a) { a; }
inline native u16*** cast_u16***(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8*** cast_u8***(u16*** a) { a; }
inline native u8*** cast_u8***(u16*** a) { a; }
inline native u8*** cast_u8***(u16*** a) { a; }
inline native u8*** cast_u8***(u16*** a) { a; }
inline native u8*** cast_u8***(u16*** a) { a; }
inline native u8*** cast_u8***(u16*** a) { a; }
inline native u16**** cast_u16****(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8**** cast_u8****(u16**** a) { a; }
inline native u8**** cast_u8****(u16**** a) { a; }
inline native u8**** cast_u8****(u16**** a) { a; }
inline native u8**** cast_u8****(u16**** a) { a; }
inline native u8**** cast_u8****(u16**** a) { a; }
inline native u8**** cast_u8****(u16**** a) { a; }
inline native u16***** cast_u16*****(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8***** cast_u8*****(u16***** a) { a; }
inline native u8***** cast_u8*****(u16***** a) { a; }
inline native u8***** cast_u8*****(u16***** a) { a; }
inline native u8***** cast_u8*****(u16***** a) { a; }
inline native u8***** cast_u8*****(u16***** a) { a; }
inline native u8***** cast_u8*****(u16***** a) { a; }
inline native u16****** cast_u16******(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8****** cast_u8******(u16****** a) { a; }
inline native u8****** cast_u8******(u16****** a) { a; }
inline native u8****** cast_u8******(u16****** a) { a; }
inline native u8****** cast_u8******(u16****** a) { a; }
inline native u8****** cast_u8******(u16****** a) { a; }
inline native u8****** cast_u8******(u16****** a) { a; }
inline native i32 cast_i32(u8 a) { a;i32.const 0xff;i32.and; }
inline native i32* cast_i32*(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8* cast_u8*(i32* a) { a; }
inline native u8* cast_u8*(i32* a) { a; }
inline native u8* cast_u8*(i32* a) { a; }
inline native u8* cast_u8*(i32* a) { a; }
inline native u8* cast_u8*(i32* a) { a; }
inline native u8* cast_u8*(i32* a) { a; }
inline native i32** cast_i32**(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8** cast_u8**(i32** a) { a; }
inline native u8** cast_u8**(i32** a) { a; }
inline native u8** cast_u8**(i32** a) { a; }
inline native u8** cast_u8**(i32** a) { a; }
inline native u8** cast_u8**(i32** a) { a; }
inline native u8** cast_u8**(i32** a) { a; }
inline native i32*** cast_i32***(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8*** cast_u8***(i32*** a) { a; }
inline native u8*** cast_u8***(i32*** a) { a; }
inline native u8*** cast_u8***(i32*** a) { a; }
inline native u8*** cast_u8***(i32*** a) { a; }
inline native u8*** cast_u8***(i32*** a) { a; }
inline native u8*** cast_u8***(i32*** a) { a; }
inline native i32**** cast_i32****(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8**** cast_u8****(i32**** a) { a; }
inline native u8**** cast_u8****(i32**** a) { a; }
inline native u8**** cast_u8****(i32**** a) { a; }
inline native u8**** cast_u8****(i32**** a) { a; }
inline native u8**** cast_u8****(i32**** a) { a; }
inline native u8**** cast_u8****(i32**** a) { a; }
inline native i32***** cast_i32*****(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8***** cast_u8*****(i32***** a) { a; }
inline native u8***** cast_u8*****(i32***** a) { a; }
inline native u8***** cast_u8*****(i32***** a) { a; }
inline native u8***** cast_u8*****(i32***** a) { a; }
inline native u8***** cast_u8*****(i32***** a) { a; }
inline native u8***** cast_u8*****(i32***** a) { a; }
inline native i32****** cast_i32******(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8****** cast_u8******(i32****** a) { a; }
inline native u8****** cast_u8******(i32****** a) { a; }
inline native u8****** cast_u8******(i32****** a) { a; }
inline native u8****** cast_u8******(i32****** a) { a; }
inline native u8****** cast_u8******(i32****** a) { a; }
inline native u8****** cast_u8******(i32****** a) { a; }
inline native u32 cast_u32(u8 a) { a;i32.const 0xff;i32.and; }
inline native u32* cast_u32*(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8* cast_u8*(u32* a) { a; }
inline native u8* cast_u8*(u32* a) { a; }
inline native u8* cast_u8*(u32* a) { a; }
inline native u8* cast_u8*(u32* a) { a; }
inline native u8* cast_u8*(u32* a) { a; }
inline native u8* cast_u8*(u32* a) { a; }
inline native u32** cast_u32**(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8** cast_u8**(u32** a) { a; }
inline native u8** cast_u8**(u32** a) { a; }
inline native u8** cast_u8**(u32** a) { a; }
inline native u8** cast_u8**(u32** a) { a; }
inline native u8** cast_u8**(u32** a) { a; }
inline native u8** cast_u8**(u32** a) { a; }
inline native u32*** cast_u32***(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8*** cast_u8***(u32*** a) { a; }
inline native u8*** cast_u8***(u32*** a) { a; }
inline native u8*** cast_u8***(u32*** a) { a; }
inline native u8*** cast_u8***(u32*** a) { a; }
inline native u8*** cast_u8***(u32*** a) { a; }
inline native u8*** cast_u8***(u32*** a) { a; }
inline native u32**** cast_u32****(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8**** cast_u8****(u32**** a) { a; }
inline native u8**** cast_u8****(u32**** a) { a; }
inline native u8**** cast_u8****(u32**** a) { a; }
inline native u8**** cast_u8****(u32**** a) { a; }
inline native u8**** cast_u8****(u32**** a) { a; }
inline native u8**** cast_u8****(u32**** a) { a; }
inline native u32***** cast_u32*****(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8***** cast_u8*****(u32***** a) { a; }
inline native u8***** cast_u8*****(u32***** a) { a; }
inline native u8***** cast_u8*****(u32***** a) { a; }
inline native u8***** cast_u8*****(u32***** a) { a; }
inline native u8***** cast_u8*****(u32***** a) { a; }
inline native u8***** cast_u8*****(u32***** a) { a; }
inline native u32****** cast_u32******(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8****** cast_u8******(u32****** a) { a; }
inline native u8****** cast_u8******(u32****** a) { a; }
inline native u8****** cast_u8******(u32****** a) { a; }
inline native u8****** cast_u8******(u32****** a) { a; }
inline native u8****** cast_u8******(u32****** a) { a; }
inline native u8****** cast_u8******(u32****** a) { a; }
inline native i64 cast_i64(u8 a) { a;i32.const 0xff;i32.and;i64.extend_i32_s; }
inline native i64* cast_i64*(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8* cast_u8*(i64* a) { a; }
inline native u8* cast_u8*(i64* a) { a; }
inline native u8* cast_u8*(i64* a) { a; }
inline native u8* cast_u8*(i64* a) { a; }
inline native u8* cast_u8*(i64* a) { a; }
inline native u8* cast_u8*(i64* a) { a; }
inline native i64** cast_i64**(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8** cast_u8**(i64** a) { a; }
inline native u8** cast_u8**(i64** a) { a; }
inline native u8** cast_u8**(i64** a) { a; }
inline native u8** cast_u8**(i64** a) { a; }
inline native u8** cast_u8**(i64** a) { a; }
inline native u8** cast_u8**(i64** a) { a; }
inline native i64*** cast_i64***(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8*** cast_u8***(i64*** a) { a; }
inline native u8*** cast_u8***(i64*** a) { a; }
inline native u8*** cast_u8***(i64*** a) { a; }
inline native u8*** cast_u8***(i64*** a) { a; }
inline native u8*** cast_u8***(i64*** a) { a; }
inline native u8*** cast_u8***(i64*** a) { a; }
inline native i64**** cast_i64****(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8**** cast_u8****(i64**** a) { a; }
inline native u8**** cast_u8****(i64**** a) { a; }
inline native u8**** cast_u8****(i64**** a) { a; }
inline native u8**** cast_u8****(i64**** a) { a; }
inline native u8**** cast_u8****(i64**** a) { a; }
inline native u8**** cast_u8****(i64**** a) { a; }
inline native i64***** cast_i64*****(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8***** cast_u8*****(i64***** a) { a; }
inline native u8***** cast_u8*****(i64***** a) { a; }
inline native u8***** cast_u8*****(i64***** a) { a; }
inline native u8***** cast_u8*****(i64***** a) { a; }
inline native u8***** cast_u8*****(i64***** a) { a; }
inline native u8***** cast_u8*****(i64***** a) { a; }
inline native i64****** cast_i64******(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8****** cast_u8******(i64****** a) { a; }
inline native u8****** cast_u8******(i64****** a) { a; }
inline native u8****** cast_u8******(i64****** a) { a; }
inline native u8****** cast_u8******(i64****** a) { a; }
inline native u8****** cast_u8******(i64****** a) { a; }
inline native u8****** cast_u8******(i64****** a) { a; }
inline native u64 cast_u64(u8 a) { a;i32.const 0xff;i32.and;i64.extend_i32_u; }
inline native u64* cast_u64*(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8* cast_u8*(u64* a) { a; }
inline native u8* cast_u8*(u64* a) { a; }
inline native u8* cast_u8*(u64* a) { a; }
inline native u8* cast_u8*(u64* a) { a; }
inline native u8* cast_u8*(u64* a) { a; }
inline native u8* cast_u8*(u64* a) { a; }
inline native u64** cast_u64**(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8** cast_u8**(u64** a) { a; }
inline native u8** cast_u8**(u64** a) { a; }
inline native u8** cast_u8**(u64** a) { a; }
inline native u8** cast_u8**(u64** a) { a; }
inline native u8** cast_u8**(u64** a) { a; }
inline native u8** cast_u8**(u64** a) { a; }
inline native u64*** cast_u64***(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8*** cast_u8***(u64*** a) { a; }
inline native u8*** cast_u8***(u64*** a) { a; }
inline native u8*** cast_u8***(u64*** a) { a; }
inline native u8*** cast_u8***(u64*** a) { a; }
inline native u8*** cast_u8***(u64*** a) { a; }
inline native u8*** cast_u8***(u64*** a) { a; }
inline native u64**** cast_u64****(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8**** cast_u8****(u64**** a) { a; }
inline native u8**** cast_u8****(u64**** a) { a; }
inline native u8**** cast_u8****(u64**** a) { a; }
inline native u8**** cast_u8****(u64**** a) { a; }
inline native u8**** cast_u8****(u64**** a) { a; }
inline native u8**** cast_u8****(u64**** a) { a; }
inline native u64***** cast_u64*****(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8***** cast_u8*****(u64***** a) { a; }
inline native u8***** cast_u8*****(u64***** a) { a; }
inline native u8***** cast_u8*****(u64***** a) { a; }
inline native u8***** cast_u8*****(u64***** a) { a; }
inline native u8***** cast_u8*****(u64***** a) { a; }
inline native u8***** cast_u8*****(u64***** a) { a; }
inline native u64****** cast_u64******(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8****** cast_u8******(u64****** a) { a; }
inline native u8****** cast_u8******(u64****** a) { a; }
inline native u8****** cast_u8******(u64****** a) { a; }
inline native u8****** cast_u8******(u64****** a) { a; }
inline native u8****** cast_u8******(u64****** a) { a; }
inline native u8****** cast_u8******(u64****** a) { a; }
inline native f32 cast_f32(u8 a) { a;i32.const 0xff;i32.and;f32.convert_i32_u; }
inline native f32* cast_f32*(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8* cast_u8*(f32* a) { a; }
inline native u8* cast_u8*(f32* a) { a; }
inline native u8* cast_u8*(f32* a) { a; }
inline native u8* cast_u8*(f32* a) { a; }
inline native u8* cast_u8*(f32* a) { a; }
inline native u8* cast_u8*(f32* a) { a; }
inline native f32** cast_f32**(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8** cast_u8**(f32** a) { a; }
inline native u8** cast_u8**(f32** a) { a; }
inline native u8** cast_u8**(f32** a) { a; }
inline native u8** cast_u8**(f32** a) { a; }
inline native u8** cast_u8**(f32** a) { a; }
inline native u8** cast_u8**(f32** a) { a; }
inline native f32*** cast_f32***(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8*** cast_u8***(f32*** a) { a; }
inline native u8*** cast_u8***(f32*** a) { a; }
inline native u8*** cast_u8***(f32*** a) { a; }
inline native u8*** cast_u8***(f32*** a) { a; }
inline native u8*** cast_u8***(f32*** a) { a; }
inline native u8*** cast_u8***(f32*** a) { a; }
inline native f32**** cast_f32****(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8**** cast_u8****(f32**** a) { a; }
inline native u8**** cast_u8****(f32**** a) { a; }
inline native u8**** cast_u8****(f32**** a) { a; }
inline native u8**** cast_u8****(f32**** a) { a; }
inline native u8**** cast_u8****(f32**** a) { a; }
inline native u8**** cast_u8****(f32**** a) { a; }
inline native f32***** cast_f32*****(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8***** cast_u8*****(f32***** a) { a; }
inline native u8***** cast_u8*****(f32***** a) { a; }
inline native u8***** cast_u8*****(f32***** a) { a; }
inline native u8***** cast_u8*****(f32***** a) { a; }
inline native u8***** cast_u8*****(f32***** a) { a; }
inline native u8***** cast_u8*****(f32***** a) { a; }
inline native f32****** cast_f32******(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8****** cast_u8******(f32****** a) { a; }
inline native u8****** cast_u8******(f32****** a) { a; }
inline native u8****** cast_u8******(f32****** a) { a; }
inline native u8****** cast_u8******(f32****** a) { a; }
inline native u8****** cast_u8******(f32****** a) { a; }
inline native u8****** cast_u8******(f32****** a) { a; }
inline native f64 cast_f64(u8 a) { a;i32.const 0xff;i32.and;f64.convert_i32_u; }
inline native f64* cast_f64*(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8* cast_u8*(f64* a) { a; }
inline native u8* cast_u8*(f64* a) { a; }
inline native u8* cast_u8*(f64* a) { a; }
inline native u8* cast_u8*(f64* a) { a; }
inline native u8* cast_u8*(f64* a) { a; }
inline native u8* cast_u8*(f64* a) { a; }
inline native f64** cast_f64**(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8** cast_u8**(f64** a) { a; }
inline native u8** cast_u8**(f64** a) { a; }
inline native u8** cast_u8**(f64** a) { a; }
inline native u8** cast_u8**(f64** a) { a; }
inline native u8** cast_u8**(f64** a) { a; }
inline native u8** cast_u8**(f64** a) { a; }
inline native f64*** cast_f64***(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8*** cast_u8***(f64*** a) { a; }
inline native u8*** cast_u8***(f64*** a) { a; }
inline native u8*** cast_u8***(f64*** a) { a; }
inline native u8*** cast_u8***(f64*** a) { a; }
inline native u8*** cast_u8***(f64*** a) { a; }
inline native u8*** cast_u8***(f64*** a) { a; }
inline native f64**** cast_f64****(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8**** cast_u8****(f64**** a) { a; }
inline native u8**** cast_u8****(f64**** a) { a; }
inline native u8**** cast_u8****(f64**** a) { a; }
inline native u8**** cast_u8****(f64**** a) { a; }
inline native u8**** cast_u8****(f64**** a) { a; }
inline native u8**** cast_u8****(f64**** a) { a; }
inline native f64***** cast_f64*****(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8***** cast_u8*****(f64***** a) { a; }
inline native u8***** cast_u8*****(f64***** a) { a; }
inline native u8***** cast_u8*****(f64***** a) { a; }
inline native u8***** cast_u8*****(f64***** a) { a; }
inline native u8***** cast_u8*****(f64***** a) { a; }
inline native u8***** cast_u8*****(f64***** a) { a; }
inline native f64****** cast_f64******(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8****** cast_u8******(f64****** a) { a; }
inline native u8****** cast_u8******(f64****** a) { a; }
inline native u8****** cast_u8******(f64****** a) { a; }
inline native u8****** cast_u8******(f64****** a) { a; }
inline native u8****** cast_u8******(f64****** a) { a; }
inline native u8****** cast_u8******(f64****** a) { a; }
inline native i8 cast_i8(i16 a) { a;i32.extend16_s;i32.extend8_s; }
inline native i8* cast_i8*(i16 a) { a;i32.extend16_s; }
inline native i16* cast_i16*(i8* a) { a; }
inline native i16* cast_i16*(i8* a) { a; }
inline native i16* cast_i16*(i8* a) { a; }
inline native i16* cast_i16*(i8* a) { a; }
inline native i16* cast_i16*(i8* a) { a; }
inline native i16* cast_i16*(i8* a) { a; }
inline native i8** cast_i8**(i16 a) { a;i32.extend16_s; }
inline native i16** cast_i16**(i8** a) { a; }
inline native i16** cast_i16**(i8** a) { a; }
inline native i16** cast_i16**(i8** a) { a; }
inline native i16** cast_i16**(i8** a) { a; }
inline native i16** cast_i16**(i8** a) { a; }
inline native i16** cast_i16**(i8** a) { a; }
inline native i8*** cast_i8***(i16 a) { a;i32.extend16_s; }
inline native i16*** cast_i16***(i8*** a) { a; }
inline native i16*** cast_i16***(i8*** a) { a; }
inline native i16*** cast_i16***(i8*** a) { a; }
inline native i16*** cast_i16***(i8*** a) { a; }
inline native i16*** cast_i16***(i8*** a) { a; }
inline native i16*** cast_i16***(i8*** a) { a; }
inline native i8**** cast_i8****(i16 a) { a;i32.extend16_s; }
inline native i16**** cast_i16****(i8**** a) { a; }
inline native i16**** cast_i16****(i8**** a) { a; }
inline native i16**** cast_i16****(i8**** a) { a; }
inline native i16**** cast_i16****(i8**** a) { a; }
inline native i16**** cast_i16****(i8**** a) { a; }
inline native i16**** cast_i16****(i8**** a) { a; }
inline native i8***** cast_i8*****(i16 a) { a;i32.extend16_s; }
inline native i16***** cast_i16*****(i8***** a) { a; }
inline native i16***** cast_i16*****(i8***** a) { a; }
inline native i16***** cast_i16*****(i8***** a) { a; }
inline native i16***** cast_i16*****(i8***** a) { a; }
inline native i16***** cast_i16*****(i8***** a) { a; }
inline native i16***** cast_i16*****(i8***** a) { a; }
inline native i8****** cast_i8******(i16 a) { a;i32.extend16_s; }
inline native i16****** cast_i16******(i8****** a) { a; }
inline native i16****** cast_i16******(i8****** a) { a; }
inline native i16****** cast_i16******(i8****** a) { a; }
inline native i16****** cast_i16******(i8****** a) { a; }
inline native i16****** cast_i16******(i8****** a) { a; }
inline native i16****** cast_i16******(i8****** a) { a; }
inline native u8 cast_u8(i16 a) { a;i32.extend16_s;i32.const 0xff;i32.and; }
inline native u8* cast_u8*(i16 a) { a;i32.extend16_s; }
inline native i16* cast_i16*(u8* a) { a; }
inline native i16* cast_i16*(u8* a) { a; }
inline native i16* cast_i16*(u8* a) { a; }
inline native i16* cast_i16*(u8* a) { a; }
inline native i16* cast_i16*(u8* a) { a; }
inline native i16* cast_i16*(u8* a) { a; }
inline native u8** cast_u8**(i16 a) { a;i32.extend16_s; }
inline native i16** cast_i16**(u8** a) { a; }
inline native i16** cast_i16**(u8** a) { a; }
inline native i16** cast_i16**(u8** a) { a; }
inline native i16** cast_i16**(u8** a) { a; }
inline native i16** cast_i16**(u8** a) { a; }
inline native i16** cast_i16**(u8** a) { a; }
inline native u8*** cast_u8***(i16 a) { a;i32.extend16_s; }
inline native i16*** cast_i16***(u8*** a) { a; }
inline native i16*** cast_i16***(u8*** a) { a; }
inline native i16*** cast_i16***(u8*** a) { a; }
inline native i16*** cast_i16***(u8*** a) { a; }
inline native i16*** cast_i16***(u8*** a) { a; }
inline native i16*** cast_i16***(u8*** a) { a; }
inline native u8**** cast_u8****(i16 a) { a;i32.extend16_s; }
inline native i16**** cast_i16****(u8**** a) { a; }
inline native i16**** cast_i16****(u8**** a) { a; }
inline native i16**** cast_i16****(u8**** a) { a; }
inline native i16**** cast_i16****(u8**** a) { a; }
inline native i16**** cast_i16****(u8**** a) { a; }
inline native i16**** cast_i16****(u8**** a) { a; }
inline native u8***** cast_u8*****(i16 a) { a;i32.extend16_s; }
inline native i16***** cast_i16*****(u8***** a) { a; }
inline native i16***** cast_i16*****(u8***** a) { a; }
inline native i16***** cast_i16*****(u8***** a) { a; }
inline native i16***** cast_i16*****(u8***** a) { a; }
inline native i16***** cast_i16*****(u8***** a) { a; }
inline native i16***** cast_i16*****(u8***** a) { a; }
inline native u8****** cast_u8******(i16 a) { a;i32.extend16_s; }
inline native i16****** cast_i16******(u8****** a) { a; }
inline native i16****** cast_i16******(u8****** a) { a; }
inline native i16****** cast_i16******(u8****** a) { a; }
inline native i16****** cast_i16******(u8****** a) { a; }
inline native i16****** cast_i16******(u8****** a) { a; }
inline native i16****** cast_i16******(u8****** a) { a; }
inline native i16 cast_i16(i16 a) { a;i32.extend16_s; }
inline native i16* cast_i16*(i16 a) { a;i32.extend16_s; }
inline native i16* cast_i16*(i16* a) { a; }
inline native i16* cast_i16*(i16* a) { a; }
inline native i16* cast_i16*(i16* a) { a; }
inline native i16* cast_i16*(i16* a) { a; }
inline native i16* cast_i16*(i16* a) { a; }
inline native i16* cast_i16*(i16* a) { a; }
inline native i16** cast_i16**(i16 a) { a;i32.extend16_s; }
inline native i16** cast_i16**(i16** a) { a; }
inline native i16** cast_i16**(i16** a) { a; }
inline native i16** cast_i16**(i16** a) { a; }
inline native i16** cast_i16**(i16** a) { a; }
inline native i16** cast_i16**(i16** a) { a; }
inline native i16** cast_i16**(i16** a) { a; }
inline native i16*** cast_i16***(i16 a) { a;i32.extend16_s; }
inline native i16*** cast_i16***(i16*** a) { a; }
inline native i16*** cast_i16***(i16*** a) { a; }
inline native i16*** cast_i16***(i16*** a) { a; }
inline native i16*** cast_i16***(i16*** a) { a; }
inline native i16*** cast_i16***(i16*** a) { a; }
inline native i16*** cast_i16***(i16*** a) { a; }
inline native i16**** cast_i16****(i16 a) { a;i32.extend16_s; }
inline native i16**** cast_i16****(i16**** a) { a; }
inline native i16**** cast_i16****(i16**** a) { a; }
inline native i16**** cast_i16****(i16**** a) { a; }
inline native i16**** cast_i16****(i16**** a) { a; }
inline native i16**** cast_i16****(i16**** a) { a; }
inline native i16**** cast_i16****(i16**** a) { a; }
inline native i16***** cast_i16*****(i16 a) { a;i32.extend16_s; }
inline native i16***** cast_i16*****(i16***** a) { a; }
inline native i16***** cast_i16*****(i16***** a) { a; }
inline native i16***** cast_i16*****(i16***** a) { a; }
inline native i16***** cast_i16*****(i16***** a) { a; }
inline native i16***** cast_i16*****(i16***** a) { a; }
inline native i16***** cast_i16*****(i16***** a) { a; }
inline native i16****** cast_i16******(i16 a) { a;i32.extend16_s; }
inline native i16****** cast_i16******(i16****** a) { a; }
inline native i16****** cast_i16******(i16****** a) { a; }
inline native i16****** cast_i16******(i16****** a) { a; }
inline native i16****** cast_i16******(i16****** a) { a; }
inline native i16****** cast_i16******(i16****** a) { a; }
inline native i16****** cast_i16******(i16****** a) { a; }
inline native u16 cast_u16(i16 a) { a;i32.extend16_s;i32.const 0xffff;i32.and; }
inline native u16* cast_u16*(i16 a) { a;i32.extend16_s; }
inline native i16* cast_i16*(u16* a) { a; }
inline native i16* cast_i16*(u16* a) { a; }
inline native i16* cast_i16*(u16* a) { a; }
inline native i16* cast_i16*(u16* a) { a; }
inline native i16* cast_i16*(u16* a) { a; }
inline native i16* cast_i16*(u16* a) { a; }
inline native u16** cast_u16**(i16 a) { a;i32.extend16_s; }
inline native i16** cast_i16**(u16** a) { a; }
inline native i16** cast_i16**(u16** a) { a; }
inline native i16** cast_i16**(u16** a) { a; }
inline native i16** cast_i16**(u16** a) { a; }
inline native i16** cast_i16**(u16** a) { a; }
inline native i16** cast_i16**(u16** a) { a; }
inline native u16*** cast_u16***(i16 a) { a;i32.extend16_s; }
inline native i16*** cast_i16***(u16*** a) { a; }
inline native i16*** cast_i16***(u16*** a) { a; }
inline native i16*** cast_i16***(u16*** a) { a; }
inline native i16*** cast_i16***(u16*** a) { a; }
inline native i16*** cast_i16***(u16*** a) { a; }
inline native i16*** cast_i16***(u16*** a) { a; }
inline native u16**** cast_u16****(i16 a) { a;i32.extend16_s; }
inline native i16**** cast_i16****(u16**** a) { a; }
inline native i16**** cast_i16****(u16**** a) { a; }
inline native i16**** cast_i16****(u16**** a) { a; }
inline native i16**** cast_i16****(u16**** a) { a; }
inline native i16**** cast_i16****(u16**** a) { a; }
inline native i16**** cast_i16****(u16**** a) { a; }
inline native u16***** cast_u16*****(i16 a) { a;i32.extend16_s; }
inline native i16***** cast_i16*****(u16***** a) { a; }
inline native i16***** cast_i16*****(u16***** a) { a; }
inline native i16***** cast_i16*****(u16***** a) { a; }
inline native i16***** cast_i16*****(u16***** a) { a; }
inline native i16***** cast_i16*****(u16***** a) { a; }
inline native i16***** cast_i16*****(u16***** a) { a; }
inline native u16****** cast_u16******(i16 a) { a;i32.extend16_s; }
inline native i16****** cast_i16******(u16****** a) { a; }
inline native i16****** cast_i16******(u16****** a) { a; }
inline native i16****** cast_i16******(u16****** a) { a; }
inline native i16****** cast_i16******(u16****** a) { a; }
inline native i16****** cast_i16******(u16****** a) { a; }
inline native i16****** cast_i16******(u16****** a) { a; }
inline native i32 cast_i32(i16 a) { a;i32.extend16_s; }
inline native i32* cast_i32*(i16 a) { a;i32.extend16_s; }
inline native i16* cast_i16*(i32* a) { a; }
inline native i16* cast_i16*(i32* a) { a; }
inline native i16* cast_i16*(i32* a) { a; }
inline native i16* cast_i16*(i32* a) { a; }
inline native i16* cast_i16*(i32* a) { a; }
inline native i16* cast_i16*(i32* a) { a; }
inline native i32** cast_i32**(i16 a) { a;i32.extend16_s; }
inline native i16** cast_i16**(i32** a) { a; }
inline native i16** cast_i16**(i32** a) { a; }
inline native i16** cast_i16**(i32** a) { a; }
inline native i16** cast_i16**(i32** a) { a; }
inline native i16** cast_i16**(i32** a) { a; }
inline native i16** cast_i16**(i32** a) { a; }
inline native i32*** cast_i32***(i16 a) { a;i32.extend16_s; }
inline native i16*** cast_i16***(i32*** a) { a; }
inline native i16*** cast_i16***(i32*** a) { a; }
inline native i16*** cast_i16***(i32*** a) { a; }
inline native i16*** cast_i16***(i32*** a) { a; }
inline native i16*** cast_i16***(i32*** a) { a; }
inline native i16*** cast_i16***(i32*** a) { a; }
inline native i32**** cast_i32****(i16 a) { a;i32.extend16_s; }
inline native i16**** cast_i16****(i32**** a) { a; }
inline native i16**** cast_i16****(i32**** a) { a; }
inline native i16**** cast_i16****(i32**** a) { a; }
inline native i16**** cast_i16****(i32**** a) { a; }
inline native i16**** cast_i16****(i32**** a) { a; }
inline native i16**** cast_i16****(i32**** a) { a; }
inline native i32***** cast_i32*****(i16 a) { a;i32.extend16_s; }
inline native i16***** cast_i16*****(i32***** a) { a; }
inline native i16***** cast_i16*****(i32***** a) { a; }
inline native i16***** cast_i16*****(i32***** a) { a; }
inline native i16***** cast_i16*****(i32***** a) { a; }
inline native i16***** cast_i16*****(i32***** a) { a; }
inline native i16***** cast_i16*****(i32***** a) { a; }
inline native i32****** cast_i32******(i16 a) { a;i32.extend16_s; }
inline native i16****** cast_i16******(i32****** a) { a; }
inline native i16****** cast_i16******(i32****** a) { a; }
inline native i16****** cast_i16******(i32****** a) { a; }
inline native i16****** cast_i16******(i32****** a) { a; }
inline native i16****** cast_i16******(i32****** a) { a; }
inline native i16****** cast_i16******(i32****** a) { a; }
inline native u32 cast_u32(i16 a) { a;i32.extend16_s; }
inline native u32* cast_u32*(i16 a) { a;i32.extend16_s; }
inline native i16* cast_i16*(u32* a) { a; }
inline native i16* cast_i16*(u32* a) { a; }
inline native i16* cast_i16*(u32* a) { a; }
inline native i16* cast_i16*(u32* a) { a; }
inline native i16* cast_i16*(u32* a) { a; }
inline native i16* cast_i16*(u32* a) { a; }
inline native u32** cast_u32**(i16 a) { a;i32.extend16_s; }
inline native i16** cast_i16**(u32** a) { a; }
inline native i16** cast_i16**(u32** a) { a; }
inline native i16** cast_i16**(u32** a) { a; }
inline native i16** cast_i16**(u32** a) { a; }
inline native i16** cast_i16**(u32** a) { a; }
inline native i16** cast_i16**(u32** a) { a; }
inline native u32*** cast_u32***(i16 a) { a;i32.extend16_s; }
inline native i16*** cast_i16***(u32*** a) { a; }
inline native i16*** cast_i16***(u32*** a) { a; }
inline native i16*** cast_i16***(u32*** a) { a; }
inline native i16*** cast_i16***(u32*** a) { a; }
inline native i16*** cast_i16***(u32*** a) { a; }
inline native i16*** cast_i16***(u32*** a) { a; }
inline native u32**** cast_u32****(i16 a) { a;i32.extend16_s; }
inline native i16**** cast_i16****(u32**** a) { a; }
inline native i16**** cast_i16****(u32**** a) { a; }
inline native i16**** cast_i16****(u32**** a) { a; }
inline native i16**** cast_i16****(u32**** a) { a; }
inline native i16**** cast_i16****(u32**** a) { a; }
inline native i16**** cast_i16****(u32**** a) { a; }
inline native u32***** cast_u32*****(i16 a) { a;i32.extend16_s; }
inline native i16***** cast_i16*****(u32***** a) { a; }
inline native i16***** cast_i16*****(u32***** a) { a; }
inline native i16***** cast_i16*****(u32***** a) { a; }
inline native i16***** cast_i16*****(u32***** a) { a; }
inline native i16***** cast_i16*****(u32***** a) { a; }
inline native i16***** cast_i16*****(u32***** a) { a; }
inline native u32****** cast_u32******(i16 a) { a;i32.extend16_s; }
inline native i16****** cast_i16******(u32****** a) { a; }
inline native i16****** cast_i16******(u32****** a) { a; }
inline native i16****** cast_i16******(u32****** a) { a; }
inline native i16****** cast_i16******(u32****** a) { a; }
inline native i16****** cast_i16******(u32****** a) { a; }
inline native i16****** cast_i16******(u32****** a) { a; }
inline native i64 cast_i64(i16 a) { a;i32.extend16_s;i64.extend_i32_s; }
inline native i64* cast_i64*(i16 a) { a;i32.extend16_s; }
inline native i16* cast_i16*(i64* a) { a; }
inline native i16* cast_i16*(i64* a) { a; }
inline native i16* cast_i16*(i64* a) { a; }
inline native i16* cast_i16*(i64* a) { a; }
inline native i16* cast_i16*(i64* a) { a; }
inline native i16* cast_i16*(i64* a) { a; }
inline native i64** cast_i64**(i16 a) { a;i32.extend16_s; }
inline native i16** cast_i16**(i64** a) { a; }
inline native i16** cast_i16**(i64** a) { a; }
inline native i16** cast_i16**(i64** a) { a; }
inline native i16** cast_i16**(i64** a) { a; }
inline native i16** cast_i16**(i64** a) { a; }
inline native i16** cast_i16**(i64** a) { a; }
inline native i64*** cast_i64***(i16 a) { a;i32.extend16_s; }
inline native i16*** cast_i16***(i64*** a) { a; }
inline native i16*** cast_i16***(i64*** a) { a; }
inline native i16*** cast_i16***(i64*** a) { a; }
inline native i16*** cast_i16***(i64*** a) { a; }
inline native i16*** cast_i16***(i64*** a) { a; }
inline native i16*** cast_i16***(i64*** a) { a; }
inline native i64**** cast_i64****(i16 a) { a;i32.extend16_s; }
inline native i16**** cast_i16****(i64**** a) { a; }
inline native i16**** cast_i16****(i64**** a) { a; }
inline native i16**** cast_i16****(i64**** a) { a; }
inline native i16**** cast_i16****(i64**** a) { a; }
inline native i16**** cast_i16****(i64**** a) { a; }
inline native i16**** cast_i16****(i64**** a) { a; }
inline native i64***** cast_i64*****(i16 a) { a;i32.extend16_s; }
inline native i16***** cast_i16*****(i64***** a) { a; }
inline native i16***** cast_i16*****(i64***** a) { a; }
inline native i16***** cast_i16*****(i64***** a) { a; }
inline native i16***** cast_i16*****(i64***** a) { a; }
inline native i16***** cast_i16*****(i64***** a) { a; }
inline native i16***** cast_i16*****(i64***** a) { a; }
inline native i64****** cast_i64******(i16 a) { a;i32.extend16_s; }
inline native i16****** cast_i16******(i64****** a) { a; }
inline native i16****** cast_i16******(i64****** a) { a; }
inline native i16****** cast_i16******(i64****** a) { a; }
inline native i16****** cast_i16******(i64****** a) { a; }
inline native i16****** cast_i16******(i64****** a) { a; }
inline native i16****** cast_i16******(i64****** a) { a; }
inline native u64 cast_u64(i16 a) { a;i32.extend16_s;i64.extend_i32_u; }
inline native u64* cast_u64*(i16 a) { a;i32.extend16_s; }
inline native i16* cast_i16*(u64* a) { a; }
inline native i16* cast_i16*(u64* a) { a; }
inline native i16* cast_i16*(u64* a) { a; }
inline native i16* cast_i16*(u64* a) { a; }
inline native i16* cast_i16*(u64* a) { a; }
inline native i16* cast_i16*(u64* a) { a; }
inline native u64** cast_u64**(i16 a) { a;i32.extend16_s; }
inline native i16** cast_i16**(u64** a) { a; }
inline native i16** cast_i16**(u64** a) { a; }
inline native i16** cast_i16**(u64** a) { a; }
inline native i16** cast_i16**(u64** a) { a; }
inline native i16** cast_i16**(u64** a) { a; }
inline native i16** cast_i16**(u64** a) { a; }
inline native u64*** cast_u64***(i16 a) { a;i32.extend16_s; }
inline native i16*** cast_i16***(u64*** a) { a; }
inline native i16*** cast_i16***(u64*** a) { a; }
inline native i16*** cast_i16***(u64*** a) { a; }
inline native i16*** cast_i16***(u64*** a) { a; }
inline native i16*** cast_i16***(u64*** a) { a; }
inline native i16*** cast_i16***(u64*** a) { a; }
inline native u64**** cast_u64****(i16 a) { a;i32.extend16_s; }
inline native i16**** cast_i16****(u64**** a) { a; }
inline native i16**** cast_i16****(u64**** a) { a; }
inline native i16**** cast_i16****(u64**** a) { a; }
inline native i16**** cast_i16****(u64**** a) { a; }
inline native i16**** cast_i16****(u64**** a) { a; }
inline native i16**** cast_i16****(u64**** a) { a; }
inline native u64***** cast_u64*****(i16 a) { a;i32.extend16_s; }
inline native i16***** cast_i16*****(u64***** a) { a; }
inline native i16***** cast_i16*****(u64***** a) { a; }
inline native i16***** cast_i16*****(u64***** a) { a; }
inline native i16***** cast_i16*****(u64***** a) { a; }
inline native i16***** cast_i16*****(u64***** a) { a; }
inline native i16***** cast_i16*****(u64***** a) { a; }
inline native u64****** cast_u64******(i16 a) { a;i32.extend16_s; }
inline native i16****** cast_i16******(u64****** a) { a; }
inline native i16****** cast_i16******(u64****** a) { a; }
inline native i16****** cast_i16******(u64****** a) { a; }
inline native i16****** cast_i16******(u64****** a) { a; }
inline native i16****** cast_i16******(u64****** a) { a; }
inline native i16****** cast_i16******(u64****** a) { a; }
inline native f32 cast_f32(i16 a) { a;i32.extend16_s;f32.convert_i32_s; }
inline native f32* cast_f32*(i16 a) { a;i32.extend16_s; }
inline native i16* cast_i16*(f32* a) { a; }
inline native i16* cast_i16*(f32* a) { a; }
inline native i16* cast_i16*(f32* a) { a; }
inline native i16* cast_i16*(f32* a) { a; }
inline native i16* cast_i16*(f32* a) { a; }
inline native i16* cast_i16*(f32* a) { a; }
inline native f32** cast_f32**(i16 a) { a;i32.extend16_s; }
inline native i16** cast_i16**(f32** a) { a; }
inline native i16** cast_i16**(f32** a) { a; }
inline native i16** cast_i16**(f32** a) { a; }
inline native i16** cast_i16**(f32** a) { a; }
inline native i16** cast_i16**(f32** a) { a; }
inline native i16** cast_i16**(f32** a) { a; }
inline native f32*** cast_f32***(i16 a) { a;i32.extend16_s; }
inline native i16*** cast_i16***(f32*** a) { a; }
inline native i16*** cast_i16***(f32*** a) { a; }
inline native i16*** cast_i16***(f32*** a) { a; }
inline native i16*** cast_i16***(f32*** a) { a; }
inline native i16*** cast_i16***(f32*** a) { a; }
inline native i16*** cast_i16***(f32*** a) { a; }
inline native f32**** cast_f32****(i16 a) { a;i32.extend16_s; }
inline native i16**** cast_i16****(f32**** a) { a; }
inline native i16**** cast_i16****(f32**** a) { a; }
inline native i16**** cast_i16****(f32**** a) { a; }
inline native i16**** cast_i16****(f32**** a) { a; }
inline native i16**** cast_i16****(f32**** a) { a; }
inline native i16**** cast_i16****(f32**** a) { a; }
inline native f32***** cast_f32*****(i16 a) { a;i32.extend16_s; }
inline native i16***** cast_i16*****(f32***** a) { a; }
inline native i16***** cast_i16*****(f32***** a) { a; }
inline native i16***** cast_i16*****(f32***** a) { a; }
inline native i16***** cast_i16*****(f32***** a) { a; }
inline native i16***** cast_i16*****(f32***** a) { a; }
inline native i16***** cast_i16*****(f32***** a) { a; }
inline native f32****** cast_f32******(i16 a) { a;i32.extend16_s; }
inline native i16****** cast_i16******(f32****** a) { a; }
inline native i16****** cast_i16******(f32****** a) { a; }
inline native i16****** cast_i16******(f32****** a) { a; }
inline native i16****** cast_i16******(f32****** a) { a; }
inline native i16****** cast_i16******(f32****** a) { a; }
inline native i16****** cast_i16******(f32****** a) { a; }
inline native f64 cast_f64(i16 a) { a;i32.extend16_s;f64.convert_i32_s; }
inline native f64* cast_f64*(i16 a) { a;i32.extend16_s; }
inline native i16* cast_i16*(f64* a) { a; }
inline native i16* cast_i16*(f64* a) { a; }
inline native i16* cast_i16*(f64* a) { a; }
inline native i16* cast_i16*(f64* a) { a; }
inline native i16* cast_i16*(f64* a) { a; }
inline native i16* cast_i16*(f64* a) { a; }
inline native f64** cast_f64**(i16 a) { a;i32.extend16_s; }
inline native i16** cast_i16**(f64** a) { a; }
inline native i16** cast_i16**(f64** a) { a; }
inline native i16** cast_i16**(f64** a) { a; }
inline native i16** cast_i16**(f64** a) { a; }
inline native i16** cast_i16**(f64** a) { a; }
inline native i16** cast_i16**(f64** a) { a; }
inline native f64*** cast_f64***(i16 a) { a;i32.extend16_s; }
inline native i16*** cast_i16***(f64*** a) { a; }
inline native i16*** cast_i16***(f64*** a) { a; }
inline native i16*** cast_i16***(f64*** a) { a; }
inline native i16*** cast_i16***(f64*** a) { a; }
inline native i16*** cast_i16***(f64*** a) { a; }
inline native i16*** cast_i16***(f64*** a) { a; }
inline native f64**** cast_f64****(i16 a) { a;i32.extend16_s; }
inline native i16**** cast_i16****(f64**** a) { a; }
inline native i16**** cast_i16****(f64**** a) { a; }
inline native i16**** cast_i16****(f64**** a) { a; }
inline native i16**** cast_i16****(f64**** a) { a; }
inline native i16**** cast_i16****(f64**** a) { a; }
inline native i16**** cast_i16****(f64**** a) { a; }
inline native f64***** cast_f64*****(i16 a) { a;i32.extend16_s; }
inline native i16***** cast_i16*****(f64***** a) { a; }
inline native i16***** cast_i16*****(f64***** a) { a; }
inline native i16***** cast_i16*****(f64***** a) { a; }
inline native i16***** cast_i16*****(f64***** a) { a; }
inline native i16***** cast_i16*****(f64***** a) { a; }
inline native i16***** cast_i16*****(f64***** a) { a; }
inline native f64****** cast_f64******(i16 a) { a;i32.extend16_s; }
inline native i16****** cast_i16******(f64****** a) { a; }
inline native i16****** cast_i16******(f64****** a) { a; }
inline native i16****** cast_i16******(f64****** a) { a; }
inline native i16****** cast_i16******(f64****** a) { a; }
inline native i16****** cast_i16******(f64****** a) { a; }
inline native i16****** cast_i16******(f64****** a) { a; }
inline native i8 cast_i8(u16 a) { a;i32.const 0xffff;i32.and;i32.extend8_s; }
inline native i8* cast_i8*(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16* cast_u16*(i8* a) { a; }
inline native u16* cast_u16*(i8* a) { a; }
inline native u16* cast_u16*(i8* a) { a; }
inline native u16* cast_u16*(i8* a) { a; }
inline native u16* cast_u16*(i8* a) { a; }
inline native u16* cast_u16*(i8* a) { a; }
inline native i8** cast_i8**(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16** cast_u16**(i8** a) { a; }
inline native u16** cast_u16**(i8** a) { a; }
inline native u16** cast_u16**(i8** a) { a; }
inline native u16** cast_u16**(i8** a) { a; }
inline native u16** cast_u16**(i8** a) { a; }
inline native u16** cast_u16**(i8** a) { a; }
inline native i8*** cast_i8***(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16*** cast_u16***(i8*** a) { a; }
inline native u16*** cast_u16***(i8*** a) { a; }
inline native u16*** cast_u16***(i8*** a) { a; }
inline native u16*** cast_u16***(i8*** a) { a; }
inline native u16*** cast_u16***(i8*** a) { a; }
inline native u16*** cast_u16***(i8*** a) { a; }
inline native i8**** cast_i8****(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16**** cast_u16****(i8**** a) { a; }
inline native u16**** cast_u16****(i8**** a) { a; }
inline native u16**** cast_u16****(i8**** a) { a; }
inline native u16**** cast_u16****(i8**** a) { a; }
inline native u16**** cast_u16****(i8**** a) { a; }
inline native u16**** cast_u16****(i8**** a) { a; }
inline native i8***** cast_i8*****(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16***** cast_u16*****(i8***** a) { a; }
inline native u16***** cast_u16*****(i8***** a) { a; }
inline native u16***** cast_u16*****(i8***** a) { a; }
inline native u16***** cast_u16*****(i8***** a) { a; }
inline native u16***** cast_u16*****(i8***** a) { a; }
inline native u16***** cast_u16*****(i8***** a) { a; }
inline native i8****** cast_i8******(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16****** cast_u16******(i8****** a) { a; }
inline native u16****** cast_u16******(i8****** a) { a; }
inline native u16****** cast_u16******(i8****** a) { a; }
inline native u16****** cast_u16******(i8****** a) { a; }
inline native u16****** cast_u16******(i8****** a) { a; }
inline native u16****** cast_u16******(i8****** a) { a; }
inline native u8 cast_u8(u16 a) { a;i32.const 0xffff;i32.and;i32.const 0xff;i32.and; }
inline native u8* cast_u8*(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16* cast_u16*(u8* a) { a; }
inline native u16* cast_u16*(u8* a) { a; }
inline native u16* cast_u16*(u8* a) { a; }
inline native u16* cast_u16*(u8* a) { a; }
inline native u16* cast_u16*(u8* a) { a; }
inline native u16* cast_u16*(u8* a) { a; }
inline native u8** cast_u8**(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16** cast_u16**(u8** a) { a; }
inline native u16** cast_u16**(u8** a) { a; }
inline native u16** cast_u16**(u8** a) { a; }
inline native u16** cast_u16**(u8** a) { a; }
inline native u16** cast_u16**(u8** a) { a; }
inline native u16** cast_u16**(u8** a) { a; }
inline native u8*** cast_u8***(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16*** cast_u16***(u8*** a) { a; }
inline native u16*** cast_u16***(u8*** a) { a; }
inline native u16*** cast_u16***(u8*** a) { a; }
inline native u16*** cast_u16***(u8*** a) { a; }
inline native u16*** cast_u16***(u8*** a) { a; }
inline native u16*** cast_u16***(u8*** a) { a; }
inline native u8**** cast_u8****(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16**** cast_u16****(u8**** a) { a; }
inline native u16**** cast_u16****(u8**** a) { a; }
inline native u16**** cast_u16****(u8**** a) { a; }
inline native u16**** cast_u16****(u8**** a) { a; }
inline native u16**** cast_u16****(u8**** a) { a; }
inline native u16**** cast_u16****(u8**** a) { a; }
inline native u8***** cast_u8*****(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16***** cast_u16*****(u8***** a) { a; }
inline native u16***** cast_u16*****(u8***** a) { a; }
inline native u16***** cast_u16*****(u8***** a) { a; }
inline native u16***** cast_u16*****(u8***** a) { a; }
inline native u16***** cast_u16*****(u8***** a) { a; }
inline native u16***** cast_u16*****(u8***** a) { a; }
inline native u8****** cast_u8******(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16****** cast_u16******(u8****** a) { a; }
inline native u16****** cast_u16******(u8****** a) { a; }
inline native u16****** cast_u16******(u8****** a) { a; }
inline native u16****** cast_u16******(u8****** a) { a; }
inline native u16****** cast_u16******(u8****** a) { a; }
inline native u16****** cast_u16******(u8****** a) { a; }
inline native i16 cast_i16(u16 a) { a;i32.const 0xffff;i32.and;i32.extend16_s; }
inline native i16* cast_i16*(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16* cast_u16*(i16* a) { a; }
inline native u16* cast_u16*(i16* a) { a; }
inline native u16* cast_u16*(i16* a) { a; }
inline native u16* cast_u16*(i16* a) { a; }
inline native u16* cast_u16*(i16* a) { a; }
inline native u16* cast_u16*(i16* a) { a; }
inline native i16** cast_i16**(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16** cast_u16**(i16** a) { a; }
inline native u16** cast_u16**(i16** a) { a; }
inline native u16** cast_u16**(i16** a) { a; }
inline native u16** cast_u16**(i16** a) { a; }
inline native u16** cast_u16**(i16** a) { a; }
inline native u16** cast_u16**(i16** a) { a; }
inline native i16*** cast_i16***(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16*** cast_u16***(i16*** a) { a; }
inline native u16*** cast_u16***(i16*** a) { a; }
inline native u16*** cast_u16***(i16*** a) { a; }
inline native u16*** cast_u16***(i16*** a) { a; }
inline native u16*** cast_u16***(i16*** a) { a; }
inline native u16*** cast_u16***(i16*** a) { a; }
inline native i16**** cast_i16****(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16**** cast_u16****(i16**** a) { a; }
inline native u16**** cast_u16****(i16**** a) { a; }
inline native u16**** cast_u16****(i16**** a) { a; }
inline native u16**** cast_u16****(i16**** a) { a; }
inline native u16**** cast_u16****(i16**** a) { a; }
inline native u16**** cast_u16****(i16**** a) { a; }
inline native i16***** cast_i16*****(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16***** cast_u16*****(i16***** a) { a; }
inline native u16***** cast_u16*****(i16***** a) { a; }
inline native u16***** cast_u16*****(i16***** a) { a; }
inline native u16***** cast_u16*****(i16***** a) { a; }
inline native u16***** cast_u16*****(i16***** a) { a; }
inline native u16***** cast_u16*****(i16***** a) { a; }
inline native i16****** cast_i16******(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16****** cast_u16******(i16****** a) { a; }
inline native u16****** cast_u16******(i16****** a) { a; }
inline native u16****** cast_u16******(i16****** a) { a; }
inline native u16****** cast_u16******(i16****** a) { a; }
inline native u16****** cast_u16******(i16****** a) { a; }
inline native u16****** cast_u16******(i16****** a) { a; }
inline native u16 cast_u16(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16* cast_u16*(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16* cast_u16*(u16* a) { a; }
inline native u16* cast_u16*(u16* a) { a; }
inline native u16* cast_u16*(u16* a) { a; }
inline native u16* cast_u16*(u16* a) { a; }
inline native u16* cast_u16*(u16* a) { a; }
inline native u16* cast_u16*(u16* a) { a; }
inline native u16** cast_u16**(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16** cast_u16**(u16** a) { a; }
inline native u16** cast_u16**(u16** a) { a; }
inline native u16** cast_u16**(u16** a) { a; }
inline native u16** cast_u16**(u16** a) { a; }
inline native u16** cast_u16**(u16** a) { a; }
inline native u16** cast_u16**(u16** a) { a; }
inline native u16*** cast_u16***(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16*** cast_u16***(u16*** a) { a; }
inline native u16*** cast_u16***(u16*** a) { a; }
inline native u16*** cast_u16***(u16*** a) { a; }
inline native u16*** cast_u16***(u16*** a) { a; }
inline native u16*** cast_u16***(u16*** a) { a; }
inline native u16*** cast_u16***(u16*** a) { a; }
inline native u16**** cast_u16****(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16**** cast_u16****(u16**** a) { a; }
inline native u16**** cast_u16****(u16**** a) { a; }
inline native u16**** cast_u16****(u16**** a) { a; }
inline native u16**** cast_u16****(u16**** a) { a; }
inline native u16**** cast_u16****(u16**** a) { a; }
inline native u16**** cast_u16****(u16**** a) { a; }
inline native u16***** cast_u16*****(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16***** cast_u16*****(u16***** a) { a; }
inline native u16***** cast_u16*****(u16***** a) { a; }
inline native u16***** cast_u16*****(u16***** a) { a; }
inline native u16***** cast_u16*****(u16***** a) { a; }
inline native u16***** cast_u16*****(u16***** a) { a; }
inline native u16***** cast_u16*****(u16***** a) { a; }
inline native u16****** cast_u16******(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16****** cast_u16******(u16****** a) { a; }
inline native u16****** cast_u16******(u16****** a) { a; }
inline native u16****** cast_u16******(u16****** a) { a; }
inline native u16****** cast_u16******(u16****** a) { a; }
inline native u16****** cast_u16******(u16****** a) { a; }
inline native u16****** cast_u16******(u16****** a) { a; }
inline native i32 cast_i32(u16 a) { a;i32.const 0xffff;i32.and; }
inline native i32* cast_i32*(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16* cast_u16*(i32* a) { a; }
inline native u16* cast_u16*(i32* a) { a; }
inline native u16* cast_u16*(i32* a) { a; }
inline native u16* cast_u16*(i32* a) { a; }
inline native u16* cast_u16*(i32* a) { a; }
inline native u16* cast_u16*(i32* a) { a; }
inline native i32** cast_i32**(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16** cast_u16**(i32** a) { a; }
inline native u16** cast_u16**(i32** a) { a; }
inline native u16** cast_u16**(i32** a) { a; }
inline native u16** cast_u16**(i32** a) { a; }
inline native u16** cast_u16**(i32** a) { a; }
inline native u16** cast_u16**(i32** a) { a; }
inline native i32*** cast_i32***(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16*** cast_u16***(i32*** a) { a; }
inline native u16*** cast_u16***(i32*** a) { a; }
inline native u16*** cast_u16***(i32*** a) { a; }
inline native u16*** cast_u16***(i32*** a) { a; }
inline native u16*** cast_u16***(i32*** a) { a; }
inline native u16*** cast_u16***(i32*** a) { a; }
inline native i32**** cast_i32****(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16**** cast_u16****(i32**** a) { a; }
inline native u16**** cast_u16****(i32**** a) { a; }
inline native u16**** cast_u16****(i32**** a) { a; }
inline native u16**** cast_u16****(i32**** a) { a; }
inline native u16**** cast_u16****(i32**** a) { a; }
inline native u16**** cast_u16****(i32**** a) { a; }
inline native i32***** cast_i32*****(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16***** cast_u16*****(i32***** a) { a; }
inline native u16***** cast_u16*****(i32***** a) { a; }
inline native u16***** cast_u16*****(i32***** a) { a; }
inline native u16***** cast_u16*****(i32***** a) { a; }
inline native u16***** cast_u16*****(i32***** a) { a; }
inline native u16***** cast_u16*****(i32***** a) { a; }
inline native i32****** cast_i32******(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16****** cast_u16******(i32****** a) { a; }
inline native u16****** cast_u16******(i32****** a) { a; }
inline native u16****** cast_u16******(i32****** a) { a; }
inline native u16****** cast_u16******(i32****** a) { a; }
inline native u16****** cast_u16******(i32****** a) { a; }
inline native u16****** cast_u16******(i32****** a) { a; }
inline native u32 cast_u32(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u32* cast_u32*(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16* cast_u16*(u32* a) { a; }
inline native u16* cast_u16*(u32* a) { a; }
inline native u16* cast_u16*(u32* a) { a; }
inline native u16* cast_u16*(u32* a) { a; }
inline native u16* cast_u16*(u32* a) { a; }
inline native u16* cast_u16*(u32* a) { a; }
inline native u32** cast_u32**(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16** cast_u16**(u32** a) { a; }
inline native u16** cast_u16**(u32** a) { a; }
inline native u16** cast_u16**(u32** a) { a; }
inline native u16** cast_u16**(u32** a) { a; }
inline native u16** cast_u16**(u32** a) { a; }
inline native u16** cast_u16**(u32** a) { a; }
inline native u32*** cast_u32***(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16*** cast_u16***(u32*** a) { a; }
inline native u16*** cast_u16***(u32*** a) { a; }
inline native u16*** cast_u16***(u32*** a) { a; }
inline native u16*** cast_u16***(u32*** a) { a; }
inline native u16*** cast_u16***(u32*** a) { a; }
inline native u16*** cast_u16***(u32*** a) { a; }
inline native u32**** cast_u32****(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16**** cast_u16****(u32**** a) { a; }
inline native u16**** cast_u16****(u32**** a) { a; }
inline native u16**** cast_u16****(u32**** a) { a; }
inline native u16**** cast_u16****(u32**** a) { a; }
inline native u16**** cast_u16****(u32**** a) { a; }
inline native u16**** cast_u16****(u32**** a) { a; }
inline native u32***** cast_u32*****(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16***** cast_u16*****(u32***** a) { a; }
inline native u16***** cast_u16*****(u32***** a) { a; }
inline native u16***** cast_u16*****(u32***** a) { a; }
inline native u16***** cast_u16*****(u32***** a) { a; }
inline native u16***** cast_u16*****(u32***** a) { a; }
inline native u16***** cast_u16*****(u32***** a) { a; }
inline native u32****** cast_u32******(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16****** cast_u16******(u32****** a) { a; }
inline native u16****** cast_u16******(u32****** a) { a; }
inline native u16****** cast_u16******(u32****** a) { a; }
inline native u16****** cast_u16******(u32****** a) { a; }
inline native u16****** cast_u16******(u32****** a) { a; }
inline native u16****** cast_u16******(u32****** a) { a; }
inline native i64 cast_i64(u16 a) { a;i32.const 0xffff;i32.and;i64.extend_i32_s; }
inline native i64* cast_i64*(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16* cast_u16*(i64* a) { a; }
inline native u16* cast_u16*(i64* a) { a; }
inline native u16* cast_u16*(i64* a) { a; }
inline native u16* cast_u16*(i64* a) { a; }
inline native u16* cast_u16*(i64* a) { a; }
inline native u16* cast_u16*(i64* a) { a; }
inline native i64** cast_i64**(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16** cast_u16**(i64** a) { a; }
inline native u16** cast_u16**(i64** a) { a; }
inline native u16** cast_u16**(i64** a) { a; }
inline native u16** cast_u16**(i64** a) { a; }
inline native u16** cast_u16**(i64** a) { a; }
inline native u16** cast_u16**(i64** a) { a; }
inline native i64*** cast_i64***(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16*** cast_u16***(i64*** a) { a; }
inline native u16*** cast_u16***(i64*** a) { a; }
inline native u16*** cast_u16***(i64*** a) { a; }
inline native u16*** cast_u16***(i64*** a) { a; }
inline native u16*** cast_u16***(i64*** a) { a; }
inline native u16*** cast_u16***(i64*** a) { a; }
inline native i64**** cast_i64****(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16**** cast_u16****(i64**** a) { a; }
inline native u16**** cast_u16****(i64**** a) { a; }
inline native u16**** cast_u16****(i64**** a) { a; }
inline native u16**** cast_u16****(i64**** a) { a; }
inline native u16**** cast_u16****(i64**** a) { a; }
inline native u16**** cast_u16****(i64**** a) { a; }
inline native i64***** cast_i64*****(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16***** cast_u16*****(i64***** a) { a; }
inline native u16***** cast_u16*****(i64***** a) { a; }
inline native u16***** cast_u16*****(i64***** a) { a; }
inline native u16***** cast_u16*****(i64***** a) { a; }
inline native u16***** cast_u16*****(i64***** a) { a; }
inline native u16***** cast_u16*****(i64***** a) { a; }
inline native i64****** cast_i64******(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16****** cast_u16******(i64****** a) { a; }
inline native u16****** cast_u16******(i64****** a) { a; }
inline native u16****** cast_u16******(i64****** a) { a; }
inline native u16****** cast_u16******(i64****** a) { a; }
inline native u16****** cast_u16******(i64****** a) { a; }
inline native u16****** cast_u16******(i64****** a) { a; }
inline native u64 cast_u64(u16 a) { a;i32.const 0xffff;i32.and;i64.extend_i32_u; }
inline native u64* cast_u64*(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16* cast_u16*(u64* a) { a; }
inline native u16* cast_u16*(u64* a) { a; }
inline native u16* cast_u16*(u64* a) { a; }
inline native u16* cast_u16*(u64* a) { a; }
inline native u16* cast_u16*(u64* a) { a; }
inline native u16* cast_u16*(u64* a) { a; }
inline native u64** cast_u64**(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16** cast_u16**(u64** a) { a; }
inline native u16** cast_u16**(u64** a) { a; }
inline native u16** cast_u16**(u64** a) { a; }
inline native u16** cast_u16**(u64** a) { a; }
inline native u16** cast_u16**(u64** a) { a; }
inline native u16** cast_u16**(u64** a) { a; }
inline native u64*** cast_u64***(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16*** cast_u16***(u64*** a) { a; }
inline native u16*** cast_u16***(u64*** a) { a; }
inline native u16*** cast_u16***(u64*** a) { a; }
inline native u16*** cast_u16***(u64*** a) { a; }
inline native u16*** cast_u16***(u64*** a) { a; }
inline native u16*** cast_u16***(u64*** a) { a; }
inline native u64**** cast_u64****(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16**** cast_u16****(u64**** a) { a; }
inline native u16**** cast_u16****(u64**** a) { a; }
inline native u16**** cast_u16****(u64**** a) { a; }
inline native u16**** cast_u16****(u64**** a) { a; }
inline native u16**** cast_u16****(u64**** a) { a; }
inline native u16**** cast_u16****(u64**** a) { a; }
inline native u64***** cast_u64*****(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16***** cast_u16*****(u64***** a) { a; }
inline native u16***** cast_u16*****(u64***** a) { a; }
inline native u16***** cast_u16*****(u64***** a) { a; }
inline native u16***** cast_u16*****(u64***** a) { a; }
inline native u16***** cast_u16*****(u64***** a) { a; }
inline native u16***** cast_u16*****(u64***** a) { a; }
inline native u64****** cast_u64******(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16****** cast_u16******(u64****** a) { a; }
inline native u16****** cast_u16******(u64****** a) { a; }
inline native u16****** cast_u16******(u64****** a) { a; }
inline native u16****** cast_u16******(u64****** a) { a; }
inline native u16****** cast_u16******(u64****** a) { a; }
inline native u16****** cast_u16******(u64****** a) { a; }
inline native f32 cast_f32(u16 a) { a;i32.const 0xffff;i32.and;f32.convert_i32_u; }
inline native f32* cast_f32*(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16* cast_u16*(f32* a) { a; }
inline native u16* cast_u16*(f32* a) { a; }
inline native u16* cast_u16*(f32* a) { a; }
inline native u16* cast_u16*(f32* a) { a; }
inline native u16* cast_u16*(f32* a) { a; }
inline native u16* cast_u16*(f32* a) { a; }
inline native f32** cast_f32**(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16** cast_u16**(f32** a) { a; }
inline native u16** cast_u16**(f32** a) { a; }
inline native u16** cast_u16**(f32** a) { a; }
inline native u16** cast_u16**(f32** a) { a; }
inline native u16** cast_u16**(f32** a) { a; }
inline native u16** cast_u16**(f32** a) { a; }
inline native f32*** cast_f32***(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16*** cast_u16***(f32*** a) { a; }
inline native u16*** cast_u16***(f32*** a) { a; }
inline native u16*** cast_u16***(f32*** a) { a; }
inline native u16*** cast_u16***(f32*** a) { a; }
inline native u16*** cast_u16***(f32*** a) { a; }
inline native u16*** cast_u16***(f32*** a) { a; }
inline native f32**** cast_f32****(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16**** cast_u16****(f32**** a) { a; }
inline native u16**** cast_u16****(f32**** a) { a; }
inline native u16**** cast_u16****(f32**** a) { a; }
inline native u16**** cast_u16****(f32**** a) { a; }
inline native u16**** cast_u16****(f32**** a) { a; }
inline native u16**** cast_u16****(f32**** a) { a; }
inline native f32***** cast_f32*****(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16***** cast_u16*****(f32***** a) { a; }
inline native u16***** cast_u16*****(f32***** a) { a; }
inline native u16***** cast_u16*****(f32***** a) { a; }
inline native u16***** cast_u16*****(f32***** a) { a; }
inline native u16***** cast_u16*****(f32***** a) { a; }
inline native u16***** cast_u16*****(f32***** a) { a; }
inline native f32****** cast_f32******(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16****** cast_u16******(f32****** a) { a; }
inline native u16****** cast_u16******(f32****** a) { a; }
inline native u16****** cast_u16******(f32****** a) { a; }
inline native u16****** cast_u16******(f32****** a) { a; }
inline native u16****** cast_u16******(f32****** a) { a; }
inline native u16****** cast_u16******(f32****** a) { a; }
inline native f64 cast_f64(u16 a) { a;i32.const 0xffff;i32.and;f64.convert_i32_u; }
inline native f64* cast_f64*(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16* cast_u16*(f64* a) { a; }
inline native u16* cast_u16*(f64* a) { a; }
inline native u16* cast_u16*(f64* a) { a; }
inline native u16* cast_u16*(f64* a) { a; }
inline native u16* cast_u16*(f64* a) { a; }
inline native u16* cast_u16*(f64* a) { a; }
inline native f64** cast_f64**(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16** cast_u16**(f64** a) { a; }
inline native u16** cast_u16**(f64** a) { a; }
inline native u16** cast_u16**(f64** a) { a; }
inline native u16** cast_u16**(f64** a) { a; }
inline native u16** cast_u16**(f64** a) { a; }
inline native u16** cast_u16**(f64** a) { a; }
inline native f64*** cast_f64***(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16*** cast_u16***(f64*** a) { a; }
inline native u16*** cast_u16***(f64*** a) { a; }
inline native u16*** cast_u16***(f64*** a) { a; }
inline native u16*** cast_u16***(f64*** a) { a; }
inline native u16*** cast_u16***(f64*** a) { a; }
inline native u16*** cast_u16***(f64*** a) { a; }
inline native f64**** cast_f64****(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16**** cast_u16****(f64**** a) { a; }
inline native u16**** cast_u16****(f64**** a) { a; }
inline native u16**** cast_u16****(f64**** a) { a; }
inline native u16**** cast_u16****(f64**** a) { a; }
inline native u16**** cast_u16****(f64**** a) { a; }
inline native u16**** cast_u16****(f64**** a) { a; }
inline native f64***** cast_f64*****(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16***** cast_u16*****(f64***** a) { a; }
inline native u16***** cast_u16*****(f64***** a) { a; }
inline native u16***** cast_u16*****(f64***** a) { a; }
inline native u16***** cast_u16*****(f64***** a) { a; }
inline native u16***** cast_u16*****(f64***** a) { a; }
inline native u16***** cast_u16*****(f64***** a) { a; }
inline native f64****** cast_f64******(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16****** cast_u16******(f64****** a) { a; }
inline native u16****** cast_u16******(f64****** a) { a; }
inline native u16****** cast_u16******(f64****** a) { a; }
inline native u16****** cast_u16******(f64****** a) { a; }
inline native u16****** cast_u16******(f64****** a) { a; }
inline native u16****** cast_u16******(f64****** a) { a; }
inline native i8 cast_i8(i32 a) { a;i32.extend8_s; }
inline native i8* cast_i8*(i32 a) { a; }
inline native i32* cast_i32*(i8* a) { a; }
inline native i32* cast_i32*(i8* a) { a; }
inline native i32* cast_i32*(i8* a) { a; }
inline native i32* cast_i32*(i8* a) { a; }
inline native i32* cast_i32*(i8* a) { a; }
inline native i32* cast_i32*(i8* a) { a; }
inline native i8** cast_i8**(i32 a) { a; }
inline native i32** cast_i32**(i8** a) { a; }
inline native i32** cast_i32**(i8** a) { a; }
inline native i32** cast_i32**(i8** a) { a; }
inline native i32** cast_i32**(i8** a) { a; }
inline native i32** cast_i32**(i8** a) { a; }
inline native i32** cast_i32**(i8** a) { a; }
inline native i8*** cast_i8***(i32 a) { a; }
inline native i32*** cast_i32***(i8*** a) { a; }
inline native i32*** cast_i32***(i8*** a) { a; }
inline native i32*** cast_i32***(i8*** a) { a; }
inline native i32*** cast_i32***(i8*** a) { a; }
inline native i32*** cast_i32***(i8*** a) { a; }
inline native i32*** cast_i32***(i8*** a) { a; }
inline native i8**** cast_i8****(i32 a) { a; }
inline native i32**** cast_i32****(i8**** a) { a; }
inline native i32**** cast_i32****(i8**** a) { a; }
inline native i32**** cast_i32****(i8**** a) { a; }
inline native i32**** cast_i32****(i8**** a) { a; }
inline native i32**** cast_i32****(i8**** a) { a; }
inline native i32**** cast_i32****(i8**** a) { a; }
inline native i8***** cast_i8*****(i32 a) { a; }
inline native i32***** cast_i32*****(i8***** a) { a; }
inline native i32***** cast_i32*****(i8***** a) { a; }
inline native i32***** cast_i32*****(i8***** a) { a; }
inline native i32***** cast_i32*****(i8***** a) { a; }
inline native i32***** cast_i32*****(i8***** a) { a; }
inline native i32***** cast_i32*****(i8***** a) { a; }
inline native i8****** cast_i8******(i32 a) { a; }
inline native i32****** cast_i32******(i8****** a) { a; }
inline native i32****** cast_i32******(i8****** a) { a; }
inline native i32****** cast_i32******(i8****** a) { a; }
inline native i32****** cast_i32******(i8****** a) { a; }
inline native i32****** cast_i32******(i8****** a) { a; }
inline native i32****** cast_i32******(i8****** a) { a; }
inline native u8 cast_u8(i32 a) { a;i32.const 0xff;i32.and; }
inline native u8* cast_u8*(i32 a) { a; }
inline native i32* cast_i32*(u8* a) { a; }
inline native i32* cast_i32*(u8* a) { a; }
inline native i32* cast_i32*(u8* a) { a; }
inline native i32* cast_i32*(u8* a) { a; }
inline native i32* cast_i32*(u8* a) { a; }
inline native i32* cast_i32*(u8* a) { a; }
inline native u8** cast_u8**(i32 a) { a; }
inline native i32** cast_i32**(u8** a) { a; }
inline native i32** cast_i32**(u8** a) { a; }
inline native i32** cast_i32**(u8** a) { a; }
inline native i32** cast_i32**(u8** a) { a; }
inline native i32** cast_i32**(u8** a) { a; }
inline native i32** cast_i32**(u8** a) { a; }
inline native u8*** cast_u8***(i32 a) { a; }
inline native i32*** cast_i32***(u8*** a) { a; }
inline native i32*** cast_i32***(u8*** a) { a; }
inline native i32*** cast_i32***(u8*** a) { a; }
inline native i32*** cast_i32***(u8*** a) { a; }
inline native i32*** cast_i32***(u8*** a) { a; }
inline native i32*** cast_i32***(u8*** a) { a; }
inline native u8**** cast_u8****(i32 a) { a; }
inline native i32**** cast_i32****(u8**** a) { a; }
inline native i32**** cast_i32****(u8**** a) { a; }
inline native i32**** cast_i32****(u8**** a) { a; }
inline native i32**** cast_i32****(u8**** a) { a; }
inline native i32**** cast_i32****(u8**** a) { a; }
inline native i32**** cast_i32****(u8**** a) { a; }
inline native u8***** cast_u8*****(i32 a) { a; }
inline native i32***** cast_i32*****(u8***** a) { a; }
inline native i32***** cast_i32*****(u8***** a) { a; }
inline native i32***** cast_i32*****(u8***** a) { a; }
inline native i32***** cast_i32*****(u8***** a) { a; }
inline native i32***** cast_i32*****(u8***** a) { a; }
inline native i32***** cast_i32*****(u8***** a) { a; }
inline native u8****** cast_u8******(i32 a) { a; }
inline native i32****** cast_i32******(u8****** a) { a; }
inline native i32****** cast_i32******(u8****** a) { a; }
inline native i32****** cast_i32******(u8****** a) { a; }
inline native i32****** cast_i32******(u8****** a) { a; }
inline native i32****** cast_i32******(u8****** a) { a; }
inline native i32****** cast_i32******(u8****** a) { a; }
inline native i16 cast_i16(i32 a) { a;i32.extend16_s; }
inline native i16* cast_i16*(i32 a) { a; }
inline native i32* cast_i32*(i16* a) { a; }
inline native i32* cast_i32*(i16* a) { a; }
inline native i32* cast_i32*(i16* a) { a; }
inline native i32* cast_i32*(i16* a) { a; }
inline native i32* cast_i32*(i16* a) { a; }
inline native i32* cast_i32*(i16* a) { a; }
inline native i16** cast_i16**(i32 a) { a; }
inline native i32** cast_i32**(i16** a) { a; }
inline native i32** cast_i32**(i16** a) { a; }
inline native i32** cast_i32**(i16** a) { a; }
inline native i32** cast_i32**(i16** a) { a; }
inline native i32** cast_i32**(i16** a) { a; }
inline native i32** cast_i32**(i16** a) { a; }
inline native i16*** cast_i16***(i32 a) { a; }
inline native i32*** cast_i32***(i16*** a) { a; }
inline native i32*** cast_i32***(i16*** a) { a; }
inline native i32*** cast_i32***(i16*** a) { a; }
inline native i32*** cast_i32***(i16*** a) { a; }
inline native i32*** cast_i32***(i16*** a) { a; }
inline native i32*** cast_i32***(i16*** a) { a; }
inline native i16**** cast_i16****(i32 a) { a; }
inline native i32**** cast_i32****(i16**** a) { a; }
inline native i32**** cast_i32****(i16**** a) { a; }
inline native i32**** cast_i32****(i16**** a) { a; }
inline native i32**** cast_i32****(i16**** a) { a; }
inline native i32**** cast_i32****(i16**** a) { a; }
inline native i32**** cast_i32****(i16**** a) { a; }
inline native i16***** cast_i16*****(i32 a) { a; }
inline native i32***** cast_i32*****(i16***** a) { a; }
inline native i32***** cast_i32*****(i16***** a) { a; }
inline native i32***** cast_i32*****(i16***** a) { a; }
inline native i32***** cast_i32*****(i16***** a) { a; }
inline native i32***** cast_i32*****(i16***** a) { a; }
inline native i32***** cast_i32*****(i16***** a) { a; }
inline native i16****** cast_i16******(i32 a) { a; }
inline native i32****** cast_i32******(i16****** a) { a; }
inline native i32****** cast_i32******(i16****** a) { a; }
inline native i32****** cast_i32******(i16****** a) { a; }
inline native i32****** cast_i32******(i16****** a) { a; }
inline native i32****** cast_i32******(i16****** a) { a; }
inline native i32****** cast_i32******(i16****** a) { a; }
inline native u16 cast_u16(i32 a) { a;i32.const 0xffff;i32.and; }
inline native u16* cast_u16*(i32 a) { a; }
inline native i32* cast_i32*(u16* a) { a; }
inline native i32* cast_i32*(u16* a) { a; }
inline native i32* cast_i32*(u16* a) { a; }
inline native i32* cast_i32*(u16* a) { a; }
inline native i32* cast_i32*(u16* a) { a; }
inline native i32* cast_i32*(u16* a) { a; }
inline native u16** cast_u16**(i32 a) { a; }
inline native i32** cast_i32**(u16** a) { a; }
inline native i32** cast_i32**(u16** a) { a; }
inline native i32** cast_i32**(u16** a) { a; }
inline native i32** cast_i32**(u16** a) { a; }
inline native i32** cast_i32**(u16** a) { a; }
inline native i32** cast_i32**(u16** a) { a; }
inline native u16*** cast_u16***(i32 a) { a; }
inline native i32*** cast_i32***(u16*** a) { a; }
inline native i32*** cast_i32***(u16*** a) { a; }
inline native i32*** cast_i32***(u16*** a) { a; }
inline native i32*** cast_i32***(u16*** a) { a; }
inline native i32*** cast_i32***(u16*** a) { a; }
inline native i32*** cast_i32***(u16*** a) { a; }
inline native u16**** cast_u16****(i32 a) { a; }
inline native i32**** cast_i32****(u16**** a) { a; }
inline native i32**** cast_i32****(u16**** a) { a; }
inline native i32**** cast_i32****(u16**** a) { a; }
inline native i32**** cast_i32****(u16**** a) { a; }
inline native i32**** cast_i32****(u16**** a) { a; }
inline native i32**** cast_i32****(u16**** a) { a; }
inline native u16***** cast_u16*****(i32 a) { a; }
inline native i32***** cast_i32*****(u16***** a) { a; }
inline native i32***** cast_i32*****(u16***** a) { a; }
inline native i32***** cast_i32*****(u16***** a) { a; }
inline native i32***** cast_i32*****(u16***** a) { a; }
inline native i32***** cast_i32*****(u16***** a) { a; }
inline native i32***** cast_i32*****(u16***** a) { a; }
inline native u16****** cast_u16******(i32 a) { a; }
inline native i32****** cast_i32******(u16****** a) { a; }
inline native i32****** cast_i32******(u16****** a) { a; }
inline native i32****** cast_i32******(u16****** a) { a; }
inline native i32****** cast_i32******(u16****** a) { a; }
inline native i32****** cast_i32******(u16****** a) { a; }
inline native i32****** cast_i32******(u16****** a) { a; }
inline native i32 cast_i32(i32 a) { a; }
inline native i32* cast_i32*(i32 a) { a; }
inline native i32* cast_i32*(i32* a) { a; }
inline native i32* cast_i32*(i32* a) { a; }
inline native i32* cast_i32*(i32* a) { a; }
inline native i32* cast_i32*(i32* a) { a; }
inline native i32* cast_i32*(i32* a) { a; }
inline native i32* cast_i32*(i32* a) { a; }
inline native i32** cast_i32**(i32 a) { a; }
inline native i32** cast_i32**(i32** a) { a; }
inline native i32** cast_i32**(i32** a) { a; }
inline native i32** cast_i32**(i32** a) { a; }
inline native i32** cast_i32**(i32** a) { a; }
inline native i32** cast_i32**(i32** a) { a; }
inline native i32** cast_i32**(i32** a) { a; }
inline native i32*** cast_i32***(i32 a) { a; }
inline native i32*** cast_i32***(i32*** a) { a; }
inline native i32*** cast_i32***(i32*** a) { a; }
inline native i32*** cast_i32***(i32*** a) { a; }
inline native i32*** cast_i32***(i32*** a) { a; }
inline native i32*** cast_i32***(i32*** a) { a; }
inline native i32*** cast_i32***(i32*** a) { a; }
inline native i32**** cast_i32****(i32 a) { a; }
inline native i32**** cast_i32****(i32**** a) { a; }
inline native i32**** cast_i32****(i32**** a) { a; }
inline native i32**** cast_i32****(i32**** a) { a; }
inline native i32**** cast_i32****(i32**** a) { a; }
inline native i32**** cast_i32****(i32**** a) { a; }
inline native i32**** cast_i32****(i32**** a) { a; }
inline native i32***** cast_i32*****(i32 a) { a; }
inline native i32***** cast_i32*****(i32***** a) { a; }
inline native i32***** cast_i32*****(i32***** a) { a; }
inline native i32***** cast_i32*****(i32***** a) { a; }
inline native i32***** cast_i32*****(i32***** a) { a; }
inline native i32***** cast_i32*****(i32***** a) { a; }
inline native i32***** cast_i32*****(i32***** a) { a; }
inline native i32****** cast_i32******(i32 a) { a; }
inline native i32****** cast_i32******(i32****** a) { a; }
inline native i32****** cast_i32******(i32****** a) { a; }
inline native i32****** cast_i32******(i32****** a) { a; }
inline native i32****** cast_i32******(i32****** a) { a; }
inline native i32****** cast_i32******(i32****** a) { a; }
inline native i32****** cast_i32******(i32****** a) { a; }
inline native u32 cast_u32(i32 a) { a; }
inline native u32* cast_u32*(i32 a) { a; }
inline native i32* cast_i32*(u32* a) { a; }
inline native i32* cast_i32*(u32* a) { a; }
inline native i32* cast_i32*(u32* a) { a; }
inline native i32* cast_i32*(u32* a) { a; }
inline native i32* cast_i32*(u32* a) { a; }
inline native i32* cast_i32*(u32* a) { a; }
inline native u32** cast_u32**(i32 a) { a; }
inline native i32** cast_i32**(u32** a) { a; }
inline native i32** cast_i32**(u32** a) { a; }
inline native i32** cast_i32**(u32** a) { a; }
inline native i32** cast_i32**(u32** a) { a; }
inline native i32** cast_i32**(u32** a) { a; }
inline native i32** cast_i32**(u32** a) { a; }
inline native u32*** cast_u32***(i32 a) { a; }
inline native i32*** cast_i32***(u32*** a) { a; }
inline native i32*** cast_i32***(u32*** a) { a; }
inline native i32*** cast_i32***(u32*** a) { a; }
inline native i32*** cast_i32***(u32*** a) { a; }
inline native i32*** cast_i32***(u32*** a) { a; }
inline native i32*** cast_i32***(u32*** a) { a; }
inline native u32**** cast_u32****(i32 a) { a; }
inline native i32**** cast_i32****(u32**** a) { a; }
inline native i32**** cast_i32****(u32**** a) { a; }
inline native i32**** cast_i32****(u32**** a) { a; }
inline native i32**** cast_i32****(u32**** a) { a; }
inline native i32**** cast_i32****(u32**** a) { a; }
inline native i32**** cast_i32****(u32**** a) { a; }
inline native u32***** cast_u32*****(i32 a) { a; }
inline native i32***** cast_i32*****(u32***** a) { a; }
inline native i32***** cast_i32*****(u32***** a) { a; }
inline native i32***** cast_i32*****(u32***** a) { a; }
inline native i32***** cast_i32*****(u32***** a) { a; }
inline native i32***** cast_i32*****(u32***** a) { a; }
inline native i32***** cast_i32*****(u32***** a) { a; }
inline native u32****** cast_u32******(i32 a) { a; }
inline native i32****** cast_i32******(u32****** a) { a; }
inline native i32****** cast_i32******(u32****** a) { a; }
inline native i32****** cast_i32******(u32****** a) { a; }
inline native i32****** cast_i32******(u32****** a) { a; }
inline native i32****** cast_i32******(u32****** a) { a; }
inline native i32****** cast_i32******(u32****** a) { a; }
inline native i64 cast_i64(i32 a) { a;i64.extend_i32_s; }
inline native i64* cast_i64*(i32 a) { a; }
inline native i32* cast_i32*(i64* a) { a; }
inline native i32* cast_i32*(i64* a) { a; }
inline native i32* cast_i32*(i64* a) { a; }
inline native i32* cast_i32*(i64* a) { a; }
inline native i32* cast_i32*(i64* a) { a; }
inline native i32* cast_i32*(i64* a) { a; }
inline native i64** cast_i64**(i32 a) { a; }
inline native i32** cast_i32**(i64** a) { a; }
inline native i32** cast_i32**(i64** a) { a; }
inline native i32** cast_i32**(i64** a) { a; }
inline native i32** cast_i32**(i64** a) { a; }
inline native i32** cast_i32**(i64** a) { a; }
inline native i32** cast_i32**(i64** a) { a; }
inline native i64*** cast_i64***(i32 a) { a; }
inline native i32*** cast_i32***(i64*** a) { a; }
inline native i32*** cast_i32***(i64*** a) { a; }
inline native i32*** cast_i32***(i64*** a) { a; }
inline native i32*** cast_i32***(i64*** a) { a; }
inline native i32*** cast_i32***(i64*** a) { a; }
inline native i32*** cast_i32***(i64*** a) { a; }
inline native i64**** cast_i64****(i32 a) { a; }
inline native i32**** cast_i32****(i64**** a) { a; }
inline native i32**** cast_i32****(i64**** a) { a; }
inline native i32**** cast_i32****(i64**** a) { a; }
inline native i32**** cast_i32****(i64**** a) { a; }
inline native i32**** cast_i32****(i64**** a) { a; }
inline native i32**** cast_i32****(i64**** a) { a; }
inline native i64***** cast_i64*****(i32 a) { a; }
inline native i32***** cast_i32*****(i64***** a) { a; }
inline native i32***** cast_i32*****(i64***** a) { a; }
inline native i32***** cast_i32*****(i64***** a) { a; }
inline native i32***** cast_i32*****(i64***** a) { a; }
inline native i32***** cast_i32*****(i64***** a) { a; }
inline native i32***** cast_i32*****(i64***** a) { a; }
inline native i64****** cast_i64******(i32 a) { a; }
inline native i32****** cast_i32******(i64****** a) { a; }
inline native i32****** cast_i32******(i64****** a) { a; }
inline native i32****** cast_i32******(i64****** a) { a; }
inline native i32****** cast_i32******(i64****** a) { a; }
inline native i32****** cast_i32******(i64****** a) { a; }
inline native i32****** cast_i32******(i64****** a) { a; }
inline native u64 cast_u64(i32 a) { a;i64.extend_i32_u; }
inline native u64* cast_u64*(i32 a) { a; }
inline native i32* cast_i32*(u64* a) { a; }
inline native i32* cast_i32*(u64* a) { a; }
inline native i32* cast_i32*(u64* a) { a; }
inline native i32* cast_i32*(u64* a) { a; }
inline native i32* cast_i32*(u64* a) { a; }
inline native i32* cast_i32*(u64* a) { a; }
inline native u64** cast_u64**(i32 a) { a; }
inline native i32** cast_i32**(u64** a) { a; }
inline native i32** cast_i32**(u64** a) { a; }
inline native i32** cast_i32**(u64** a) { a; }
inline native i32** cast_i32**(u64** a) { a; }
inline native i32** cast_i32**(u64** a) { a; }
inline native i32** cast_i32**(u64** a) { a; }
inline native u64*** cast_u64***(i32 a) { a; }
inline native i32*** cast_i32***(u64*** a) { a; }
inline native i32*** cast_i32***(u64*** a) { a; }
inline native i32*** cast_i32***(u64*** a) { a; }
inline native i32*** cast_i32***(u64*** a) { a; }
inline native i32*** cast_i32***(u64*** a) { a; }
inline native i32*** cast_i32***(u64*** a) { a; }
inline native u64**** cast_u64****(i32 a) { a; }
inline native i32**** cast_i32****(u64**** a) { a; }
inline native i32**** cast_i32****(u64**** a) { a; }
inline native i32**** cast_i32****(u64**** a) { a; }
inline native i32**** cast_i32****(u64**** a) { a; }
inline native i32**** cast_i32****(u64**** a) { a; }
inline native i32**** cast_i32****(u64**** a) { a; }
inline native u64***** cast_u64*****(i32 a) { a; }
inline native i32***** cast_i32*****(u64***** a) { a; }
inline native i32***** cast_i32*****(u64***** a) { a; }
inline native i32***** cast_i32*****(u64***** a) { a; }
inline native i32***** cast_i32*****(u64***** a) { a; }
inline native i32***** cast_i32*****(u64***** a) { a; }
inline native i32***** cast_i32*****(u64***** a) { a; }
inline native u64****** cast_u64******(i32 a) { a; }
inline native i32****** cast_i32******(u64****** a) { a; }
inline native i32****** cast_i32******(u64****** a) { a; }
inline native i32****** cast_i32******(u64****** a) { a; }
inline native i32****** cast_i32******(u64****** a) { a; }
inline native i32****** cast_i32******(u64****** a) { a; }
inline native i32****** cast_i32******(u64****** a) { a; }
inline native f32 cast_f32(i32 a) { a;f32.convert_i32_s; }
inline native f32* cast_f32*(i32 a) { a; }
inline native i32* cast_i32*(f32* a) { a; }
inline native i32* cast_i32*(f32* a) { a; }
inline native i32* cast_i32*(f32* a) { a; }
inline native i32* cast_i32*(f32* a) { a; }
inline native i32* cast_i32*(f32* a) { a; }
inline native i32* cast_i32*(f32* a) { a; }
inline native f32** cast_f32**(i32 a) { a; }
inline native i32** cast_i32**(f32** a) { a; }
inline native i32** cast_i32**(f32** a) { a; }
inline native i32** cast_i32**(f32** a) { a; }
inline native i32** cast_i32**(f32** a) { a; }
inline native i32** cast_i32**(f32** a) { a; }
inline native i32** cast_i32**(f32** a) { a; }
inline native f32*** cast_f32***(i32 a) { a; }
inline native i32*** cast_i32***(f32*** a) { a; }
inline native i32*** cast_i32***(f32*** a) { a; }
inline native i32*** cast_i32***(f32*** a) { a; }
inline native i32*** cast_i32***(f32*** a) { a; }
inline native i32*** cast_i32***(f32*** a) { a; }
inline native i32*** cast_i32***(f32*** a) { a; }
inline native f32**** cast_f32****(i32 a) { a; }
inline native i32**** cast_i32****(f32**** a) { a; }
inline native i32**** cast_i32****(f32**** a) { a; }
inline native i32**** cast_i32****(f32**** a) { a; }
inline native i32**** cast_i32****(f32**** a) { a; }
inline native i32**** cast_i32****(f32**** a) { a; }
inline native i32**** cast_i32****(f32**** a) { a; }
inline native f32***** cast_f32*****(i32 a) { a; }
inline native i32***** cast_i32*****(f32***** a) { a; }
inline native i32***** cast_i32*****(f32***** a) { a; }
inline native i32***** cast_i32*****(f32***** a) { a; }
inline native i32***** cast_i32*****(f32***** a) { a; }
inline native i32***** cast_i32*****(f32***** a) { a; }
inline native i32***** cast_i32*****(f32***** a) { a; }
inline native f32****** cast_f32******(i32 a) { a; }
inline native i32****** cast_i32******(f32****** a) { a; }
inline native i32****** cast_i32******(f32****** a) { a; }
inline native i32****** cast_i32******(f32****** a) { a; }
inline native i32****** cast_i32******(f32****** a) { a; }
inline native i32****** cast_i32******(f32****** a) { a; }
inline native i32****** cast_i32******(f32****** a) { a; }
inline native f64 cast_f64(i32 a) { a;f64.convert_i32_s; }
inline native f64* cast_f64*(i32 a) { a; }
inline native i32* cast_i32*(f64* a) { a; }
inline native i32* cast_i32*(f64* a) { a; }
inline native i32* cast_i32*(f64* a) { a; }
inline native i32* cast_i32*(f64* a) { a; }
inline native i32* cast_i32*(f64* a) { a; }
inline native i32* cast_i32*(f64* a) { a; }
inline native f64** cast_f64**(i32 a) { a; }
inline native i32** cast_i32**(f64** a) { a; }
inline native i32** cast_i32**(f64** a) { a; }
inline native i32** cast_i32**(f64** a) { a; }
inline native i32** cast_i32**(f64** a) { a; }
inline native i32** cast_i32**(f64** a) { a; }
inline native i32** cast_i32**(f64** a) { a; }
inline native f64*** cast_f64***(i32 a) { a; }
inline native i32*** cast_i32***(f64*** a) { a; }
inline native i32*** cast_i32***(f64*** a) { a; }
inline native i32*** cast_i32***(f64*** a) { a; }
inline native i32*** cast_i32***(f64*** a) { a; }
inline native i32*** cast_i32***(f64*** a) { a; }
inline native i32*** cast_i32***(f64*** a) { a; }
inline native f64**** cast_f64****(i32 a) { a; }
inline native i32**** cast_i32****(f64**** a) { a; }
inline native i32**** cast_i32****(f64**** a) { a; }
inline native i32**** cast_i32****(f64**** a) { a; }
inline native i32**** cast_i32****(f64**** a) { a; }
inline native i32**** cast_i32****(f64**** a) { a; }
inline native i32**** cast_i32****(f64**** a) { a; }
inline native f64***** cast_f64*****(i32 a) { a; }
inline native i32***** cast_i32*****(f64***** a) { a; }
inline native i32***** cast_i32*****(f64***** a) { a; }
inline native i32***** cast_i32*****(f64***** a) { a; }
inline native i32***** cast_i32*****(f64***** a) { a; }
inline native i32***** cast_i32*****(f64***** a) { a; }
inline native i32***** cast_i32*****(f64***** a) { a; }
inline native f64****** cast_f64******(i32 a) { a; }
inline native i32****** cast_i32******(f64****** a) { a; }
inline native i32****** cast_i32******(f64****** a) { a; }
inline native i32****** cast_i32******(f64****** a) { a; }
inline native i32****** cast_i32******(f64****** a) { a; }
inline native i32****** cast_i32******(f64****** a) { a; }
inline native i32****** cast_i32******(f64****** a) { a; }
inline native i8 cast_i8(u32 a) { a;i32.extend8_s; }
inline native i8* cast_i8*(u32 a) { a; }
inline native u32* cast_u32*(i8* a) { a; }
inline native u32* cast_u32*(i8* a) { a; }
inline native u32* cast_u32*(i8* a) { a; }
inline native u32* cast_u32*(i8* a) { a; }
inline native u32* cast_u32*(i8* a) { a; }
inline native u32* cast_u32*(i8* a) { a; }
inline native i8** cast_i8**(u32 a) { a; }
inline native u32** cast_u32**(i8** a) { a; }
inline native u32** cast_u32**(i8** a) { a; }
inline native u32** cast_u32**(i8** a) { a; }
inline native u32** cast_u32**(i8** a) { a; }
inline native u32** cast_u32**(i8** a) { a; }
inline native u32** cast_u32**(i8** a) { a; }
inline native i8*** cast_i8***(u32 a) { a; }
inline native u32*** cast_u32***(i8*** a) { a; }
inline native u32*** cast_u32***(i8*** a) { a; }
inline native u32*** cast_u32***(i8*** a) { a; }
inline native u32*** cast_u32***(i8*** a) { a; }
inline native u32*** cast_u32***(i8*** a) { a; }
inline native u32*** cast_u32***(i8*** a) { a; }
inline native i8**** cast_i8****(u32 a) { a; }
inline native u32**** cast_u32****(i8**** a) { a; }
inline native u32**** cast_u32****(i8**** a) { a; }
inline native u32**** cast_u32****(i8**** a) { a; }
inline native u32**** cast_u32****(i8**** a) { a; }
inline native u32**** cast_u32****(i8**** a) { a; }
inline native u32**** cast_u32****(i8**** a) { a; }
inline native i8***** cast_i8*****(u32 a) { a; }
inline native u32***** cast_u32*****(i8***** a) { a; }
inline native u32***** cast_u32*****(i8***** a) { a; }
inline native u32***** cast_u32*****(i8***** a) { a; }
inline native u32***** cast_u32*****(i8***** a) { a; }
inline native u32***** cast_u32*****(i8***** a) { a; }
inline native u32***** cast_u32*****(i8***** a) { a; }
inline native i8****** cast_i8******(u32 a) { a; }
inline native u32****** cast_u32******(i8****** a) { a; }
inline native u32****** cast_u32******(i8****** a) { a; }
inline native u32****** cast_u32******(i8****** a) { a; }
inline native u32****** cast_u32******(i8****** a) { a; }
inline native u32****** cast_u32******(i8****** a) { a; }
inline native u32****** cast_u32******(i8****** a) { a; }
inline native u8 cast_u8(u32 a) { a;i32.const 0xff;i32.and; }
inline native u8* cast_u8*(u32 a) { a; }
inline native u32* cast_u32*(u8* a) { a; }
inline native u32* cast_u32*(u8* a) { a; }
inline native u32* cast_u32*(u8* a) { a; }
inline native u32* cast_u32*(u8* a) { a; }
inline native u32* cast_u32*(u8* a) { a; }
inline native u32* cast_u32*(u8* a) { a; }
inline native u8** cast_u8**(u32 a) { a; }
inline native u32** cast_u32**(u8** a) { a; }
inline native u32** cast_u32**(u8** a) { a; }
inline native u32** cast_u32**(u8** a) { a; }
inline native u32** cast_u32**(u8** a) { a; }
inline native u32** cast_u32**(u8** a) { a; }
inline native u32** cast_u32**(u8** a) { a; }
inline native u8*** cast_u8***(u32 a) { a; }
inline native u32*** cast_u32***(u8*** a) { a; }
inline native u32*** cast_u32***(u8*** a) { a; }
inline native u32*** cast_u32***(u8*** a) { a; }
inline native u32*** cast_u32***(u8*** a) { a; }
inline native u32*** cast_u32***(u8*** a) { a; }
inline native u32*** cast_u32***(u8*** a) { a; }
inline native u8**** cast_u8****(u32 a) { a; }
inline native u32**** cast_u32****(u8**** a) { a; }
inline native u32**** cast_u32****(u8**** a) { a; }
inline native u32**** cast_u32****(u8**** a) { a; }
inline native u32**** cast_u32****(u8**** a) { a; }
inline native u32**** cast_u32****(u8**** a) { a; }
inline native u32**** cast_u32****(u8**** a) { a; }
inline native u8***** cast_u8*****(u32 a) { a; }
inline native u32***** cast_u32*****(u8***** a) { a; }
inline native u32***** cast_u32*****(u8***** a) { a; }
inline native u32***** cast_u32*****(u8***** a) { a; }
inline native u32***** cast_u32*****(u8***** a) { a; }
inline native u32***** cast_u32*****(u8***** a) { a; }
inline native u32***** cast_u32*****(u8***** a) { a; }
inline native u8****** cast_u8******(u32 a) { a; }
inline native u32****** cast_u32******(u8****** a) { a; }
inline native u32****** cast_u32******(u8****** a) { a; }
inline native u32****** cast_u32******(u8****** a) { a; }
inline native u32****** cast_u32******(u8****** a) { a; }
inline native u32****** cast_u32******(u8****** a) { a; }
inline native u32****** cast_u32******(u8****** a) { a; }
inline native i16 cast_i16(u32 a) { a;i32.extend16_s; }
inline native i16* cast_i16*(u32 a) { a; }
inline native u32* cast_u32*(i16* a) { a; }
inline native u32* cast_u32*(i16* a) { a; }
inline native u32* cast_u32*(i16* a) { a; }
inline native u32* cast_u32*(i16* a) { a; }
inline native u32* cast_u32*(i16* a) { a; }
inline native u32* cast_u32*(i16* a) { a; }
inline native i16** cast_i16**(u32 a) { a; }
inline native u32** cast_u32**(i16** a) { a; }
inline native u32** cast_u32**(i16** a) { a; }
inline native u32** cast_u32**(i16** a) { a; }
inline native u32** cast_u32**(i16** a) { a; }
inline native u32** cast_u32**(i16** a) { a; }
inline native u32** cast_u32**(i16** a) { a; }
inline native i16*** cast_i16***(u32 a) { a; }
inline native u32*** cast_u32***(i16*** a) { a; }
inline native u32*** cast_u32***(i16*** a) { a; }
inline native u32*** cast_u32***(i16*** a) { a; }
inline native u32*** cast_u32***(i16*** a) { a; }
inline native u32*** cast_u32***(i16*** a) { a; }
inline native u32*** cast_u32***(i16*** a) { a; }
inline native i16**** cast_i16****(u32 a) { a; }
inline native u32**** cast_u32****(i16**** a) { a; }
inline native u32**** cast_u32****(i16**** a) { a; }
inline native u32**** cast_u32****(i16**** a) { a; }
inline native u32**** cast_u32****(i16**** a) { a; }
inline native u32**** cast_u32****(i16**** a) { a; }
inline native u32**** cast_u32****(i16**** a) { a; }
inline native i16***** cast_i16*****(u32 a) { a; }
inline native u32***** cast_u32*****(i16***** a) { a; }
inline native u32***** cast_u32*****(i16***** a) { a; }
inline native u32***** cast_u32*****(i16***** a) { a; }
inline native u32***** cast_u32*****(i16***** a) { a; }
inline native u32***** cast_u32*****(i16***** a) { a; }
inline native u32***** cast_u32*****(i16***** a) { a; }
inline native i16****** cast_i16******(u32 a) { a; }
inline native u32****** cast_u32******(i16****** a) { a; }
inline native u32****** cast_u32******(i16****** a) { a; }
inline native u32****** cast_u32******(i16****** a) { a; }
inline native u32****** cast_u32******(i16****** a) { a; }
inline native u32****** cast_u32******(i16****** a) { a; }
inline native u32****** cast_u32******(i16****** a) { a; }
inline native u16 cast_u16(u32 a) { a;i32.const 0xffff;i32.and; }
inline native u16* cast_u16*(u32 a) { a; }
inline native u32* cast_u32*(u16* a) { a; }
inline native u32* cast_u32*(u16* a) { a; }
inline native u32* cast_u32*(u16* a) { a; }
inline native u32* cast_u32*(u16* a) { a; }
inline native u32* cast_u32*(u16* a) { a; }
inline native u32* cast_u32*(u16* a) { a; }
inline native u16** cast_u16**(u32 a) { a; }
inline native u32** cast_u32**(u16** a) { a; }
inline native u32** cast_u32**(u16** a) { a; }
inline native u32** cast_u32**(u16** a) { a; }
inline native u32** cast_u32**(u16** a) { a; }
inline native u32** cast_u32**(u16** a) { a; }
inline native u32** cast_u32**(u16** a) { a; }
inline native u16*** cast_u16***(u32 a) { a; }
inline native u32*** cast_u32***(u16*** a) { a; }
inline native u32*** cast_u32***(u16*** a) { a; }
inline native u32*** cast_u32***(u16*** a) { a; }
inline native u32*** cast_u32***(u16*** a) { a; }
inline native u32*** cast_u32***(u16*** a) { a; }
inline native u32*** cast_u32***(u16*** a) { a; }
inline native u16**** cast_u16****(u32 a) { a; }
inline native u32**** cast_u32****(u16**** a) { a; }
inline native u32**** cast_u32****(u16**** a) { a; }
inline native u32**** cast_u32****(u16**** a) { a; }
inline native u32**** cast_u32****(u16**** a) { a; }
inline native u32**** cast_u32****(u16**** a) { a; }
inline native u32**** cast_u32****(u16**** a) { a; }
inline native u16***** cast_u16*****(u32 a) { a; }
inline native u32***** cast_u32*****(u16***** a) { a; }
inline native u32***** cast_u32*****(u16***** a) { a; }
inline native u32***** cast_u32*****(u16***** a) { a; }
inline native u32***** cast_u32*****(u16***** a) { a; }
inline native u32***** cast_u32*****(u16***** a) { a; }
inline native u32***** cast_u32*****(u16***** a) { a; }
inline native u16****** cast_u16******(u32 a) { a; }
inline native u32****** cast_u32******(u16****** a) { a; }
inline native u32****** cast_u32******(u16****** a) { a; }
inline native u32****** cast_u32******(u16****** a) { a; }
inline native u32****** cast_u32******(u16****** a) { a; }
inline native u32****** cast_u32******(u16****** a) { a; }
inline native u32****** cast_u32******(u16****** a) { a; }
inline native i32 cast_i32(u32 a) { a; }
inline native i32* cast_i32*(u32 a) { a; }
inline native u32* cast_u32*(i32* a) { a; }
inline native u32* cast_u32*(i32* a) { a; }
inline native u32* cast_u32*(i32* a) { a; }
inline native u32* cast_u32*(i32* a) { a; }
inline native u32* cast_u32*(i32* a) { a; }
inline native u32* cast_u32*(i32* a) { a; }
inline native i32** cast_i32**(u32 a) { a; }
inline native u32** cast_u32**(i32** a) { a; }
inline native u32** cast_u32**(i32** a) { a; }
inline native u32** cast_u32**(i32** a) { a; }
inline native u32** cast_u32**(i32** a) { a; }
inline native u32** cast_u32**(i32** a) { a; }
inline native u32** cast_u32**(i32** a) { a; }
inline native i32*** cast_i32***(u32 a) { a; }
inline native u32*** cast_u32***(i32*** a) { a; }
inline native u32*** cast_u32***(i32*** a) { a; }
inline native u32*** cast_u32***(i32*** a) { a; }
inline native u32*** cast_u32***(i32*** a) { a; }
inline native u32*** cast_u32***(i32*** a) { a; }
inline native u32*** cast_u32***(i32*** a) { a; }
inline native i32**** cast_i32****(u32 a) { a; }
inline native u32**** cast_u32****(i32**** a) { a; }
inline native u32**** cast_u32****(i32**** a) { a; }
inline native u32**** cast_u32****(i32**** a) { a; }
inline native u32**** cast_u32****(i32**** a) { a; }
inline native u32**** cast_u32****(i32**** a) { a; }
inline native u32**** cast_u32****(i32**** a) { a; }
inline native i32***** cast_i32*****(u32 a) { a; }
inline native u32***** cast_u32*****(i32***** a) { a; }
inline native u32***** cast_u32*****(i32***** a) { a; }
inline native u32***** cast_u32*****(i32***** a) { a; }
inline native u32***** cast_u32*****(i32***** a) { a; }
inline native u32***** cast_u32*****(i32***** a) { a; }
inline native u32***** cast_u32*****(i32***** a) { a; }
inline native i32****** cast_i32******(u32 a) { a; }
inline native u32****** cast_u32******(i32****** a) { a; }
inline native u32****** cast_u32******(i32****** a) { a; }
inline native u32****** cast_u32******(i32****** a) { a; }
inline native u32****** cast_u32******(i32****** a) { a; }
inline native u32****** cast_u32******(i32****** a) { a; }
inline native u32****** cast_u32******(i32****** a) { a; }
inline native u32 cast_u32(u32 a) { a; }
inline native u32* cast_u32*(u32 a) { a; }
inline native u32* cast_u32*(u32* a) { a; }
inline native u32* cast_u32*(u32* a) { a; }
inline native u32* cast_u32*(u32* a) { a; }
inline native u32* cast_u32*(u32* a) { a; }
inline native u32* cast_u32*(u32* a) { a; }
inline native u32* cast_u32*(u32* a) { a; }
inline native u32** cast_u32**(u32 a) { a; }
inline native u32** cast_u32**(u32** a) { a; }
inline native u32** cast_u32**(u32** a) { a; }
inline native u32** cast_u32**(u32** a) { a; }
inline native u32** cast_u32**(u32** a) { a; }
inline native u32** cast_u32**(u32** a) { a; }
inline native u32** cast_u32**(u32** a) { a; }
inline native u32*** cast_u32***(u32 a) { a; }
inline native u32*** cast_u32***(u32*** a) { a; }
inline native u32*** cast_u32***(u32*** a) { a; }
inline native u32*** cast_u32***(u32*** a) { a; }
inline native u32*** cast_u32***(u32*** a) { a; }
inline native u32*** cast_u32***(u32*** a) { a; }
inline native u32*** cast_u32***(u32*** a) { a; }
inline native u32**** cast_u32****(u32 a) { a; }
inline native u32**** cast_u32****(u32**** a) { a; }
inline native u32**** cast_u32****(u32**** a) { a; }
inline native u32**** cast_u32****(u32**** a) { a; }
inline native u32**** cast_u32****(u32**** a) { a; }
inline native u32**** cast_u32****(u32**** a) { a; }
inline native u32**** cast_u32****(u32**** a) { a; }
inline native u32***** cast_u32*****(u32 a) { a; }
inline native u32***** cast_u32*****(u32***** a) { a; }
inline native u32***** cast_u32*****(u32***** a) { a; }
inline native u32***** cast_u32*****(u32***** a) { a; }
inline native u32***** cast_u32*****(u32***** a) { a; }
inline native u32***** cast_u32*****(u32***** a) { a; }
inline native u32***** cast_u32*****(u32***** a) { a; }
inline native u32****** cast_u32******(u32 a) { a; }
inline native u32****** cast_u32******(u32****** a) { a; }
inline native u32****** cast_u32******(u32****** a) { a; }
inline native u32****** cast_u32******(u32****** a) { a; }
inline native u32****** cast_u32******(u32****** a) { a; }
inline native u32****** cast_u32******(u32****** a) { a; }
inline native u32****** cast_u32******(u32****** a) { a; }
inline native i64 cast_i64(u32 a) { a;i64.extend_i32_u; }
inline native i64* cast_i64*(u32 a) { a; }
inline native u32* cast_u32*(i64* a) { a; }
inline native u32* cast_u32*(i64* a) { a; }
inline native u32* cast_u32*(i64* a) { a; }
inline native u32* cast_u32*(i64* a) { a; }
inline native u32* cast_u32*(i64* a) { a; }
inline native u32* cast_u32*(i64* a) { a; }
inline native i64** cast_i64**(u32 a) { a; }
inline native u32** cast_u32**(i64** a) { a; }
inline native u32** cast_u32**(i64** a) { a; }
inline native u32** cast_u32**(i64** a) { a; }
inline native u32** cast_u32**(i64** a) { a; }
inline native u32** cast_u32**(i64** a) { a; }
inline native u32** cast_u32**(i64** a) { a; }
inline native i64*** cast_i64***(u32 a) { a; }
inline native u32*** cast_u32***(i64*** a) { a; }
inline native u32*** cast_u32***(i64*** a) { a; }
inline native u32*** cast_u32***(i64*** a) { a; }
inline native u32*** cast_u32***(i64*** a) { a; }
inline native u32*** cast_u32***(i64*** a) { a; }
inline native u32*** cast_u32***(i64*** a) { a; }
inline native i64**** cast_i64****(u32 a) { a; }
inline native u32**** cast_u32****(i64**** a) { a; }
inline native u32**** cast_u32****(i64**** a) { a; }
inline native u32**** cast_u32****(i64**** a) { a; }
inline native u32**** cast_u32****(i64**** a) { a; }
inline native u32**** cast_u32****(i64**** a) { a; }
inline native u32**** cast_u32****(i64**** a) { a; }
inline native i64***** cast_i64*****(u32 a) { a; }
inline native u32***** cast_u32*****(i64***** a) { a; }
inline native u32***** cast_u32*****(i64***** a) { a; }
inline native u32***** cast_u32*****(i64***** a) { a; }
inline native u32***** cast_u32*****(i64***** a) { a; }
inline native u32***** cast_u32*****(i64***** a) { a; }
inline native u32***** cast_u32*****(i64***** a) { a; }
inline native i64****** cast_i64******(u32 a) { a; }
inline native u32****** cast_u32******(i64****** a) { a; }
inline native u32****** cast_u32******(i64****** a) { a; }
inline native u32****** cast_u32******(i64****** a) { a; }
inline native u32****** cast_u32******(i64****** a) { a; }
inline native u32****** cast_u32******(i64****** a) { a; }
inline native u32****** cast_u32******(i64****** a) { a; }
inline native u64 cast_u64(u32 a) { a;i64.extend_i32_u; }
inline native u64* cast_u64*(u32 a) { a; }
inline native u32* cast_u32*(u64* a) { a; }
inline native u32* cast_u32*(u64* a) { a; }
inline native u32* cast_u32*(u64* a) { a; }
inline native u32* cast_u32*(u64* a) { a; }
inline native u32* cast_u32*(u64* a) { a; }
inline native u32* cast_u32*(u64* a) { a; }
inline native u64** cast_u64**(u32 a) { a; }
inline native u32** cast_u32**(u64** a) { a; }
inline native u32** cast_u32**(u64** a) { a; }
inline native u32** cast_u32**(u64** a) { a; }
inline native u32** cast_u32**(u64** a) { a; }
inline native u32** cast_u32**(u64** a) { a; }
inline native u32** cast_u32**(u64** a) { a; }
inline native u64*** cast_u64***(u32 a) { a; }
inline native u32*** cast_u32***(u64*** a) { a; }
inline native u32*** cast_u32***(u64*** a) { a; }
inline native u32*** cast_u32***(u64*** a) { a; }
inline native u32*** cast_u32***(u64*** a) { a; }
inline native u32*** cast_u32***(u64*** a) { a; }
inline native u32*** cast_u32***(u64*** a) { a; }
inline native u64**** cast_u64****(u32 a) { a; }
inline native u32**** cast_u32****(u64**** a) { a; }
inline native u32**** cast_u32****(u64**** a) { a; }
inline native u32**** cast_u32****(u64**** a) { a; }
inline native u32**** cast_u32****(u64**** a) { a; }
inline native u32**** cast_u32****(u64**** a) { a; }
inline native u32**** cast_u32****(u64**** a) { a; }
inline native u64***** cast_u64*****(u32 a) { a; }
inline native u32***** cast_u32*****(u64***** a) { a; }
inline native u32***** cast_u32*****(u64***** a) { a; }
inline native u32***** cast_u32*****(u64***** a) { a; }
inline native u32***** cast_u32*****(u64***** a) { a; }
inline native u32***** cast_u32*****(u64***** a) { a; }
inline native u32***** cast_u32*****(u64***** a) { a; }
inline native u64****** cast_u64******(u32 a) { a; }
inline native u32****** cast_u32******(u64****** a) { a; }
inline native u32****** cast_u32******(u64****** a) { a; }
inline native u32****** cast_u32******(u64****** a) { a; }
inline native u32****** cast_u32******(u64****** a) { a; }
inline native u32****** cast_u32******(u64****** a) { a; }
inline native u32****** cast_u32******(u64****** a) { a; }
inline native f32 cast_f32(u32 a) { a;f32.convert_i32_u; }
inline native f32* cast_f32*(u32 a) { a; }
inline native u32* cast_u32*(f32* a) { a; }
inline native u32* cast_u32*(f32* a) { a; }
inline native u32* cast_u32*(f32* a) { a; }
inline native u32* cast_u32*(f32* a) { a; }
inline native u32* cast_u32*(f32* a) { a; }
inline native u32* cast_u32*(f32* a) { a; }
inline native f32** cast_f32**(u32 a) { a; }
inline native u32** cast_u32**(f32** a) { a; }
inline native u32** cast_u32**(f32** a) { a; }
inline native u32** cast_u32**(f32** a) { a; }
inline native u32** cast_u32**(f32** a) { a; }
inline native u32** cast_u32**(f32** a) { a; }
inline native u32** cast_u32**(f32** a) { a; }
inline native f32*** cast_f32***(u32 a) { a; }
inline native u32*** cast_u32***(f32*** a) { a; }
inline native u32*** cast_u32***(f32*** a) { a; }
inline native u32*** cast_u32***(f32*** a) { a; }
inline native u32*** cast_u32***(f32*** a) { a; }
inline native u32*** cast_u32***(f32*** a) { a; }
inline native u32*** cast_u32***(f32*** a) { a; }
inline native f32**** cast_f32****(u32 a) { a; }
inline native u32**** cast_u32****(f32**** a) { a; }
inline native u32**** cast_u32****(f32**** a) { a; }
inline native u32**** cast_u32****(f32**** a) { a; }
inline native u32**** cast_u32****(f32**** a) { a; }
inline native u32**** cast_u32****(f32**** a) { a; }
inline native u32**** cast_u32****(f32**** a) { a; }
inline native f32***** cast_f32*****(u32 a) { a; }
inline native u32***** cast_u32*****(f32***** a) { a; }
inline native u32***** cast_u32*****(f32***** a) { a; }
inline native u32***** cast_u32*****(f32***** a) { a; }
inline native u32***** cast_u32*****(f32***** a) { a; }
inline native u32***** cast_u32*****(f32***** a) { a; }
inline native u32***** cast_u32*****(f32***** a) { a; }
inline native f32****** cast_f32******(u32 a) { a; }
inline native u32****** cast_u32******(f32****** a) { a; }
inline native u32****** cast_u32******(f32****** a) { a; }
inline native u32****** cast_u32******(f32****** a) { a; }
inline native u32****** cast_u32******(f32****** a) { a; }
inline native u32****** cast_u32******(f32****** a) { a; }
inline native u32****** cast_u32******(f32****** a) { a; }
inline native f64 cast_f64(u32 a) { a;f64.convert_i32_u; }
inline native f64* cast_f64*(u32 a) { a; }
inline native u32* cast_u32*(f64* a) { a; }
inline native u32* cast_u32*(f64* a) { a; }
inline native u32* cast_u32*(f64* a) { a; }
inline native u32* cast_u32*(f64* a) { a; }
inline native u32* cast_u32*(f64* a) { a; }
inline native u32* cast_u32*(f64* a) { a; }
inline native f64** cast_f64**(u32 a) { a; }
inline native u32** cast_u32**(f64** a) { a; }
inline native u32** cast_u32**(f64** a) { a; }
inline native u32** cast_u32**(f64** a) { a; }
inline native u32** cast_u32**(f64** a) { a; }
inline native u32** cast_u32**(f64** a) { a; }
inline native u32** cast_u32**(f64** a) { a; }
inline native f64*** cast_f64***(u32 a) { a; }
inline native u32*** cast_u32***(f64*** a) { a; }
inline native u32*** cast_u32***(f64*** a) { a; }
inline native u32*** cast_u32***(f64*** a) { a; }
inline native u32*** cast_u32***(f64*** a) { a; }
inline native u32*** cast_u32***(f64*** a) { a; }
inline native u32*** cast_u32***(f64*** a) { a; }
inline native f64**** cast_f64****(u32 a) { a; }
inline native u32**** cast_u32****(f64**** a) { a; }
inline native u32**** cast_u32****(f64**** a) { a; }
inline native u32**** cast_u32****(f64**** a) { a; }
inline native u32**** cast_u32****(f64**** a) { a; }
inline native u32**** cast_u32****(f64**** a) { a; }
inline native u32**** cast_u32****(f64**** a) { a; }
inline native f64***** cast_f64*****(u32 a) { a; }
inline native u32***** cast_u32*****(f64***** a) { a; }
inline native u32***** cast_u32*****(f64***** a) { a; }
inline native u32***** cast_u32*****(f64***** a) { a; }
inline native u32***** cast_u32*****(f64***** a) { a; }
inline native u32***** cast_u32*****(f64***** a) { a; }
inline native u32***** cast_u32*****(f64***** a) { a; }
inline native f64****** cast_f64******(u32 a) { a; }
inline native u32****** cast_u32******(f64****** a) { a; }
inline native u32****** cast_u32******(f64****** a) { a; }
inline native u32****** cast_u32******(f64****** a) { a; }
inline native u32****** cast_u32******(f64****** a) { a; }
inline native u32****** cast_u32******(f64****** a) { a; }
inline native u32****** cast_u32******(f64****** a) { a; }
inline native i8 cast_i8(i64 a) { a;i32.wrap_i64;i32.extend8_s; }
inline native i8* cast_i8*(i64 a) { a;i32.wrap_i64; }
inline native i64* cast_i64*(i8* a) { a; }
inline native i64* cast_i64*(i8* a) { a; }
inline native i64* cast_i64*(i8* a) { a; }
inline native i64* cast_i64*(i8* a) { a; }
inline native i64* cast_i64*(i8* a) { a; }
inline native i64* cast_i64*(i8* a) { a; }
inline native i8** cast_i8**(i64 a) { a;i32.wrap_i64; }
inline native i64** cast_i64**(i8** a) { a; }
inline native i64** cast_i64**(i8** a) { a; }
inline native i64** cast_i64**(i8** a) { a; }
inline native i64** cast_i64**(i8** a) { a; }
inline native i64** cast_i64**(i8** a) { a; }
inline native i64** cast_i64**(i8** a) { a; }
inline native i8*** cast_i8***(i64 a) { a;i32.wrap_i64; }
inline native i64*** cast_i64***(i8*** a) { a; }
inline native i64*** cast_i64***(i8*** a) { a; }
inline native i64*** cast_i64***(i8*** a) { a; }
inline native i64*** cast_i64***(i8*** a) { a; }
inline native i64*** cast_i64***(i8*** a) { a; }
inline native i64*** cast_i64***(i8*** a) { a; }
inline native i8**** cast_i8****(i64 a) { a;i32.wrap_i64; }
inline native i64**** cast_i64****(i8**** a) { a; }
inline native i64**** cast_i64****(i8**** a) { a; }
inline native i64**** cast_i64****(i8**** a) { a; }
inline native i64**** cast_i64****(i8**** a) { a; }
inline native i64**** cast_i64****(i8**** a) { a; }
inline native i64**** cast_i64****(i8**** a) { a; }
inline native i8***** cast_i8*****(i64 a) { a;i32.wrap_i64; }
inline native i64***** cast_i64*****(i8***** a) { a; }
inline native i64***** cast_i64*****(i8***** a) { a; }
inline native i64***** cast_i64*****(i8***** a) { a; }
inline native i64***** cast_i64*****(i8***** a) { a; }
inline native i64***** cast_i64*****(i8***** a) { a; }
inline native i64***** cast_i64*****(i8***** a) { a; }
inline native i8****** cast_i8******(i64 a) { a;i32.wrap_i64; }
inline native i64****** cast_i64******(i8****** a) { a; }
inline native i64****** cast_i64******(i8****** a) { a; }
inline native i64****** cast_i64******(i8****** a) { a; }
inline native i64****** cast_i64******(i8****** a) { a; }
inline native i64****** cast_i64******(i8****** a) { a; }
inline native i64****** cast_i64******(i8****** a) { a; }
inline native u8 cast_u8(i64 a) { a;i32.wrap_i64;i32.const 0xff;i32.and; }
inline native u8* cast_u8*(i64 a) { a;i32.wrap_i64; }
inline native i64* cast_i64*(u8* a) { a; }
inline native i64* cast_i64*(u8* a) { a; }
inline native i64* cast_i64*(u8* a) { a; }
inline native i64* cast_i64*(u8* a) { a; }
inline native i64* cast_i64*(u8* a) { a; }
inline native i64* cast_i64*(u8* a) { a; }
inline native u8** cast_u8**(i64 a) { a;i32.wrap_i64; }
inline native i64** cast_i64**(u8** a) { a; }
inline native i64** cast_i64**(u8** a) { a; }
inline native i64** cast_i64**(u8** a) { a; }
inline native i64** cast_i64**(u8** a) { a; }
inline native i64** cast_i64**(u8** a) { a; }
inline native i64** cast_i64**(u8** a) { a; }
inline native u8*** cast_u8***(i64 a) { a;i32.wrap_i64; }
inline native i64*** cast_i64***(u8*** a) { a; }
inline native i64*** cast_i64***(u8*** a) { a; }
inline native i64*** cast_i64***(u8*** a) { a; }
inline native i64*** cast_i64***(u8*** a) { a; }
inline native i64*** cast_i64***(u8*** a) { a; }
inline native i64*** cast_i64***(u8*** a) { a; }
inline native u8**** cast_u8****(i64 a) { a;i32.wrap_i64; }
inline native i64**** cast_i64****(u8**** a) { a; }
inline native i64**** cast_i64****(u8**** a) { a; }
inline native i64**** cast_i64****(u8**** a) { a; }
inline native i64**** cast_i64****(u8**** a) { a; }
inline native i64**** cast_i64****(u8**** a) { a; }
inline native i64**** cast_i64****(u8**** a) { a; }
inline native u8***** cast_u8*****(i64 a) { a;i32.wrap_i64; }
inline native i64***** cast_i64*****(u8***** a) { a; }
inline native i64***** cast_i64*****(u8***** a) { a; }
inline native i64***** cast_i64*****(u8***** a) { a; }
inline native i64***** cast_i64*****(u8***** a) { a; }
inline native i64***** cast_i64*****(u8***** a) { a; }
inline native i64***** cast_i64*****(u8***** a) { a; }
inline native u8****** cast_u8******(i64 a) { a;i32.wrap_i64; }
inline native i64****** cast_i64******(u8****** a) { a; }
inline native i64****** cast_i64******(u8****** a) { a; }
inline native i64****** cast_i64******(u8****** a) { a; }
inline native i64****** cast_i64******(u8****** a) { a; }
inline native i64****** cast_i64******(u8****** a) { a; }
inline native i64****** cast_i64******(u8****** a) { a; }
inline native i16 cast_i16(i64 a) { a;i32.wrap_i64;i32.extend16_s; }
inline native i16* cast_i16*(i64 a) { a;i32.wrap_i64; }
inline native i64* cast_i64*(i16* a) { a; }
inline native i64* cast_i64*(i16* a) { a; }
inline native i64* cast_i64*(i16* a) { a; }
inline native i64* cast_i64*(i16* a) { a; }
inline native i64* cast_i64*(i16* a) { a; }
inline native i64* cast_i64*(i16* a) { a; }
inline native i16** cast_i16**(i64 a) { a;i32.wrap_i64; }
inline native i64** cast_i64**(i16** a) { a; }
inline native i64** cast_i64**(i16** a) { a; }
inline native i64** cast_i64**(i16** a) { a; }
inline native i64** cast_i64**(i16** a) { a; }
inline native i64** cast_i64**(i16** a) { a; }
inline native i64** cast_i64**(i16** a) { a; }
inline native i16*** cast_i16***(i64 a) { a;i32.wrap_i64; }
inline native i64*** cast_i64***(i16*** a) { a; }
inline native i64*** cast_i64***(i16*** a) { a; }
inline native i64*** cast_i64***(i16*** a) { a; }
inline native i64*** cast_i64***(i16*** a) { a; }
inline native i64*** cast_i64***(i16*** a) { a; }
inline native i64*** cast_i64***(i16*** a) { a; }
inline native i16**** cast_i16****(i64 a) { a;i32.wrap_i64; }
inline native i64**** cast_i64****(i16**** a) { a; }
inline native i64**** cast_i64****(i16**** a) { a; }
inline native i64**** cast_i64****(i16**** a) { a; }
inline native i64**** cast_i64****(i16**** a) { a; }
inline native i64**** cast_i64****(i16**** a) { a; }
inline native i64**** cast_i64****(i16**** a) { a; }
inline native i16***** cast_i16*****(i64 a) { a;i32.wrap_i64; }
inline native i64***** cast_i64*****(i16***** a) { a; }
inline native i64***** cast_i64*****(i16***** a) { a; }
inline native i64***** cast_i64*****(i16***** a) { a; }
inline native i64***** cast_i64*****(i16***** a) { a; }
inline native i64***** cast_i64*****(i16***** a) { a; }
inline native i64***** cast_i64*****(i16***** a) { a; }
inline native i16****** cast_i16******(i64 a) { a;i32.wrap_i64; }
inline native i64****** cast_i64******(i16****** a) { a; }
inline native i64****** cast_i64******(i16****** a) { a; }
inline native i64****** cast_i64******(i16****** a) { a; }
inline native i64****** cast_i64******(i16****** a) { a; }
inline native i64****** cast_i64******(i16****** a) { a; }
inline native i64****** cast_i64******(i16****** a) { a; }
inline native u16 cast_u16(i64 a) { a;i32.wrap_i64;i32.const 0xffff;i32.and; }
inline native u16* cast_u16*(i64 a) { a;i32.wrap_i64; }
inline native i64* cast_i64*(u16* a) { a; }
inline native i64* cast_i64*(u16* a) { a; }
inline native i64* cast_i64*(u16* a) { a; }
inline native i64* cast_i64*(u16* a) { a; }
inline native i64* cast_i64*(u16* a) { a; }
inline native i64* cast_i64*(u16* a) { a; }
inline native u16** cast_u16**(i64 a) { a;i32.wrap_i64; }
inline native i64** cast_i64**(u16** a) { a; }
inline native i64** cast_i64**(u16** a) { a; }
inline native i64** cast_i64**(u16** a) { a; }
inline native i64** cast_i64**(u16** a) { a; }
inline native i64** cast_i64**(u16** a) { a; }
inline native i64** cast_i64**(u16** a) { a; }
inline native u16*** cast_u16***(i64 a) { a;i32.wrap_i64; }
inline native i64*** cast_i64***(u16*** a) { a; }
inline native i64*** cast_i64***(u16*** a) { a; }
inline native i64*** cast_i64***(u16*** a) { a; }
inline native i64*** cast_i64***(u16*** a) { a; }
inline native i64*** cast_i64***(u16*** a) { a; }
inline native i64*** cast_i64***(u16*** a) { a; }
inline native u16**** cast_u16****(i64 a) { a;i32.wrap_i64; }
inline native i64**** cast_i64****(u16**** a) { a; }
inline native i64**** cast_i64****(u16**** a) { a; }
inline native i64**** cast_i64****(u16**** a) { a; }
inline native i64**** cast_i64****(u16**** a) { a; }
inline native i64**** cast_i64****(u16**** a) { a; }
inline native i64**** cast_i64****(u16**** a) { a; }
inline native u16***** cast_u16*****(i64 a) { a;i32.wrap_i64; }
inline native i64***** cast_i64*****(u16***** a) { a; }
inline native i64***** cast_i64*****(u16***** a) { a; }
inline native i64***** cast_i64*****(u16***** a) { a; }
inline native i64***** cast_i64*****(u16***** a) { a; }
inline native i64***** cast_i64*****(u16***** a) { a; }
inline native i64***** cast_i64*****(u16***** a) { a; }
inline native u16****** cast_u16******(i64 a) { a;i32.wrap_i64; }
inline native i64****** cast_i64******(u16****** a) { a; }
inline native i64****** cast_i64******(u16****** a) { a; }
inline native i64****** cast_i64******(u16****** a) { a; }
inline native i64****** cast_i64******(u16****** a) { a; }
inline native i64****** cast_i64******(u16****** a) { a; }
inline native i64****** cast_i64******(u16****** a) { a; }
inline native i32 cast_i32(i64 a) { a;i32.wrap_i64; }
inline native i32* cast_i32*(i64 a) { a;i32.wrap_i64; }
inline native i64* cast_i64*(i32* a) { a; }
inline native i64* cast_i64*(i32* a) { a; }
inline native i64* cast_i64*(i32* a) { a; }
inline native i64* cast_i64*(i32* a) { a; }
inline native i64* cast_i64*(i32* a) { a; }
inline native i64* cast_i64*(i32* a) { a; }
inline native i32** cast_i32**(i64 a) { a;i32.wrap_i64; }
inline native i64** cast_i64**(i32** a) { a; }
inline native i64** cast_i64**(i32** a) { a; }
inline native i64** cast_i64**(i32** a) { a; }
inline native i64** cast_i64**(i32** a) { a; }
inline native i64** cast_i64**(i32** a) { a; }
inline native i64** cast_i64**(i32** a) { a; }
inline native i32*** cast_i32***(i64 a) { a;i32.wrap_i64; }
inline native i64*** cast_i64***(i32*** a) { a; }
inline native i64*** cast_i64***(i32*** a) { a; }
inline native i64*** cast_i64***(i32*** a) { a; }
inline native i64*** cast_i64***(i32*** a) { a; }
inline native i64*** cast_i64***(i32*** a) { a; }
inline native i64*** cast_i64***(i32*** a) { a; }
inline native i32**** cast_i32****(i64 a) { a;i32.wrap_i64; }
inline native i64**** cast_i64****(i32**** a) { a; }
inline native i64**** cast_i64****(i32**** a) { a; }
inline native i64**** cast_i64****(i32**** a) { a; }
inline native i64**** cast_i64****(i32**** a) { a; }
inline native i64**** cast_i64****(i32**** a) { a; }
inline native i64**** cast_i64****(i32**** a) { a; }
inline native i32***** cast_i32*****(i64 a) { a;i32.wrap_i64; }
inline native i64***** cast_i64*****(i32***** a) { a; }
inline native i64***** cast_i64*****(i32***** a) { a; }
inline native i64***** cast_i64*****(i32***** a) { a; }
inline native i64***** cast_i64*****(i32***** a) { a; }
inline native i64***** cast_i64*****(i32***** a) { a; }
inline native i64***** cast_i64*****(i32***** a) { a; }
inline native i32****** cast_i32******(i64 a) { a;i32.wrap_i64; }
inline native i64****** cast_i64******(i32****** a) { a; }
inline native i64****** cast_i64******(i32****** a) { a; }
inline native i64****** cast_i64******(i32****** a) { a; }
inline native i64****** cast_i64******(i32****** a) { a; }
inline native i64****** cast_i64******(i32****** a) { a; }
inline native i64****** cast_i64******(i32****** a) { a; }
inline native u32 cast_u32(i64 a) { a;i32.wrap_i64; }
inline native u32* cast_u32*(i64 a) { a;i32.wrap_i64; }
inline native i64* cast_i64*(u32* a) { a; }
inline native i64* cast_i64*(u32* a) { a; }
inline native i64* cast_i64*(u32* a) { a; }
inline native i64* cast_i64*(u32* a) { a; }
inline native i64* cast_i64*(u32* a) { a; }
inline native i64* cast_i64*(u32* a) { a; }
inline native u32** cast_u32**(i64 a) { a;i32.wrap_i64; }
inline native i64** cast_i64**(u32** a) { a; }
inline native i64** cast_i64**(u32** a) { a; }
inline native i64** cast_i64**(u32** a) { a; }
inline native i64** cast_i64**(u32** a) { a; }
inline native i64** cast_i64**(u32** a) { a; }
inline native i64** cast_i64**(u32** a) { a; }
inline native u32*** cast_u32***(i64 a) { a;i32.wrap_i64; }
inline native i64*** cast_i64***(u32*** a) { a; }
inline native i64*** cast_i64***(u32*** a) { a; }
inline native i64*** cast_i64***(u32*** a) { a; }
inline native i64*** cast_i64***(u32*** a) { a; }
inline native i64*** cast_i64***(u32*** a) { a; }
inline native i64*** cast_i64***(u32*** a) { a; }
inline native u32**** cast_u32****(i64 a) { a;i32.wrap_i64; }
inline native i64**** cast_i64****(u32**** a) { a; }
inline native i64**** cast_i64****(u32**** a) { a; }
inline native i64**** cast_i64****(u32**** a) { a; }
inline native i64**** cast_i64****(u32**** a) { a; }
inline native i64**** cast_i64****(u32**** a) { a; }
inline native i64**** cast_i64****(u32**** a) { a; }
inline native u32***** cast_u32*****(i64 a) { a;i32.wrap_i64; }
inline native i64***** cast_i64*****(u32***** a) { a; }
inline native i64***** cast_i64*****(u32***** a) { a; }
inline native i64***** cast_i64*****(u32***** a) { a; }
inline native i64***** cast_i64*****(u32***** a) { a; }
inline native i64***** cast_i64*****(u32***** a) { a; }
inline native i64***** cast_i64*****(u32***** a) { a; }
inline native u32****** cast_u32******(i64 a) { a;i32.wrap_i64; }
inline native i64****** cast_i64******(u32****** a) { a; }
inline native i64****** cast_i64******(u32****** a) { a; }
inline native i64****** cast_i64******(u32****** a) { a; }
inline native i64****** cast_i64******(u32****** a) { a; }
inline native i64****** cast_i64******(u32****** a) { a; }
inline native i64****** cast_i64******(u32****** a) { a; }
inline native i64 cast_i64(i64 a) { a; }
inline native i64* cast_i64*(i64 a) { a;i32.wrap_i64; }
inline native i64* cast_i64*(i64* a) { a; }
inline native i64* cast_i64*(i64* a) { a; }
inline native i64* cast_i64*(i64* a) { a; }
inline native i64* cast_i64*(i64* a) { a; }
inline native i64* cast_i64*(i64* a) { a; }
inline native i64* cast_i64*(i64* a) { a; }
inline native i64** cast_i64**(i64 a) { a;i32.wrap_i64; }
inline native i64** cast_i64**(i64** a) { a; }
inline native i64** cast_i64**(i64** a) { a; }
inline native i64** cast_i64**(i64** a) { a; }
inline native i64** cast_i64**(i64** a) { a; }
inline native i64** cast_i64**(i64** a) { a; }
inline native i64** cast_i64**(i64** a) { a; }
inline native i64*** cast_i64***(i64 a) { a;i32.wrap_i64; }
inline native i64*** cast_i64***(i64*** a) { a; }
inline native i64*** cast_i64***(i64*** a) { a; }
inline native i64*** cast_i64***(i64*** a) { a; }
inline native i64*** cast_i64***(i64*** a) { a; }
inline native i64*** cast_i64***(i64*** a) { a; }
inline native i64*** cast_i64***(i64*** a) { a; }
inline native i64**** cast_i64****(i64 a) { a;i32.wrap_i64; }
inline native i64**** cast_i64****(i64**** a) { a; }
inline native i64**** cast_i64****(i64**** a) { a; }
inline native i64**** cast_i64****(i64**** a) { a; }
inline native i64**** cast_i64****(i64**** a) { a; }
inline native i64**** cast_i64****(i64**** a) { a; }
inline native i64**** cast_i64****(i64**** a) { a; }
inline native i64***** cast_i64*****(i64 a) { a;i32.wrap_i64; }
inline native i64***** cast_i64*****(i64***** a) { a; }
inline native i64***** cast_i64*****(i64***** a) { a; }
inline native i64***** cast_i64*****(i64***** a) { a; }
inline native i64***** cast_i64*****(i64***** a) { a; }
inline native i64***** cast_i64*****(i64***** a) { a; }
inline native i64***** cast_i64*****(i64***** a) { a; }
inline native i64****** cast_i64******(i64 a) { a;i32.wrap_i64; }
inline native i64****** cast_i64******(i64****** a) { a; }
inline native i64****** cast_i64******(i64****** a) { a; }
inline native i64****** cast_i64******(i64****** a) { a; }
inline native i64****** cast_i64******(i64****** a) { a; }
inline native i64****** cast_i64******(i64****** a) { a; }
inline native i64****** cast_i64******(i64****** a) { a; }
inline native u64 cast_u64(i64 a) { a; }
inline native u64* cast_u64*(i64 a) { a;i32.wrap_i64; }
inline native i64* cast_i64*(u64* a) { a; }
inline native i64* cast_i64*(u64* a) { a; }
inline native i64* cast_i64*(u64* a) { a; }
inline native i64* cast_i64*(u64* a) { a; }
inline native i64* cast_i64*(u64* a) { a; }
inline native i64* cast_i64*(u64* a) { a; }
inline native u64** cast_u64**(i64 a) { a;i32.wrap_i64; }
inline native i64** cast_i64**(u64** a) { a; }
inline native i64** cast_i64**(u64** a) { a; }
inline native i64** cast_i64**(u64** a) { a; }
inline native i64** cast_i64**(u64** a) { a; }
inline native i64** cast_i64**(u64** a) { a; }
inline native i64** cast_i64**(u64** a) { a; }
inline native u64*** cast_u64***(i64 a) { a;i32.wrap_i64; }
inline native i64*** cast_i64***(u64*** a) { a; }
inline native i64*** cast_i64***(u64*** a) { a; }
inline native i64*** cast_i64***(u64*** a) { a; }
inline native i64*** cast_i64***(u64*** a) { a; }
inline native i64*** cast_i64***(u64*** a) { a; }
inline native i64*** cast_i64***(u64*** a) { a; }
inline native u64**** cast_u64****(i64 a) { a;i32.wrap_i64; }
inline native i64**** cast_i64****(u64**** a) { a; }
inline native i64**** cast_i64****(u64**** a) { a; }
inline native i64**** cast_i64****(u64**** a) { a; }
inline native i64**** cast_i64****(u64**** a) { a; }
inline native i64**** cast_i64****(u64**** a) { a; }
inline native i64**** cast_i64****(u64**** a) { a; }
inline native u64***** cast_u64*****(i64 a) { a;i32.wrap_i64; }
inline native i64***** cast_i64*****(u64***** a) { a; }
inline native i64***** cast_i64*****(u64***** a) { a; }
inline native i64***** cast_i64*****(u64***** a) { a; }
inline native i64***** cast_i64*****(u64***** a) { a; }
inline native i64***** cast_i64*****(u64***** a) { a; }
inline native i64***** cast_i64*****(u64***** a) { a; }
inline native u64****** cast_u64******(i64 a) { a;i32.wrap_i64; }
inline native i64****** cast_i64******(u64****** a) { a; }
inline native i64****** cast_i64******(u64****** a) { a; }
inline native i64****** cast_i64******(u64****** a) { a; }
inline native i64****** cast_i64******(u64****** a) { a; }
inline native i64****** cast_i64******(u64****** a) { a; }
inline native i64****** cast_i64******(u64****** a) { a; }
inline native f32 cast_f32(i64 a) { a;f32.convert_i64_s; }
inline native f32* cast_f32*(i64 a) { a;i32.wrap_i64; }
inline native i64* cast_i64*(f32* a) { a; }
inline native i64* cast_i64*(f32* a) { a; }
inline native i64* cast_i64*(f32* a) { a; }
inline native i64* cast_i64*(f32* a) { a; }
inline native i64* cast_i64*(f32* a) { a; }
inline native i64* cast_i64*(f32* a) { a; }
inline native f32** cast_f32**(i64 a) { a;i32.wrap_i64; }
inline native i64** cast_i64**(f32** a) { a; }
inline native i64** cast_i64**(f32** a) { a; }
inline native i64** cast_i64**(f32** a) { a; }
inline native i64** cast_i64**(f32** a) { a; }
inline native i64** cast_i64**(f32** a) { a; }
inline native i64** cast_i64**(f32** a) { a; }
inline native f32*** cast_f32***(i64 a) { a;i32.wrap_i64; }
inline native i64*** cast_i64***(f32*** a) { a; }
inline native i64*** cast_i64***(f32*** a) { a; }
inline native i64*** cast_i64***(f32*** a) { a; }
inline native i64*** cast_i64***(f32*** a) { a; }
inline native i64*** cast_i64***(f32*** a) { a; }
inline native i64*** cast_i64***(f32*** a) { a; }
inline native f32**** cast_f32****(i64 a) { a;i32.wrap_i64; }
inline native i64**** cast_i64****(f32**** a) { a; }
inline native i64**** cast_i64****(f32**** a) { a; }
inline native i64**** cast_i64****(f32**** a) { a; }
inline native i64**** cast_i64****(f32**** a) { a; }
inline native i64**** cast_i64****(f32**** a) { a; }
inline native i64**** cast_i64****(f32**** a) { a; }
inline native f32***** cast_f32*****(i64 a) { a;i32.wrap_i64; }
inline native i64***** cast_i64*****(f32***** a) { a; }
inline native i64***** cast_i64*****(f32***** a) { a; }
inline native i64***** cast_i64*****(f32***** a) { a; }
inline native i64***** cast_i64*****(f32***** a) { a; }
inline native i64***** cast_i64*****(f32***** a) { a; }
inline native i64***** cast_i64*****(f32***** a) { a; }
inline native f32****** cast_f32******(i64 a) { a;i32.wrap_i64; }
inline native i64****** cast_i64******(f32****** a) { a; }
inline native i64****** cast_i64******(f32****** a) { a; }
inline native i64****** cast_i64******(f32****** a) { a; }
inline native i64****** cast_i64******(f32****** a) { a; }
inline native i64****** cast_i64******(f32****** a) { a; }
inline native i64****** cast_i64******(f32****** a) { a; }
inline native f64 cast_f64(i64 a) { a;f64.convert_i64_s; }
inline native f64* cast_f64*(i64 a) { a;i32.wrap_i64; }
inline native i64* cast_i64*(f64* a) { a; }
inline native i64* cast_i64*(f64* a) { a; }
inline native i64* cast_i64*(f64* a) { a; }
inline native i64* cast_i64*(f64* a) { a; }
inline native i64* cast_i64*(f64* a) { a; }
inline native i64* cast_i64*(f64* a) { a; }
inline native f64** cast_f64**(i64 a) { a;i32.wrap_i64; }
inline native i64** cast_i64**(f64** a) { a; }
inline native i64** cast_i64**(f64** a) { a; }
inline native i64** cast_i64**(f64** a) { a; }
inline native i64** cast_i64**(f64** a) { a; }
inline native i64** cast_i64**(f64** a) { a; }
inline native i64** cast_i64**(f64** a) { a; }
inline native f64*** cast_f64***(i64 a) { a;i32.wrap_i64; }
inline native i64*** cast_i64***(f64*** a) { a; }
inline native i64*** cast_i64***(f64*** a) { a; }
inline native i64*** cast_i64***(f64*** a) { a; }
inline native i64*** cast_i64***(f64*** a) { a; }
inline native i64*** cast_i64***(f64*** a) { a; }
inline native i64*** cast_i64***(f64*** a) { a; }
inline native f64**** cast_f64****(i64 a) { a;i32.wrap_i64; }
inline native i64**** cast_i64****(f64**** a) { a; }
inline native i64**** cast_i64****(f64**** a) { a; }
inline native i64**** cast_i64****(f64**** a) { a; }
inline native i64**** cast_i64****(f64**** a) { a; }
inline native i64**** cast_i64****(f64**** a) { a; }
inline native i64**** cast_i64****(f64**** a) { a; }
inline native f64***** cast_f64*****(i64 a) { a;i32.wrap_i64; }
inline native i64***** cast_i64*****(f64***** a) { a; }
inline native i64***** cast_i64*****(f64***** a) { a; }
inline native i64***** cast_i64*****(f64***** a) { a; }
inline native i64***** cast_i64*****(f64***** a) { a; }
inline native i64***** cast_i64*****(f64***** a) { a; }
inline native i64***** cast_i64*****(f64***** a) { a; }
inline native f64****** cast_f64******(i64 a) { a;i32.wrap_i64; }
inline native i64****** cast_i64******(f64****** a) { a; }
inline native i64****** cast_i64******(f64****** a) { a; }
inline native i64****** cast_i64******(f64****** a) { a; }
inline native i64****** cast_i64******(f64****** a) { a; }
inline native i64****** cast_i64******(f64****** a) { a; }
inline native i64****** cast_i64******(f64****** a) { a; }
inline native i8 cast_i8(u64 a) { a;i32.wrap_i64;i32.const 0xff;i32.and; }
inline native i8* cast_i8*(u64 a) { a;i32.wrap_i64; }
inline native u64* cast_u64*(i8* a) { a; }
inline native u64* cast_u64*(i8* a) { a; }
inline native u64* cast_u64*(i8* a) { a; }
inline native u64* cast_u64*(i8* a) { a; }
inline native u64* cast_u64*(i8* a) { a; }
inline native u64* cast_u64*(i8* a) { a; }
inline native i8** cast_i8**(u64 a) { a;i32.wrap_i64; }
inline native u64** cast_u64**(i8** a) { a; }
inline native u64** cast_u64**(i8** a) { a; }
inline native u64** cast_u64**(i8** a) { a; }
inline native u64** cast_u64**(i8** a) { a; }
inline native u64** cast_u64**(i8** a) { a; }
inline native u64** cast_u64**(i8** a) { a; }
inline native i8*** cast_i8***(u64 a) { a;i32.wrap_i64; }
inline native u64*** cast_u64***(i8*** a) { a; }
inline native u64*** cast_u64***(i8*** a) { a; }
inline native u64*** cast_u64***(i8*** a) { a; }
inline native u64*** cast_u64***(i8*** a) { a; }
inline native u64*** cast_u64***(i8*** a) { a; }
inline native u64*** cast_u64***(i8*** a) { a; }
inline native i8**** cast_i8****(u64 a) { a;i32.wrap_i64; }
inline native u64**** cast_u64****(i8**** a) { a; }
inline native u64**** cast_u64****(i8**** a) { a; }
inline native u64**** cast_u64****(i8**** a) { a; }
inline native u64**** cast_u64****(i8**** a) { a; }
inline native u64**** cast_u64****(i8**** a) { a; }
inline native u64**** cast_u64****(i8**** a) { a; }
inline native i8***** cast_i8*****(u64 a) { a;i32.wrap_i64; }
inline native u64***** cast_u64*****(i8***** a) { a; }
inline native u64***** cast_u64*****(i8***** a) { a; }
inline native u64***** cast_u64*****(i8***** a) { a; }
inline native u64***** cast_u64*****(i8***** a) { a; }
inline native u64***** cast_u64*****(i8***** a) { a; }
inline native u64***** cast_u64*****(i8***** a) { a; }
inline native i8****** cast_i8******(u64 a) { a;i32.wrap_i64; }
inline native u64****** cast_u64******(i8****** a) { a; }
inline native u64****** cast_u64******(i8****** a) { a; }
inline native u64****** cast_u64******(i8****** a) { a; }
inline native u64****** cast_u64******(i8****** a) { a; }
inline native u64****** cast_u64******(i8****** a) { a; }
inline native u64****** cast_u64******(i8****** a) { a; }
inline native u8 cast_u8(u64 a) { a;i32.wrap_i64;i32.const 0xff;i32.and; }
inline native u8* cast_u8*(u64 a) { a;i32.wrap_i64; }
inline native u64* cast_u64*(u8* a) { a; }
inline native u64* cast_u64*(u8* a) { a; }
inline native u64* cast_u64*(u8* a) { a; }
inline native u64* cast_u64*(u8* a) { a; }
inline native u64* cast_u64*(u8* a) { a; }
inline native u64* cast_u64*(u8* a) { a; }
inline native u8** cast_u8**(u64 a) { a;i32.wrap_i64; }
inline native u64** cast_u64**(u8** a) { a; }
inline native u64** cast_u64**(u8** a) { a; }
inline native u64** cast_u64**(u8** a) { a; }
inline native u64** cast_u64**(u8** a) { a; }
inline native u64** cast_u64**(u8** a) { a; }
inline native u64** cast_u64**(u8** a) { a; }
inline native u8*** cast_u8***(u64 a) { a;i32.wrap_i64; }
inline native u64*** cast_u64***(u8*** a) { a; }
inline native u64*** cast_u64***(u8*** a) { a; }
inline native u64*** cast_u64***(u8*** a) { a; }
inline native u64*** cast_u64***(u8*** a) { a; }
inline native u64*** cast_u64***(u8*** a) { a; }
inline native u64*** cast_u64***(u8*** a) { a; }
inline native u8**** cast_u8****(u64 a) { a;i32.wrap_i64; }
inline native u64**** cast_u64****(u8**** a) { a; }
inline native u64**** cast_u64****(u8**** a) { a; }
inline native u64**** cast_u64****(u8**** a) { a; }
inline native u64**** cast_u64****(u8**** a) { a; }
inline native u64**** cast_u64****(u8**** a) { a; }
inline native u64**** cast_u64****(u8**** a) { a; }
inline native u8***** cast_u8*****(u64 a) { a;i32.wrap_i64; }
inline native u64***** cast_u64*****(u8***** a) { a; }
inline native u64***** cast_u64*****(u8***** a) { a; }
inline native u64***** cast_u64*****(u8***** a) { a; }
inline native u64***** cast_u64*****(u8***** a) { a; }
inline native u64***** cast_u64*****(u8***** a) { a; }
inline native u64***** cast_u64*****(u8***** a) { a; }
inline native u8****** cast_u8******(u64 a) { a;i32.wrap_i64; }
inline native u64****** cast_u64******(u8****** a) { a; }
inline native u64****** cast_u64******(u8****** a) { a; }
inline native u64****** cast_u64******(u8****** a) { a; }
inline native u64****** cast_u64******(u8****** a) { a; }
inline native u64****** cast_u64******(u8****** a) { a; }
inline native u64****** cast_u64******(u8****** a) { a; }
inline native i16 cast_i16(u64 a) { a;i32.wrap_i64;i32.const 0xffff;i32.and; }
inline native i16* cast_i16*(u64 a) { a;i32.wrap_i64; }
inline native u64* cast_u64*(i16* a) { a; }
inline native u64* cast_u64*(i16* a) { a; }
inline native u64* cast_u64*(i16* a) { a; }
inline native u64* cast_u64*(i16* a) { a; }
inline native u64* cast_u64*(i16* a) { a; }
inline native u64* cast_u64*(i16* a) { a; }
inline native i16** cast_i16**(u64 a) { a;i32.wrap_i64; }
inline native u64** cast_u64**(i16** a) { a; }
inline native u64** cast_u64**(i16** a) { a; }
inline native u64** cast_u64**(i16** a) { a; }
inline native u64** cast_u64**(i16** a) { a; }
inline native u64** cast_u64**(i16** a) { a; }
inline native u64** cast_u64**(i16** a) { a; }
inline native i16*** cast_i16***(u64 a) { a;i32.wrap_i64; }
inline native u64*** cast_u64***(i16*** a) { a; }
inline native u64*** cast_u64***(i16*** a) { a; }
inline native u64*** cast_u64***(i16*** a) { a; }
inline native u64*** cast_u64***(i16*** a) { a; }
inline native u64*** cast_u64***(i16*** a) { a; }
inline native u64*** cast_u64***(i16*** a) { a; }
inline native i16**** cast_i16****(u64 a) { a;i32.wrap_i64; }
inline native u64**** cast_u64****(i16**** a) { a; }
inline native u64**** cast_u64****(i16**** a) { a; }
inline native u64**** cast_u64****(i16**** a) { a; }
inline native u64**** cast_u64****(i16**** a) { a; }
inline native u64**** cast_u64****(i16**** a) { a; }
inline native u64**** cast_u64****(i16**** a) { a; }
inline native i16***** cast_i16*****(u64 a) { a;i32.wrap_i64; }
inline native u64***** cast_u64*****(i16***** a) { a; }
inline native u64***** cast_u64*****(i16***** a) { a; }
inline native u64***** cast_u64*****(i16***** a) { a; }
inline native u64***** cast_u64*****(i16***** a) { a; }
inline native u64***** cast_u64*****(i16***** a) { a; }
inline native u64***** cast_u64*****(i16***** a) { a; }
inline native i16****** cast_i16******(u64 a) { a;i32.wrap_i64; }
inline native u64****** cast_u64******(i16****** a) { a; }
inline native u64****** cast_u64******(i16****** a) { a; }
inline native u64****** cast_u64******(i16****** a) { a; }
inline native u64****** cast_u64******(i16****** a) { a; }
inline native u64****** cast_u64******(i16****** a) { a; }
inline native u64****** cast_u64******(i16****** a) { a; }
inline native u16 cast_u16(u64 a) { a;i32.wrap_i64;i32.const 0xffff;i32.and; }
inline native u16* cast_u16*(u64 a) { a;i32.wrap_i64; }
inline native u64* cast_u64*(u16* a) { a; }
inline native u64* cast_u64*(u16* a) { a; }
inline native u64* cast_u64*(u16* a) { a; }
inline native u64* cast_u64*(u16* a) { a; }
inline native u64* cast_u64*(u16* a) { a; }
inline native u64* cast_u64*(u16* a) { a; }
inline native u16** cast_u16**(u64 a) { a;i32.wrap_i64; }
inline native u64** cast_u64**(u16** a) { a; }
inline native u64** cast_u64**(u16** a) { a; }
inline native u64** cast_u64**(u16** a) { a; }
inline native u64** cast_u64**(u16** a) { a; }
inline native u64** cast_u64**(u16** a) { a; }
inline native u64** cast_u64**(u16** a) { a; }
inline native u16*** cast_u16***(u64 a) { a;i32.wrap_i64; }
inline native u64*** cast_u64***(u16*** a) { a; }
inline native u64*** cast_u64***(u16*** a) { a; }
inline native u64*** cast_u64***(u16*** a) { a; }
inline native u64*** cast_u64***(u16*** a) { a; }
inline native u64*** cast_u64***(u16*** a) { a; }
inline native u64*** cast_u64***(u16*** a) { a; }
inline native u16**** cast_u16****(u64 a) { a;i32.wrap_i64; }
inline native u64**** cast_u64****(u16**** a) { a; }
inline native u64**** cast_u64****(u16**** a) { a; }
inline native u64**** cast_u64****(u16**** a) { a; }
inline native u64**** cast_u64****(u16**** a) { a; }
inline native u64**** cast_u64****(u16**** a) { a; }
inline native u64**** cast_u64****(u16**** a) { a; }
inline native u16***** cast_u16*****(u64 a) { a;i32.wrap_i64; }
inline native u64***** cast_u64*****(u16***** a) { a; }
inline native u64***** cast_u64*****(u16***** a) { a; }
inline native u64***** cast_u64*****(u16***** a) { a; }
inline native u64***** cast_u64*****(u16***** a) { a; }
inline native u64***** cast_u64*****(u16***** a) { a; }
inline native u64***** cast_u64*****(u16***** a) { a; }
inline native u16****** cast_u16******(u64 a) { a;i32.wrap_i64; }
inline native u64****** cast_u64******(u16****** a) { a; }
inline native u64****** cast_u64******(u16****** a) { a; }
inline native u64****** cast_u64******(u16****** a) { a; }
inline native u64****** cast_u64******(u16****** a) { a; }
inline native u64****** cast_u64******(u16****** a) { a; }
inline native u64****** cast_u64******(u16****** a) { a; }
inline native i32 cast_i32(u64 a) { a;i32.wrap_i64; }
inline native i32* cast_i32*(u64 a) { a;i32.wrap_i64; }
inline native u64* cast_u64*(i32* a) { a; }
inline native u64* cast_u64*(i32* a) { a; }
inline native u64* cast_u64*(i32* a) { a; }
inline native u64* cast_u64*(i32* a) { a; }
inline native u64* cast_u64*(i32* a) { a; }
inline native u64* cast_u64*(i32* a) { a; }
inline native i32** cast_i32**(u64 a) { a;i32.wrap_i64; }
inline native u64** cast_u64**(i32** a) { a; }
inline native u64** cast_u64**(i32** a) { a; }
inline native u64** cast_u64**(i32** a) { a; }
inline native u64** cast_u64**(i32** a) { a; }
inline native u64** cast_u64**(i32** a) { a; }
inline native u64** cast_u64**(i32** a) { a; }
inline native i32*** cast_i32***(u64 a) { a;i32.wrap_i64; }
inline native u64*** cast_u64***(i32*** a) { a; }
inline native u64*** cast_u64***(i32*** a) { a; }
inline native u64*** cast_u64***(i32*** a) { a; }
inline native u64*** cast_u64***(i32*** a) { a; }
inline native u64*** cast_u64***(i32*** a) { a; }
inline native u64*** cast_u64***(i32*** a) { a; }
inline native i32**** cast_i32****(u64 a) { a;i32.wrap_i64; }
inline native u64**** cast_u64****(i32**** a) { a; }
inline native u64**** cast_u64****(i32**** a) { a; }
inline native u64**** cast_u64****(i32**** a) { a; }
inline native u64**** cast_u64****(i32**** a) { a; }
inline native u64**** cast_u64****(i32**** a) { a; }
inline native u64**** cast_u64****(i32**** a) { a; }
inline native i32***** cast_i32*****(u64 a) { a;i32.wrap_i64; }
inline native u64***** cast_u64*****(i32***** a) { a; }
inline native u64***** cast_u64*****(i32***** a) { a; }
inline native u64***** cast_u64*****(i32***** a) { a; }
inline native u64***** cast_u64*****(i32***** a) { a; }
inline native u64***** cast_u64*****(i32***** a) { a; }
inline native u64***** cast_u64*****(i32***** a) { a; }
inline native i32****** cast_i32******(u64 a) { a;i32.wrap_i64; }
inline native u64****** cast_u64******(i32****** a) { a; }
inline native u64****** cast_u64******(i32****** a) { a; }
inline native u64****** cast_u64******(i32****** a) { a; }
inline native u64****** cast_u64******(i32****** a) { a; }
inline native u64****** cast_u64******(i32****** a) { a; }
inline native u64****** cast_u64******(i32****** a) { a; }
inline native u32 cast_u32(u64 a) { a;i32.wrap_i64; }
inline native u32* cast_u32*(u64 a) { a;i32.wrap_i64; }
inline native u64* cast_u64*(u32* a) { a; }
inline native u64* cast_u64*(u32* a) { a; }
inline native u64* cast_u64*(u32* a) { a; }
inline native u64* cast_u64*(u32* a) { a; }
inline native u64* cast_u64*(u32* a) { a; }
inline native u64* cast_u64*(u32* a) { a; }
inline native u32** cast_u32**(u64 a) { a;i32.wrap_i64; }
inline native u64** cast_u64**(u32** a) { a; }
inline native u64** cast_u64**(u32** a) { a; }
inline native u64** cast_u64**(u32** a) { a; }
inline native u64** cast_u64**(u32** a) { a; }
inline native u64** cast_u64**(u32** a) { a; }
inline native u64** cast_u64**(u32** a) { a; }
inline native u32*** cast_u32***(u64 a) { a;i32.wrap_i64; }
inline native u64*** cast_u64***(u32*** a) { a; }
inline native u64*** cast_u64***(u32*** a) { a; }
inline native u64*** cast_u64***(u32*** a) { a; }
inline native u64*** cast_u64***(u32*** a) { a; }
inline native u64*** cast_u64***(u32*** a) { a; }
inline native u64*** cast_u64***(u32*** a) { a; }
inline native u32**** cast_u32****(u64 a) { a;i32.wrap_i64; }
inline native u64**** cast_u64****(u32**** a) { a; }
inline native u64**** cast_u64****(u32**** a) { a; }
inline native u64**** cast_u64****(u32**** a) { a; }
inline native u64**** cast_u64****(u32**** a) { a; }
inline native u64**** cast_u64****(u32**** a) { a; }
inline native u64**** cast_u64****(u32**** a) { a; }
inline native u32***** cast_u32*****(u64 a) { a;i32.wrap_i64; }
inline native u64***** cast_u64*****(u32***** a) { a; }
inline native u64***** cast_u64*****(u32***** a) { a; }
inline native u64***** cast_u64*****(u32***** a) { a; }
inline native u64***** cast_u64*****(u32***** a) { a; }
inline native u64***** cast_u64*****(u32***** a) { a; }
inline native u64***** cast_u64*****(u32***** a) { a; }
inline native u32****** cast_u32******(u64 a) { a;i32.wrap_i64; }
inline native u64****** cast_u64******(u32****** a) { a; }
inline native u64****** cast_u64******(u32****** a) { a; }
inline native u64****** cast_u64******(u32****** a) { a; }
inline native u64****** cast_u64******(u32****** a) { a; }
inline native u64****** cast_u64******(u32****** a) { a; }
inline native u64****** cast_u64******(u32****** a) { a; }
inline native i64 cast_i64(u64 a) { a; }
inline native i64* cast_i64*(u64 a) { a;i32.wrap_i64; }
inline native u64* cast_u64*(i64* a) { a; }
inline native u64* cast_u64*(i64* a) { a; }
inline native u64* cast_u64*(i64* a) { a; }
inline native u64* cast_u64*(i64* a) { a; }
inline native u64* cast_u64*(i64* a) { a; }
inline native u64* cast_u64*(i64* a) { a; }
inline native i64** cast_i64**(u64 a) { a;i32.wrap_i64; }
inline native u64** cast_u64**(i64** a) { a; }
inline native u64** cast_u64**(i64** a) { a; }
inline native u64** cast_u64**(i64** a) { a; }
inline native u64** cast_u64**(i64** a) { a; }
inline native u64** cast_u64**(i64** a) { a; }
inline native u64** cast_u64**(i64** a) { a; }
inline native i64*** cast_i64***(u64 a) { a;i32.wrap_i64; }
inline native u64*** cast_u64***(i64*** a) { a; }
inline native u64*** cast_u64***(i64*** a) { a; }
inline native u64*** cast_u64***(i64*** a) { a; }
inline native u64*** cast_u64***(i64*** a) { a; }
inline native u64*** cast_u64***(i64*** a) { a; }
inline native u64*** cast_u64***(i64*** a) { a; }
inline native i64**** cast_i64****(u64 a) { a;i32.wrap_i64; }
inline native u64**** cast_u64****(i64**** a) { a; }
inline native u64**** cast_u64****(i64**** a) { a; }
inline native u64**** cast_u64****(i64**** a) { a; }
inline native u64**** cast_u64****(i64**** a) { a; }
inline native u64**** cast_u64****(i64**** a) { a; }
inline native u64**** cast_u64****(i64**** a) { a; }
inline native i64***** cast_i64*****(u64 a) { a;i32.wrap_i64; }
inline native u64***** cast_u64*****(i64***** a) { a; }
inline native u64***** cast_u64*****(i64***** a) { a; }
inline native u64***** cast_u64*****(i64***** a) { a; }
inline native u64***** cast_u64*****(i64***** a) { a; }
inline native u64***** cast_u64*****(i64***** a) { a; }
inline native u64***** cast_u64*****(i64***** a) { a; }
inline native i64****** cast_i64******(u64 a) { a;i32.wrap_i64; }
inline native u64****** cast_u64******(i64****** a) { a; }
inline native u64****** cast_u64******(i64****** a) { a; }
inline native u64****** cast_u64******(i64****** a) { a; }
inline native u64****** cast_u64******(i64****** a) { a; }
inline native u64****** cast_u64******(i64****** a) { a; }
inline native u64****** cast_u64******(i64****** a) { a; }
inline native u64 cast_u64(u64 a) { a; }
inline native u64* cast_u64*(u64 a) { a;i32.wrap_i64; }
inline native u64* cast_u64*(u64* a) { a; }
inline native u64* cast_u64*(u64* a) { a; }
inline native u64* cast_u64*(u64* a) { a; }
inline native u64* cast_u64*(u64* a) { a; }
inline native u64* cast_u64*(u64* a) { a; }
inline native u64* cast_u64*(u64* a) { a; }
inline native u64** cast_u64**(u64 a) { a;i32.wrap_i64; }
inline native u64** cast_u64**(u64** a) { a; }
inline native u64** cast_u64**(u64** a) { a; }
inline native u64** cast_u64**(u64** a) { a; }
inline native u64** cast_u64**(u64** a) { a; }
inline native u64** cast_u64**(u64** a) { a; }
inline native u64** cast_u64**(u64** a) { a; }
inline native u64*** cast_u64***(u64 a) { a;i32.wrap_i64; }
inline native u64*** cast_u64***(u64*** a) { a; }
inline native u64*** cast_u64***(u64*** a) { a; }
inline native u64*** cast_u64***(u64*** a) { a; }
inline native u64*** cast_u64***(u64*** a) { a; }
inline native u64*** cast_u64***(u64*** a) { a; }
inline native u64*** cast_u64***(u64*** a) { a; }
inline native u64**** cast_u64****(u64 a) { a;i32.wrap_i64; }
inline native u64**** cast_u64****(u64**** a) { a; }
inline native u64**** cast_u64****(u64**** a) { a; }
inline native u64**** cast_u64****(u64**** a) { a; }
inline native u64**** cast_u64****(u64**** a) { a; }
inline native u64**** cast_u64****(u64**** a) { a; }
inline native u64**** cast_u64****(u64**** a) { a; }
inline native u64***** cast_u64*****(u64 a) { a;i32.wrap_i64; }
inline native u64***** cast_u64*****(u64***** a) { a; }
inline native u64***** cast_u64*****(u64***** a) { a; }
inline native u64***** cast_u64*****(u64***** a) { a; }
inline native u64***** cast_u64*****(u64***** a) { a; }
inline native u64***** cast_u64*****(u64***** a) { a; }
inline native u64***** cast_u64*****(u64***** a) { a; }
inline native u64****** cast_u64******(u64 a) { a;i32.wrap_i64; }
inline native u64****** cast_u64******(u64****** a) { a; }
inline native u64****** cast_u64******(u64****** a) { a; }
inline native u64****** cast_u64******(u64****** a) { a; }
inline native u64****** cast_u64******(u64****** a) { a; }
inline native u64****** cast_u64******(u64****** a) { a; }
inline native u64****** cast_u64******(u64****** a) { a; }
inline native f32 cast_f32(u64 a) { a;f32.convert_i64_u; }
inline native f32* cast_f32*(u64 a) { a;i32.wrap_i64; }
inline native u64* cast_u64*(f32* a) { a; }
inline native u64* cast_u64*(f32* a) { a; }
inline native u64* cast_u64*(f32* a) { a; }
inline native u64* cast_u64*(f32* a) { a; }
inline native u64* cast_u64*(f32* a) { a; }
inline native u64* cast_u64*(f32* a) { a; }
inline native f32** cast_f32**(u64 a) { a;i32.wrap_i64; }
inline native u64** cast_u64**(f32** a) { a; }
inline native u64** cast_u64**(f32** a) { a; }
inline native u64** cast_u64**(f32** a) { a; }
inline native u64** cast_u64**(f32** a) { a; }
inline native u64** cast_u64**(f32** a) { a; }
inline native u64** cast_u64**(f32** a) { a; }
inline native f32*** cast_f32***(u64 a) { a;i32.wrap_i64; }
inline native u64*** cast_u64***(f32*** a) { a; }
inline native u64*** cast_u64***(f32*** a) { a; }
inline native u64*** cast_u64***(f32*** a) { a; }
inline native u64*** cast_u64***(f32*** a) { a; }
inline native u64*** cast_u64***(f32*** a) { a; }
inline native u64*** cast_u64***(f32*** a) { a; }
inline native f32**** cast_f32****(u64 a) { a;i32.wrap_i64; }
inline native u64**** cast_u64****(f32**** a) { a; }
inline native u64**** cast_u64****(f32**** a) { a; }
inline native u64**** cast_u64****(f32**** a) { a; }
inline native u64**** cast_u64****(f32**** a) { a; }
inline native u64**** cast_u64****(f32**** a) { a; }
inline native u64**** cast_u64****(f32**** a) { a; }
inline native f32***** cast_f32*****(u64 a) { a;i32.wrap_i64; }
inline native u64***** cast_u64*****(f32***** a) { a; }
inline native u64***** cast_u64*****(f32***** a) { a; }
inline native u64***** cast_u64*****(f32***** a) { a; }
inline native u64***** cast_u64*****(f32***** a) { a; }
inline native u64***** cast_u64*****(f32***** a) { a; }
inline native u64***** cast_u64*****(f32***** a) { a; }
inline native f32****** cast_f32******(u64 a) { a;i32.wrap_i64; }
inline native u64****** cast_u64******(f32****** a) { a; }
inline native u64****** cast_u64******(f32****** a) { a; }
inline native u64****** cast_u64******(f32****** a) { a; }
inline native u64****** cast_u64******(f32****** a) { a; }
inline native u64****** cast_u64******(f32****** a) { a; }
inline native u64****** cast_u64******(f32****** a) { a; }
inline native f64 cast_f64(u64 a) { a;f64.convert_i64_u; }
inline native f64* cast_f64*(u64 a) { a;i32.wrap_i64; }
inline native u64* cast_u64*(f64* a) { a; }
inline native u64* cast_u64*(f64* a) { a; }
inline native u64* cast_u64*(f64* a) { a; }
inline native u64* cast_u64*(f64* a) { a; }
inline native u64* cast_u64*(f64* a) { a; }
inline native u64* cast_u64*(f64* a) { a; }
inline native f64** cast_f64**(u64 a) { a;i32.wrap_i64; }
inline native u64** cast_u64**(f64** a) { a; }
inline native u64** cast_u64**(f64** a) { a; }
inline native u64** cast_u64**(f64** a) { a; }
inline native u64** cast_u64**(f64** a) { a; }
inline native u64** cast_u64**(f64** a) { a; }
inline native u64** cast_u64**(f64** a) { a; }
inline native f64*** cast_f64***(u64 a) { a;i32.wrap_i64; }
inline native u64*** cast_u64***(f64*** a) { a; }
inline native u64*** cast_u64***(f64*** a) { a; }
inline native u64*** cast_u64***(f64*** a) { a; }
inline native u64*** cast_u64***(f64*** a) { a; }
inline native u64*** cast_u64***(f64*** a) { a; }
inline native u64*** cast_u64***(f64*** a) { a; }
inline native f64**** cast_f64****(u64 a) { a;i32.wrap_i64; }
inline native u64**** cast_u64****(f64**** a) { a; }
inline native u64**** cast_u64****(f64**** a) { a; }
inline native u64**** cast_u64****(f64**** a) { a; }
inline native u64**** cast_u64****(f64**** a) { a; }
inline native u64**** cast_u64****(f64**** a) { a; }
inline native u64**** cast_u64****(f64**** a) { a; }
inline native f64***** cast_f64*****(u64 a) { a;i32.wrap_i64; }
inline native u64***** cast_u64*****(f64***** a) { a; }
inline native u64***** cast_u64*****(f64***** a) { a; }
inline native u64***** cast_u64*****(f64***** a) { a; }
inline native u64***** cast_u64*****(f64***** a) { a; }
inline native u64***** cast_u64*****(f64***** a) { a; }
inline native u64***** cast_u64*****(f64***** a) { a; }
inline native f64****** cast_f64******(u64 a) { a;i32.wrap_i64; }
inline native u64****** cast_u64******(f64****** a) { a; }
inline native u64****** cast_u64******(f64****** a) { a; }
inline native u64****** cast_u64******(f64****** a) { a; }
inline native u64****** cast_u64******(f64****** a) { a; }
inline native u64****** cast_u64******(f64****** a) { a; }
inline native u64****** cast_u64******(f64****** a) { a; }
inline native i8 cast_i8(f32 a) { a;i32.trunc_f32_s;i32.extend8_s; }
inline native i8* cast_i8*(f32 a) { a;i32.trunc_f32_s; }
inline native f32* cast_f32*(i8* a) { a; }
inline native f32* cast_f32*(i8* a) { a; }
inline native f32* cast_f32*(i8* a) { a; }
inline native f32* cast_f32*(i8* a) { a; }
inline native f32* cast_f32*(i8* a) { a; }
inline native f32* cast_f32*(i8* a) { a; }
inline native i8** cast_i8**(f32 a) { a;i32.trunc_f32_s; }
inline native f32** cast_f32**(i8** a) { a; }
inline native f32** cast_f32**(i8** a) { a; }
inline native f32** cast_f32**(i8** a) { a; }
inline native f32** cast_f32**(i8** a) { a; }
inline native f32** cast_f32**(i8** a) { a; }
inline native f32** cast_f32**(i8** a) { a; }
inline native i8*** cast_i8***(f32 a) { a;i32.trunc_f32_s; }
inline native f32*** cast_f32***(i8*** a) { a; }
inline native f32*** cast_f32***(i8*** a) { a; }
inline native f32*** cast_f32***(i8*** a) { a; }
inline native f32*** cast_f32***(i8*** a) { a; }
inline native f32*** cast_f32***(i8*** a) { a; }
inline native f32*** cast_f32***(i8*** a) { a; }
inline native i8**** cast_i8****(f32 a) { a;i32.trunc_f32_s; }
inline native f32**** cast_f32****(i8**** a) { a; }
inline native f32**** cast_f32****(i8**** a) { a; }
inline native f32**** cast_f32****(i8**** a) { a; }
inline native f32**** cast_f32****(i8**** a) { a; }
inline native f32**** cast_f32****(i8**** a) { a; }
inline native f32**** cast_f32****(i8**** a) { a; }
inline native i8***** cast_i8*****(f32 a) { a;i32.trunc_f32_s; }
inline native f32***** cast_f32*****(i8***** a) { a; }
inline native f32***** cast_f32*****(i8***** a) { a; }
inline native f32***** cast_f32*****(i8***** a) { a; }
inline native f32***** cast_f32*****(i8***** a) { a; }
inline native f32***** cast_f32*****(i8***** a) { a; }
inline native f32***** cast_f32*****(i8***** a) { a; }
inline native i8****** cast_i8******(f32 a) { a;i32.trunc_f32_s; }
inline native f32****** cast_f32******(i8****** a) { a; }
inline native f32****** cast_f32******(i8****** a) { a; }
inline native f32****** cast_f32******(i8****** a) { a; }
inline native f32****** cast_f32******(i8****** a) { a; }
inline native f32****** cast_f32******(i8****** a) { a; }
inline native f32****** cast_f32******(i8****** a) { a; }
inline native u8 cast_u8(f32 a) { a;i32.trunc_f32_u;i32.const 0xff;i32.and; }
inline native u8* cast_u8*(f32 a) { a;i32.trunc_f32_s; }
inline native f32* cast_f32*(u8* a) { a; }
inline native f32* cast_f32*(u8* a) { a; }
inline native f32* cast_f32*(u8* a) { a; }
inline native f32* cast_f32*(u8* a) { a; }
inline native f32* cast_f32*(u8* a) { a; }
inline native f32* cast_f32*(u8* a) { a; }
inline native u8** cast_u8**(f32 a) { a;i32.trunc_f32_s; }
inline native f32** cast_f32**(u8** a) { a; }
inline native f32** cast_f32**(u8** a) { a; }
inline native f32** cast_f32**(u8** a) { a; }
inline native f32** cast_f32**(u8** a) { a; }
inline native f32** cast_f32**(u8** a) { a; }
inline native f32** cast_f32**(u8** a) { a; }
inline native u8*** cast_u8***(f32 a) { a;i32.trunc_f32_s; }
inline native f32*** cast_f32***(u8*** a) { a; }
inline native f32*** cast_f32***(u8*** a) { a; }
inline native f32*** cast_f32***(u8*** a) { a; }
inline native f32*** cast_f32***(u8*** a) { a; }
inline native f32*** cast_f32***(u8*** a) { a; }
inline native f32*** cast_f32***(u8*** a) { a; }
inline native u8**** cast_u8****(f32 a) { a;i32.trunc_f32_s; }
inline native f32**** cast_f32****(u8**** a) { a; }
inline native f32**** cast_f32****(u8**** a) { a; }
inline native f32**** cast_f32****(u8**** a) { a; }
inline native f32**** cast_f32****(u8**** a) { a; }
inline native f32**** cast_f32****(u8**** a) { a; }
inline native f32**** cast_f32****(u8**** a) { a; }
inline native u8***** cast_u8*****(f32 a) { a;i32.trunc_f32_s; }
inline native f32***** cast_f32*****(u8***** a) { a; }
inline native f32***** cast_f32*****(u8***** a) { a; }
inline native f32***** cast_f32*****(u8***** a) { a; }
inline native f32***** cast_f32*****(u8***** a) { a; }
inline native f32***** cast_f32*****(u8***** a) { a; }
inline native f32***** cast_f32*****(u8***** a) { a; }
inline native u8****** cast_u8******(f32 a) { a;i32.trunc_f32_s; }
inline native f32****** cast_f32******(u8****** a) { a; }
inline native f32****** cast_f32******(u8****** a) { a; }
inline native f32****** cast_f32******(u8****** a) { a; }
inline native f32****** cast_f32******(u8****** a) { a; }
inline native f32****** cast_f32******(u8****** a) { a; }
inline native f32****** cast_f32******(u8****** a) { a; }
inline native i16 cast_i16(f32 a) { a;i32.trunc_f32_s;i32.extend16_s; }
inline native i16* cast_i16*(f32 a) { a;i32.trunc_f32_s; }
inline native f32* cast_f32*(i16* a) { a; }
inline native f32* cast_f32*(i16* a) { a; }
inline native f32* cast_f32*(i16* a) { a; }
inline native f32* cast_f32*(i16* a) { a; }
inline native f32* cast_f32*(i16* a) { a; }
inline native f32* cast_f32*(i16* a) { a; }
inline native i16** cast_i16**(f32 a) { a;i32.trunc_f32_s; }
inline native f32** cast_f32**(i16** a) { a; }
inline native f32** cast_f32**(i16** a) { a; }
inline native f32** cast_f32**(i16** a) { a; }
inline native f32** cast_f32**(i16** a) { a; }
inline native f32** cast_f32**(i16** a) { a; }
inline native f32** cast_f32**(i16** a) { a; }
inline native i16*** cast_i16***(f32 a) { a;i32.trunc_f32_s; }
inline native f32*** cast_f32***(i16*** a) { a; }
inline native f32*** cast_f32***(i16*** a) { a; }
inline native f32*** cast_f32***(i16*** a) { a; }
inline native f32*** cast_f32***(i16*** a) { a; }
inline native f32*** cast_f32***(i16*** a) { a; }
inline native f32*** cast_f32***(i16*** a) { a; }
inline native i16**** cast_i16****(f32 a) { a;i32.trunc_f32_s; }
inline native f32**** cast_f32****(i16**** a) { a; }
inline native f32**** cast_f32****(i16**** a) { a; }
inline native f32**** cast_f32****(i16**** a) { a; }
inline native f32**** cast_f32****(i16**** a) { a; }
inline native f32**** cast_f32****(i16**** a) { a; }
inline native f32**** cast_f32****(i16**** a) { a; }
inline native i16***** cast_i16*****(f32 a) { a;i32.trunc_f32_s; }
inline native f32***** cast_f32*****(i16***** a) { a; }
inline native f32***** cast_f32*****(i16***** a) { a; }
inline native f32***** cast_f32*****(i16***** a) { a; }
inline native f32***** cast_f32*****(i16***** a) { a; }
inline native f32***** cast_f32*****(i16***** a) { a; }
inline native f32***** cast_f32*****(i16***** a) { a; }
inline native i16****** cast_i16******(f32 a) { a;i32.trunc_f32_s; }
inline native f32****** cast_f32******(i16****** a) { a; }
inline native f32****** cast_f32******(i16****** a) { a; }
inline native f32****** cast_f32******(i16****** a) { a; }
inline native f32****** cast_f32******(i16****** a) { a; }
inline native f32****** cast_f32******(i16****** a) { a; }
inline native f32****** cast_f32******(i16****** a) { a; }
inline native u16 cast_u16(f32 a) { a;i32.trunc_f32_u;i32.const 0xffff;i32.and; }
inline native u16* cast_u16*(f32 a) { a;i32.trunc_f32_s; }
inline native f32* cast_f32*(u16* a) { a; }
inline native f32* cast_f32*(u16* a) { a; }
inline native f32* cast_f32*(u16* a) { a; }
inline native f32* cast_f32*(u16* a) { a; }
inline native f32* cast_f32*(u16* a) { a; }
inline native f32* cast_f32*(u16* a) { a; }
inline native u16** cast_u16**(f32 a) { a;i32.trunc_f32_s; }
inline native f32** cast_f32**(u16** a) { a; }
inline native f32** cast_f32**(u16** a) { a; }
inline native f32** cast_f32**(u16** a) { a; }
inline native f32** cast_f32**(u16** a) { a; }
inline native f32** cast_f32**(u16** a) { a; }
inline native f32** cast_f32**(u16** a) { a; }
inline native u16*** cast_u16***(f32 a) { a;i32.trunc_f32_s; }
inline native f32*** cast_f32***(u16*** a) { a; }
inline native f32*** cast_f32***(u16*** a) { a; }
inline native f32*** cast_f32***(u16*** a) { a; }
inline native f32*** cast_f32***(u16*** a) { a; }
inline native f32*** cast_f32***(u16*** a) { a; }
inline native f32*** cast_f32***(u16*** a) { a; }
inline native u16**** cast_u16****(f32 a) { a;i32.trunc_f32_s; }
inline native f32**** cast_f32****(u16**** a) { a; }
inline native f32**** cast_f32****(u16**** a) { a; }
inline native f32**** cast_f32****(u16**** a) { a; }
inline native f32**** cast_f32****(u16**** a) { a; }
inline native f32**** cast_f32****(u16**** a) { a; }
inline native f32**** cast_f32****(u16**** a) { a; }
inline native u16***** cast_u16*****(f32 a) { a;i32.trunc_f32_s; }
inline native f32***** cast_f32*****(u16***** a) { a; }
inline native f32***** cast_f32*****(u16***** a) { a; }
inline native f32***** cast_f32*****(u16***** a) { a; }
inline native f32***** cast_f32*****(u16***** a) { a; }
inline native f32***** cast_f32*****(u16***** a) { a; }
inline native f32***** cast_f32*****(u16***** a) { a; }
inline native u16****** cast_u16******(f32 a) { a;i32.trunc_f32_s; }
inline native f32****** cast_f32******(u16****** a) { a; }
inline native f32****** cast_f32******(u16****** a) { a; }
inline native f32****** cast_f32******(u16****** a) { a; }
inline native f32****** cast_f32******(u16****** a) { a; }
inline native f32****** cast_f32******(u16****** a) { a; }
inline native f32****** cast_f32******(u16****** a) { a; }
inline native i32 cast_i32(f32 a) { a;i32.trunc_f32_s; }
inline native i32* cast_i32*(f32 a) { a;i32.trunc_f32_s; }
inline native f32* cast_f32*(i32* a) { a; }
inline native f32* cast_f32*(i32* a) { a; }
inline native f32* cast_f32*(i32* a) { a; }
inline native f32* cast_f32*(i32* a) { a; }
inline native f32* cast_f32*(i32* a) { a; }
inline native f32* cast_f32*(i32* a) { a; }
inline native i32** cast_i32**(f32 a) { a;i32.trunc_f32_s; }
inline native f32** cast_f32**(i32** a) { a; }
inline native f32** cast_f32**(i32** a) { a; }
inline native f32** cast_f32**(i32** a) { a; }
inline native f32** cast_f32**(i32** a) { a; }
inline native f32** cast_f32**(i32** a) { a; }
inline native f32** cast_f32**(i32** a) { a; }
inline native i32*** cast_i32***(f32 a) { a;i32.trunc_f32_s; }
inline native f32*** cast_f32***(i32*** a) { a; }
inline native f32*** cast_f32***(i32*** a) { a; }
inline native f32*** cast_f32***(i32*** a) { a; }
inline native f32*** cast_f32***(i32*** a) { a; }
inline native f32*** cast_f32***(i32*** a) { a; }
inline native f32*** cast_f32***(i32*** a) { a; }
inline native i32**** cast_i32****(f32 a) { a;i32.trunc_f32_s; }
inline native f32**** cast_f32****(i32**** a) { a; }
inline native f32**** cast_f32****(i32**** a) { a; }
inline native f32**** cast_f32****(i32**** a) { a; }
inline native f32**** cast_f32****(i32**** a) { a; }
inline native f32**** cast_f32****(i32**** a) { a; }
inline native f32**** cast_f32****(i32**** a) { a; }
inline native i32***** cast_i32*****(f32 a) { a;i32.trunc_f32_s; }
inline native f32***** cast_f32*****(i32***** a) { a; }
inline native f32***** cast_f32*****(i32***** a) { a; }
inline native f32***** cast_f32*****(i32***** a) { a; }
inline native f32***** cast_f32*****(i32***** a) { a; }
inline native f32***** cast_f32*****(i32***** a) { a; }
inline native f32***** cast_f32*****(i32***** a) { a; }
inline native i32****** cast_i32******(f32 a) { a;i32.trunc_f32_s; }
inline native f32****** cast_f32******(i32****** a) { a; }
inline native f32****** cast_f32******(i32****** a) { a; }
inline native f32****** cast_f32******(i32****** a) { a; }
inline native f32****** cast_f32******(i32****** a) { a; }
inline native f32****** cast_f32******(i32****** a) { a; }
inline native f32****** cast_f32******(i32****** a) { a; }
inline native u32 cast_u32(f32 a) { a;i32.trunc_f32_u; }
inline native u32* cast_u32*(f32 a) { a;i32.trunc_f32_s; }
inline native f32* cast_f32*(u32* a) { a; }
inline native f32* cast_f32*(u32* a) { a; }
inline native f32* cast_f32*(u32* a) { a; }
inline native f32* cast_f32*(u32* a) { a; }
inline native f32* cast_f32*(u32* a) { a; }
inline native f32* cast_f32*(u32* a) { a; }
inline native u32** cast_u32**(f32 a) { a;i32.trunc_f32_s; }
inline native f32** cast_f32**(u32** a) { a; }
inline native f32** cast_f32**(u32** a) { a; }
inline native f32** cast_f32**(u32** a) { a; }
inline native f32** cast_f32**(u32** a) { a; }
inline native f32** cast_f32**(u32** a) { a; }
inline native f32** cast_f32**(u32** a) { a; }
inline native u32*** cast_u32***(f32 a) { a;i32.trunc_f32_s; }
inline native f32*** cast_f32***(u32*** a) { a; }
inline native f32*** cast_f32***(u32*** a) { a; }
inline native f32*** cast_f32***(u32*** a) { a; }
inline native f32*** cast_f32***(u32*** a) { a; }
inline native f32*** cast_f32***(u32*** a) { a; }
inline native f32*** cast_f32***(u32*** a) { a; }
inline native u32**** cast_u32****(f32 a) { a;i32.trunc_f32_s; }
inline native f32**** cast_f32****(u32**** a) { a; }
inline native f32**** cast_f32****(u32**** a) { a; }
inline native f32**** cast_f32****(u32**** a) { a; }
inline native f32**** cast_f32****(u32**** a) { a; }
inline native f32**** cast_f32****(u32**** a) { a; }
inline native f32**** cast_f32****(u32**** a) { a; }
inline native u32***** cast_u32*****(f32 a) { a;i32.trunc_f32_s; }
inline native f32***** cast_f32*****(u32***** a) { a; }
inline native f32***** cast_f32*****(u32***** a) { a; }
inline native f32***** cast_f32*****(u32***** a) { a; }
inline native f32***** cast_f32*****(u32***** a) { a; }
inline native f32***** cast_f32*****(u32***** a) { a; }
inline native f32***** cast_f32*****(u32***** a) { a; }
inline native u32****** cast_u32******(f32 a) { a;i32.trunc_f32_s; }
inline native f32****** cast_f32******(u32****** a) { a; }
inline native f32****** cast_f32******(u32****** a) { a; }
inline native f32****** cast_f32******(u32****** a) { a; }
inline native f32****** cast_f32******(u32****** a) { a; }
inline native f32****** cast_f32******(u32****** a) { a; }
inline native f32****** cast_f32******(u32****** a) { a; }
inline native i64 cast_i64(f32 a) { a;i64.trunc_f32_s; }
inline native i64* cast_i64*(f32 a) { a;i32.trunc_f32_s; }
inline native f32* cast_f32*(i64* a) { a; }
inline native f32* cast_f32*(i64* a) { a; }
inline native f32* cast_f32*(i64* a) { a; }
inline native f32* cast_f32*(i64* a) { a; }
inline native f32* cast_f32*(i64* a) { a; }
inline native f32* cast_f32*(i64* a) { a; }
inline native i64** cast_i64**(f32 a) { a;i32.trunc_f32_s; }
inline native f32** cast_f32**(i64** a) { a; }
inline native f32** cast_f32**(i64** a) { a; }
inline native f32** cast_f32**(i64** a) { a; }
inline native f32** cast_f32**(i64** a) { a; }
inline native f32** cast_f32**(i64** a) { a; }
inline native f32** cast_f32**(i64** a) { a; }
inline native i64*** cast_i64***(f32 a) { a;i32.trunc_f32_s; }
inline native f32*** cast_f32***(i64*** a) { a; }
inline native f32*** cast_f32***(i64*** a) { a; }
inline native f32*** cast_f32***(i64*** a) { a; }
inline native f32*** cast_f32***(i64*** a) { a; }
inline native f32*** cast_f32***(i64*** a) { a; }
inline native f32*** cast_f32***(i64*** a) { a; }
inline native i64**** cast_i64****(f32 a) { a;i32.trunc_f32_s; }
inline native f32**** cast_f32****(i64**** a) { a; }
inline native f32**** cast_f32****(i64**** a) { a; }
inline native f32**** cast_f32****(i64**** a) { a; }
inline native f32**** cast_f32****(i64**** a) { a; }
inline native f32**** cast_f32****(i64**** a) { a; }
inline native f32**** cast_f32****(i64**** a) { a; }
inline native i64***** cast_i64*****(f32 a) { a;i32.trunc_f32_s; }
inline native f32***** cast_f32*****(i64***** a) { a; }
inline native f32***** cast_f32*****(i64***** a) { a; }
inline native f32***** cast_f32*****(i64***** a) { a; }
inline native f32***** cast_f32*****(i64***** a) { a; }
inline native f32***** cast_f32*****(i64***** a) { a; }
inline native f32***** cast_f32*****(i64***** a) { a; }
inline native i64****** cast_i64******(f32 a) { a;i32.trunc_f32_s; }
inline native f32****** cast_f32******(i64****** a) { a; }
inline native f32****** cast_f32******(i64****** a) { a; }
inline native f32****** cast_f32******(i64****** a) { a; }
inline native f32****** cast_f32******(i64****** a) { a; }
inline native f32****** cast_f32******(i64****** a) { a; }
inline native f32****** cast_f32******(i64****** a) { a; }
inline native u64 cast_u64(f32 a) { a;i64.trunc_f32_u; }
inline native u64* cast_u64*(f32 a) { a;i32.trunc_f32_s; }
inline native f32* cast_f32*(u64* a) { a; }
inline native f32* cast_f32*(u64* a) { a; }
inline native f32* cast_f32*(u64* a) { a; }
inline native f32* cast_f32*(u64* a) { a; }
inline native f32* cast_f32*(u64* a) { a; }
inline native f32* cast_f32*(u64* a) { a; }
inline native u64** cast_u64**(f32 a) { a;i32.trunc_f32_s; }
inline native f32** cast_f32**(u64** a) { a; }
inline native f32** cast_f32**(u64** a) { a; }
inline native f32** cast_f32**(u64** a) { a; }
inline native f32** cast_f32**(u64** a) { a; }
inline native f32** cast_f32**(u64** a) { a; }
inline native f32** cast_f32**(u64** a) { a; }
inline native u64*** cast_u64***(f32 a) { a;i32.trunc_f32_s; }
inline native f32*** cast_f32***(u64*** a) { a; }
inline native f32*** cast_f32***(u64*** a) { a; }
inline native f32*** cast_f32***(u64*** a) { a; }
inline native f32*** cast_f32***(u64*** a) { a; }
inline native f32*** cast_f32***(u64*** a) { a; }
inline native f32*** cast_f32***(u64*** a) { a; }
inline native u64**** cast_u64****(f32 a) { a;i32.trunc_f32_s; }
inline native f32**** cast_f32****(u64**** a) { a; }
inline native f32**** cast_f32****(u64**** a) { a; }
inline native f32**** cast_f32****(u64**** a) { a; }
inline native f32**** cast_f32****(u64**** a) { a; }
inline native f32**** cast_f32****(u64**** a) { a; }
inline native f32**** cast_f32****(u64**** a) { a; }
inline native u64***** cast_u64*****(f32 a) { a;i32.trunc_f32_s; }
inline native f32***** cast_f32*****(u64***** a) { a; }
inline native f32***** cast_f32*****(u64***** a) { a; }
inline native f32***** cast_f32*****(u64***** a) { a; }
inline native f32***** cast_f32*****(u64***** a) { a; }
inline native f32***** cast_f32*****(u64***** a) { a; }
inline native f32***** cast_f32*****(u64***** a) { a; }
inline native u64****** cast_u64******(f32 a) { a;i32.trunc_f32_s; }
inline native f32****** cast_f32******(u64****** a) { a; }
inline native f32****** cast_f32******(u64****** a) { a; }
inline native f32****** cast_f32******(u64****** a) { a; }
inline native f32****** cast_f32******(u64****** a) { a; }
inline native f32****** cast_f32******(u64****** a) { a; }
inline native f32****** cast_f32******(u64****** a) { a; }
inline native f32 cast_f32(f32 a) { a; }
inline native f32* cast_f32*(f32 a) { a;i32.trunc_f32_s; }
inline native f32* cast_f32*(f32* a) { a; }
inline native f32* cast_f32*(f32* a) { a; }
inline native f32* cast_f32*(f32* a) { a; }
inline native f32* cast_f32*(f32* a) { a; }
inline native f32* cast_f32*(f32* a) { a; }
inline native f32* cast_f32*(f32* a) { a; }
inline native f32** cast_f32**(f32 a) { a;i32.trunc_f32_s; }
inline native f32** cast_f32**(f32** a) { a; }
inline native f32** cast_f32**(f32** a) { a; }
inline native f32** cast_f32**(f32** a) { a; }
inline native f32** cast_f32**(f32** a) { a; }
inline native f32** cast_f32**(f32** a) { a; }
inline native f32** cast_f32**(f32** a) { a; }
inline native f32*** cast_f32***(f32 a) { a;i32.trunc_f32_s; }
inline native f32*** cast_f32***(f32*** a) { a; }
inline native f32*** cast_f32***(f32*** a) { a; }
inline native f32*** cast_f32***(f32*** a) { a; }
inline native f32*** cast_f32***(f32*** a) { a; }
inline native f32*** cast_f32***(f32*** a) { a; }
inline native f32*** cast_f32***(f32*** a) { a; }
inline native f32**** cast_f32****(f32 a) { a;i32.trunc_f32_s; }
inline native f32**** cast_f32****(f32**** a) { a; }
inline native f32**** cast_f32****(f32**** a) { a; }
inline native f32**** cast_f32****(f32**** a) { a; }
inline native f32**** cast_f32****(f32**** a) { a; }
inline native f32**** cast_f32****(f32**** a) { a; }
inline native f32**** cast_f32****(f32**** a) { a; }
inline native f32***** cast_f32*****(f32 a) { a;i32.trunc_f32_s; }
inline native f32***** cast_f32*****(f32***** a) { a; }
inline native f32***** cast_f32*****(f32***** a) { a; }
inline native f32***** cast_f32*****(f32***** a) { a; }
inline native f32***** cast_f32*****(f32***** a) { a; }
inline native f32***** cast_f32*****(f32***** a) { a; }
inline native f32***** cast_f32*****(f32***** a) { a; }
inline native f32****** cast_f32******(f32 a) { a;i32.trunc_f32_s; }
inline native f32****** cast_f32******(f32****** a) { a; }
inline native f32****** cast_f32******(f32****** a) { a; }
inline native f32****** cast_f32******(f32****** a) { a; }
inline native f32****** cast_f32******(f32****** a) { a; }
inline native f32****** cast_f32******(f32****** a) { a; }
inline native f32****** cast_f32******(f32****** a) { a; }
inline native f64 cast_f64(f32 a) { a;f64.promote_f32; }
inline native f64* cast_f64*(f32 a) { a;i32.trunc_f32_s; }
inline native f32* cast_f32*(f64* a) { a; }
inline native f32* cast_f32*(f64* a) { a; }
inline native f32* cast_f32*(f64* a) { a; }
inline native f32* cast_f32*(f64* a) { a; }
inline native f32* cast_f32*(f64* a) { a; }
inline native f32* cast_f32*(f64* a) { a; }
inline native f64** cast_f64**(f32 a) { a;i32.trunc_f32_s; }
inline native f32** cast_f32**(f64** a) { a; }
inline native f32** cast_f32**(f64** a) { a; }
inline native f32** cast_f32**(f64** a) { a; }
inline native f32** cast_f32**(f64** a) { a; }
inline native f32** cast_f32**(f64** a) { a; }
inline native f32** cast_f32**(f64** a) { a; }
inline native f64*** cast_f64***(f32 a) { a;i32.trunc_f32_s; }
inline native f32*** cast_f32***(f64*** a) { a; }
inline native f32*** cast_f32***(f64*** a) { a; }
inline native f32*** cast_f32***(f64*** a) { a; }
inline native f32*** cast_f32***(f64*** a) { a; }
inline native f32*** cast_f32***(f64*** a) { a; }
inline native f32*** cast_f32***(f64*** a) { a; }
inline native f64**** cast_f64****(f32 a) { a;i32.trunc_f32_s; }
inline native f32**** cast_f32****(f64**** a) { a; }
inline native f32**** cast_f32****(f64**** a) { a; }
inline native f32**** cast_f32****(f64**** a) { a; }
inline native f32**** cast_f32****(f64**** a) { a; }
inline native f32**** cast_f32****(f64**** a) { a; }
inline native f32**** cast_f32****(f64**** a) { a; }
inline native f64***** cast_f64*****(f32 a) { a;i32.trunc_f32_s; }
inline native f32***** cast_f32*****(f64***** a) { a; }
inline native f32***** cast_f32*****(f64***** a) { a; }
inline native f32***** cast_f32*****(f64***** a) { a; }
inline native f32***** cast_f32*****(f64***** a) { a; }
inline native f32***** cast_f32*****(f64***** a) { a; }
inline native f32***** cast_f32*****(f64***** a) { a; }
inline native f64****** cast_f64******(f32 a) { a;i32.trunc_f32_s; }
inline native f32****** cast_f32******(f64****** a) { a; }
inline native f32****** cast_f32******(f64****** a) { a; }
inline native f32****** cast_f32******(f64****** a) { a; }
inline native f32****** cast_f32******(f64****** a) { a; }
inline native f32****** cast_f32******(f64****** a) { a; }
inline native f32****** cast_f32******(f64****** a) { a; }
inline native i8 cast_i8(f64 a) { a;i32.trunc_f64_s;i32.extend8_s; }
inline native i8* cast_i8*(f64 a) { a;i32.trunc_f64_s; }
inline native f64* cast_f64*(i8* a) { a; }
inline native f64* cast_f64*(i8* a) { a; }
inline native f64* cast_f64*(i8* a) { a; }
inline native f64* cast_f64*(i8* a) { a; }
inline native f64* cast_f64*(i8* a) { a; }
inline native f64* cast_f64*(i8* a) { a; }
inline native i8** cast_i8**(f64 a) { a;i32.trunc_f64_s; }
inline native f64** cast_f64**(i8** a) { a; }
inline native f64** cast_f64**(i8** a) { a; }
inline native f64** cast_f64**(i8** a) { a; }
inline native f64** cast_f64**(i8** a) { a; }
inline native f64** cast_f64**(i8** a) { a; }
inline native f64** cast_f64**(i8** a) { a; }
inline native i8*** cast_i8***(f64 a) { a;i32.trunc_f64_s; }
inline native f64*** cast_f64***(i8*** a) { a; }
inline native f64*** cast_f64***(i8*** a) { a; }
inline native f64*** cast_f64***(i8*** a) { a; }
inline native f64*** cast_f64***(i8*** a) { a; }
inline native f64*** cast_f64***(i8*** a) { a; }
inline native f64*** cast_f64***(i8*** a) { a; }
inline native i8**** cast_i8****(f64 a) { a;i32.trunc_f64_s; }
inline native f64**** cast_f64****(i8**** a) { a; }
inline native f64**** cast_f64****(i8**** a) { a; }
inline native f64**** cast_f64****(i8**** a) { a; }
inline native f64**** cast_f64****(i8**** a) { a; }
inline native f64**** cast_f64****(i8**** a) { a; }
inline native f64**** cast_f64****(i8**** a) { a; }
inline native i8***** cast_i8*****(f64 a) { a;i32.trunc_f64_s; }
inline native f64***** cast_f64*****(i8***** a) { a; }
inline native f64***** cast_f64*****(i8***** a) { a; }
inline native f64***** cast_f64*****(i8***** a) { a; }
inline native f64***** cast_f64*****(i8***** a) { a; }
inline native f64***** cast_f64*****(i8***** a) { a; }
inline native f64***** cast_f64*****(i8***** a) { a; }
inline native i8****** cast_i8******(f64 a) { a;i32.trunc_f64_s; }
inline native f64****** cast_f64******(i8****** a) { a; }
inline native f64****** cast_f64******(i8****** a) { a; }
inline native f64****** cast_f64******(i8****** a) { a; }
inline native f64****** cast_f64******(i8****** a) { a; }
inline native f64****** cast_f64******(i8****** a) { a; }
inline native f64****** cast_f64******(i8****** a) { a; }
inline native u8 cast_u8(f64 a) { a;i32.trunc_f64_u;i32.const 0xff;i32.and; }
inline native u8* cast_u8*(f64 a) { a;i32.trunc_f64_s; }
inline native f64* cast_f64*(u8* a) { a; }
inline native f64* cast_f64*(u8* a) { a; }
inline native f64* cast_f64*(u8* a) { a; }
inline native f64* cast_f64*(u8* a) { a; }
inline native f64* cast_f64*(u8* a) { a; }
inline native f64* cast_f64*(u8* a) { a; }
inline native u8** cast_u8**(f64 a) { a;i32.trunc_f64_s; }
inline native f64** cast_f64**(u8** a) { a; }
inline native f64** cast_f64**(u8** a) { a; }
inline native f64** cast_f64**(u8** a) { a; }
inline native f64** cast_f64**(u8** a) { a; }
inline native f64** cast_f64**(u8** a) { a; }
inline native f64** cast_f64**(u8** a) { a; }
inline native u8*** cast_u8***(f64 a) { a;i32.trunc_f64_s; }
inline native f64*** cast_f64***(u8*** a) { a; }
inline native f64*** cast_f64***(u8*** a) { a; }
inline native f64*** cast_f64***(u8*** a) { a; }
inline native f64*** cast_f64***(u8*** a) { a; }
inline native f64*** cast_f64***(u8*** a) { a; }
inline native f64*** cast_f64***(u8*** a) { a; }
inline native u8**** cast_u8****(f64 a) { a;i32.trunc_f64_s; }
inline native f64**** cast_f64****(u8**** a) { a; }
inline native f64**** cast_f64****(u8**** a) { a; }
inline native f64**** cast_f64****(u8**** a) { a; }
inline native f64**** cast_f64****(u8**** a) { a; }
inline native f64**** cast_f64****(u8**** a) { a; }
inline native f64**** cast_f64****(u8**** a) { a; }
inline native u8***** cast_u8*****(f64 a) { a;i32.trunc_f64_s; }
inline native f64***** cast_f64*****(u8***** a) { a; }
inline native f64***** cast_f64*****(u8***** a) { a; }
inline native f64***** cast_f64*****(u8***** a) { a; }
inline native f64***** cast_f64*****(u8***** a) { a; }
inline native f64***** cast_f64*****(u8***** a) { a; }
inline native f64***** cast_f64*****(u8***** a) { a; }
inline native u8****** cast_u8******(f64 a) { a;i32.trunc_f64_s; }
inline native f64****** cast_f64******(u8****** a) { a; }
inline native f64****** cast_f64******(u8****** a) { a; }
inline native f64****** cast_f64******(u8****** a) { a; }
inline native f64****** cast_f64******(u8****** a) { a; }
inline native f64****** cast_f64******(u8****** a) { a; }
inline native f64****** cast_f64******(u8****** a) { a; }
inline native i16 cast_i16(f64 a) { a;i32.trunc_f64_s;i32.extend16_s; }
inline native i16* cast_i16*(f64 a) { a;i32.trunc_f64_s; }
inline native f64* cast_f64*(i16* a) { a; }
inline native f64* cast_f64*(i16* a) { a; }
inline native f64* cast_f64*(i16* a) { a; }
inline native f64* cast_f64*(i16* a) { a; }
inline native f64* cast_f64*(i16* a) { a; }
inline native f64* cast_f64*(i16* a) { a; }
inline native i16** cast_i16**(f64 a) { a;i32.trunc_f64_s; }
inline native f64** cast_f64**(i16** a) { a; }
inline native f64** cast_f64**(i16** a) { a; }
inline native f64** cast_f64**(i16** a) { a; }
inline native f64** cast_f64**(i16** a) { a; }
inline native f64** cast_f64**(i16** a) { a; }
inline native f64** cast_f64**(i16** a) { a; }
inline native i16*** cast_i16***(f64 a) { a;i32.trunc_f64_s; }
inline native f64*** cast_f64***(i16*** a) { a; }
inline native f64*** cast_f64***(i16*** a) { a; }
inline native f64*** cast_f64***(i16*** a) { a; }
inline native f64*** cast_f64***(i16*** a) { a; }
inline native f64*** cast_f64***(i16*** a) { a; }
inline native f64*** cast_f64***(i16*** a) { a; }
inline native i16**** cast_i16****(f64 a) { a;i32.trunc_f64_s; }
inline native f64**** cast_f64****(i16**** a) { a; }
inline native f64**** cast_f64****(i16**** a) { a; }
inline native f64**** cast_f64****(i16**** a) { a; }
inline native f64**** cast_f64****(i16**** a) { a; }
inline native f64**** cast_f64****(i16**** a) { a; }
inline native f64**** cast_f64****(i16**** a) { a; }
inline native i16***** cast_i16*****(f64 a) { a;i32.trunc_f64_s; }
inline native f64***** cast_f64*****(i16***** a) { a; }
inline native f64***** cast_f64*****(i16***** a) { a; }
inline native f64***** cast_f64*****(i16***** a) { a; }
inline native f64***** cast_f64*****(i16***** a) { a; }
inline native f64***** cast_f64*****(i16***** a) { a; }
inline native f64***** cast_f64*****(i16***** a) { a; }
inline native i16****** cast_i16******(f64 a) { a;i32.trunc_f64_s; }
inline native f64****** cast_f64******(i16****** a) { a; }
inline native f64****** cast_f64******(i16****** a) { a; }
inline native f64****** cast_f64******(i16****** a) { a; }
inline native f64****** cast_f64******(i16****** a) { a; }
inline native f64****** cast_f64******(i16****** a) { a; }
inline native f64****** cast_f64******(i16****** a) { a; }
inline native u16 cast_u16(f64 a) { a;i32.trunc_f64_u;i32.const 0xffff;i32.and; }
inline native u16* cast_u16*(f64 a) { a;i32.trunc_f64_s; }
inline native f64* cast_f64*(u16* a) { a; }
inline native f64* cast_f64*(u16* a) { a; }
inline native f64* cast_f64*(u16* a) { a; }
inline native f64* cast_f64*(u16* a) { a; }
inline native f64* cast_f64*(u16* a) { a; }
inline native f64* cast_f64*(u16* a) { a; }
inline native u16** cast_u16**(f64 a) { a;i32.trunc_f64_s; }
inline native f64** cast_f64**(u16** a) { a; }
inline native f64** cast_f64**(u16** a) { a; }
inline native f64** cast_f64**(u16** a) { a; }
inline native f64** cast_f64**(u16** a) { a; }
inline native f64** cast_f64**(u16** a) { a; }
inline native f64** cast_f64**(u16** a) { a; }
inline native u16*** cast_u16***(f64 a) { a;i32.trunc_f64_s; }
inline native f64*** cast_f64***(u16*** a) { a; }
inline native f64*** cast_f64***(u16*** a) { a; }
inline native f64*** cast_f64***(u16*** a) { a; }
inline native f64*** cast_f64***(u16*** a) { a; }
inline native f64*** cast_f64***(u16*** a) { a; }
inline native f64*** cast_f64***(u16*** a) { a; }
inline native u16**** cast_u16****(f64 a) { a;i32.trunc_f64_s; }
inline native f64**** cast_f64****(u16**** a) { a; }
inline native f64**** cast_f64****(u16**** a) { a; }
inline native f64**** cast_f64****(u16**** a) { a; }
inline native f64**** cast_f64****(u16**** a) { a; }
inline native f64**** cast_f64****(u16**** a) { a; }
inline native f64**** cast_f64****(u16**** a) { a; }
inline native u16***** cast_u16*****(f64 a) { a;i32.trunc_f64_s; }
inline native f64***** cast_f64*****(u16***** a) { a; }
inline native f64***** cast_f64*****(u16***** a) { a; }
inline native f64***** cast_f64*****(u16***** a) { a; }
inline native f64***** cast_f64*****(u16***** a) { a; }
inline native f64***** cast_f64*****(u16***** a) { a; }
inline native f64***** cast_f64*****(u16***** a) { a; }
inline native u16****** cast_u16******(f64 a) { a;i32.trunc_f64_s; }
inline native f64****** cast_f64******(u16****** a) { a; }
inline native f64****** cast_f64******(u16****** a) { a; }
inline native f64****** cast_f64******(u16****** a) { a; }
inline native f64****** cast_f64******(u16****** a) { a; }
inline native f64****** cast_f64******(u16****** a) { a; }
inline native f64****** cast_f64******(u16****** a) { a; }
inline native i32 cast_i32(f64 a) { a;i32.trunc_f64_s; }
inline native i32* cast_i32*(f64 a) { a;i32.trunc_f64_s; }
inline native f64* cast_f64*(i32* a) { a; }
inline native f64* cast_f64*(i32* a) { a; }
inline native f64* cast_f64*(i32* a) { a; }
inline native f64* cast_f64*(i32* a) { a; }
inline native f64* cast_f64*(i32* a) { a; }
inline native f64* cast_f64*(i32* a) { a; }
inline native i32** cast_i32**(f64 a) { a;i32.trunc_f64_s; }
inline native f64** cast_f64**(i32** a) { a; }
inline native f64** cast_f64**(i32** a) { a; }
inline native f64** cast_f64**(i32** a) { a; }
inline native f64** cast_f64**(i32** a) { a; }
inline native f64** cast_f64**(i32** a) { a; }
inline native f64** cast_f64**(i32** a) { a; }
inline native i32*** cast_i32***(f64 a) { a;i32.trunc_f64_s; }
inline native f64*** cast_f64***(i32*** a) { a; }
inline native f64*** cast_f64***(i32*** a) { a; }
inline native f64*** cast_f64***(i32*** a) { a; }
inline native f64*** cast_f64***(i32*** a) { a; }
inline native f64*** cast_f64***(i32*** a) { a; }
inline native f64*** cast_f64***(i32*** a) { a; }
inline native i32**** cast_i32****(f64 a) { a;i32.trunc_f64_s; }
inline native f64**** cast_f64****(i32**** a) { a; }
inline native f64**** cast_f64****(i32**** a) { a; }
inline native f64**** cast_f64****(i32**** a) { a; }
inline native f64**** cast_f64****(i32**** a) { a; }
inline native f64**** cast_f64****(i32**** a) { a; }
inline native f64**** cast_f64****(i32**** a) { a; }
inline native i32***** cast_i32*****(f64 a) { a;i32.trunc_f64_s; }
inline native f64***** cast_f64*****(i32***** a) { a; }
inline native f64***** cast_f64*****(i32***** a) { a; }
inline native f64***** cast_f64*****(i32***** a) { a; }
inline native f64***** cast_f64*****(i32***** a) { a; }
inline native f64***** cast_f64*****(i32***** a) { a; }
inline native f64***** cast_f64*****(i32***** a) { a; }
inline native i32****** cast_i32******(f64 a) { a;i32.trunc_f64_s; }
inline native f64****** cast_f64******(i32****** a) { a; }
inline native f64****** cast_f64******(i32****** a) { a; }
inline native f64****** cast_f64******(i32****** a) { a; }
inline native f64****** cast_f64******(i32****** a) { a; }
inline native f64****** cast_f64******(i32****** a) { a; }
inline native f64****** cast_f64******(i32****** a) { a; }
inline native u32 cast_u32(f64 a) { a;i32.trunc_f64_u; }
inline native u32* cast_u32*(f64 a) { a;i32.trunc_f64_s; }
inline native f64* cast_f64*(u32* a) { a; }
inline native f64* cast_f64*(u32* a) { a; }
inline native f64* cast_f64*(u32* a) { a; }
inline native f64* cast_f64*(u32* a) { a; }
inline native f64* cast_f64*(u32* a) { a; }
inline native f64* cast_f64*(u32* a) { a; }
inline native u32** cast_u32**(f64 a) { a;i32.trunc_f64_s; }
inline native f64** cast_f64**(u32** a) { a; }
inline native f64** cast_f64**(u32** a) { a; }
inline native f64** cast_f64**(u32** a) { a; }
inline native f64** cast_f64**(u32** a) { a; }
inline native f64** cast_f64**(u32** a) { a; }
inline native f64** cast_f64**(u32** a) { a; }
inline native u32*** cast_u32***(f64 a) { a;i32.trunc_f64_s; }
inline native f64*** cast_f64***(u32*** a) { a; }
inline native f64*** cast_f64***(u32*** a) { a; }
inline native f64*** cast_f64***(u32*** a) { a; }
inline native f64*** cast_f64***(u32*** a) { a; }
inline native f64*** cast_f64***(u32*** a) { a; }
inline native f64*** cast_f64***(u32*** a) { a; }
inline native u32**** cast_u32****(f64 a) { a;i32.trunc_f64_s; }
inline native f64**** cast_f64****(u32**** a) { a; }
inline native f64**** cast_f64****(u32**** a) { a; }
inline native f64**** cast_f64****(u32**** a) { a; }
inline native f64**** cast_f64****(u32**** a) { a; }
inline native f64**** cast_f64****(u32**** a) { a; }
inline native f64**** cast_f64****(u32**** a) { a; }
inline native u32***** cast_u32*****(f64 a) { a;i32.trunc_f64_s; }
inline native f64***** cast_f64*****(u32***** a) { a; }
inline native f64***** cast_f64*****(u32***** a) { a; }
inline native f64***** cast_f64*****(u32***** a) { a; }
inline native f64***** cast_f64*****(u32***** a) { a; }
inline native f64***** cast_f64*****(u32***** a) { a; }
inline native f64***** cast_f64*****(u32***** a) { a; }
inline native u32****** cast_u32******(f64 a) { a;i32.trunc_f64_s; }
inline native f64****** cast_f64******(u32****** a) { a; }
inline native f64****** cast_f64******(u32****** a) { a; }
inline native f64****** cast_f64******(u32****** a) { a; }
inline native f64****** cast_f64******(u32****** a) { a; }
inline native f64****** cast_f64******(u32****** a) { a; }
inline native f64****** cast_f64******(u32****** a) { a; }
inline native i64 cast_i64(f64 a) { a;i64.trunc_f64_s; }
inline native i64* cast_i64*(f64 a) { a;i32.trunc_f64_s; }
inline native f64* cast_f64*(i64* a) { a; }
inline native f64* cast_f64*(i64* a) { a; }
inline native f64* cast_f64*(i64* a) { a; }
inline native f64* cast_f64*(i64* a) { a; }
inline native f64* cast_f64*(i64* a) { a; }
inline native f64* cast_f64*(i64* a) { a; }
inline native i64** cast_i64**(f64 a) { a;i32.trunc_f64_s; }
inline native f64** cast_f64**(i64** a) { a; }
inline native f64** cast_f64**(i64** a) { a; }
inline native f64** cast_f64**(i64** a) { a; }
inline native f64** cast_f64**(i64** a) { a; }
inline native f64** cast_f64**(i64** a) { a; }
inline native f64** cast_f64**(i64** a) { a; }
inline native i64*** cast_i64***(f64 a) { a;i32.trunc_f64_s; }
inline native f64*** cast_f64***(i64*** a) { a; }
inline native f64*** cast_f64***(i64*** a) { a; }
inline native f64*** cast_f64***(i64*** a) { a; }
inline native f64*** cast_f64***(i64*** a) { a; }
inline native f64*** cast_f64***(i64*** a) { a; }
inline native f64*** cast_f64***(i64*** a) { a; }
inline native i64**** cast_i64****(f64 a) { a;i32.trunc_f64_s; }
inline native f64**** cast_f64****(i64**** a) { a; }
inline native f64**** cast_f64****(i64**** a) { a; }
inline native f64**** cast_f64****(i64**** a) { a; }
inline native f64**** cast_f64****(i64**** a) { a; }
inline native f64**** cast_f64****(i64**** a) { a; }
inline native f64**** cast_f64****(i64**** a) { a; }
inline native i64***** cast_i64*****(f64 a) { a;i32.trunc_f64_s; }
inline native f64***** cast_f64*****(i64***** a) { a; }
inline native f64***** cast_f64*****(i64***** a) { a; }
inline native f64***** cast_f64*****(i64***** a) { a; }
inline native f64***** cast_f64*****(i64***** a) { a; }
inline native f64***** cast_f64*****(i64***** a) { a; }
inline native f64***** cast_f64*****(i64***** a) { a; }
inline native i64****** cast_i64******(f64 a) { a;i32.trunc_f64_s; }
inline native f64****** cast_f64******(i64****** a) { a; }
inline native f64****** cast_f64******(i64****** a) { a; }
inline native f64****** cast_f64******(i64****** a) { a; }
inline native f64****** cast_f64******(i64****** a) { a; }
inline native f64****** cast_f64******(i64****** a) { a; }
inline native f64****** cast_f64******(i64****** a) { a; }
inline native u64 cast_u64(f64 a) { a;i64.trunc_f64_u; }
inline native u64* cast_u64*(f64 a) { a;i32.trunc_f64_s; }
inline native f64* cast_f64*(u64* a) { a; }
inline native f64* cast_f64*(u64* a) { a; }
inline native f64* cast_f64*(u64* a) { a; }
inline native f64* cast_f64*(u64* a) { a; }
inline native f64* cast_f64*(u64* a) { a; }
inline native f64* cast_f64*(u64* a) { a; }
inline native u64** cast_u64**(f64 a) { a;i32.trunc_f64_s; }
inline native f64** cast_f64**(u64** a) { a; }
inline native f64** cast_f64**(u64** a) { a; }
inline native f64** cast_f64**(u64** a) { a; }
inline native f64** cast_f64**(u64** a) { a; }
inline native f64** cast_f64**(u64** a) { a; }
inline native f64** cast_f64**(u64** a) { a; }
inline native u64*** cast_u64***(f64 a) { a;i32.trunc_f64_s; }
inline native f64*** cast_f64***(u64*** a) { a; }
inline native f64*** cast_f64***(u64*** a) { a; }
inline native f64*** cast_f64***(u64*** a) { a; }
inline native f64*** cast_f64***(u64*** a) { a; }
inline native f64*** cast_f64***(u64*** a) { a; }
inline native f64*** cast_f64***(u64*** a) { a; }
inline native u64**** cast_u64****(f64 a) { a;i32.trunc_f64_s; }
inline native f64**** cast_f64****(u64**** a) { a; }
inline native f64**** cast_f64****(u64**** a) { a; }
inline native f64**** cast_f64****(u64**** a) { a; }
inline native f64**** cast_f64****(u64**** a) { a; }
inline native f64**** cast_f64****(u64**** a) { a; }
inline native f64**** cast_f64****(u64**** a) { a; }
inline native u64***** cast_u64*****(f64 a) { a;i32.trunc_f64_s; }
inline native f64***** cast_f64*****(u64***** a) { a; }
inline native f64***** cast_f64*****(u64***** a) { a; }
inline native f64***** cast_f64*****(u64***** a) { a; }
inline native f64***** cast_f64*****(u64***** a) { a; }
inline native f64***** cast_f64*****(u64***** a) { a; }
inline native f64***** cast_f64*****(u64***** a) { a; }
inline native u64****** cast_u64******(f64 a) { a;i32.trunc_f64_s; }
inline native f64****** cast_f64******(u64****** a) { a; }
inline native f64****** cast_f64******(u64****** a) { a; }
inline native f64****** cast_f64******(u64****** a) { a; }
inline native f64****** cast_f64******(u64****** a) { a; }
inline native f64****** cast_f64******(u64****** a) { a; }
inline native f64****** cast_f64******(u64****** a) { a; }
inline native f32 cast_f32(f64 a) { a;f32.demote_f64; }
inline native f32* cast_f32*(f64 a) { a;i32.trunc_f64_s; }
inline native f64* cast_f64*(f32* a) { a; }
inline native f64* cast_f64*(f32* a) { a; }
inline native f64* cast_f64*(f32* a) { a; }
inline native f64* cast_f64*(f32* a) { a; }
inline native f64* cast_f64*(f32* a) { a; }
inline native f64* cast_f64*(f32* a) { a; }
inline native f32** cast_f32**(f64 a) { a;i32.trunc_f64_s; }
inline native f64** cast_f64**(f32** a) { a; }
inline native f64** cast_f64**(f32** a) { a; }
inline native f64** cast_f64**(f32** a) { a; }
inline native f64** cast_f64**(f32** a) { a; }
inline native f64** cast_f64**(f32** a) { a; }
inline native f64** cast_f64**(f32** a) { a; }
inline native f32*** cast_f32***(f64 a) { a;i32.trunc_f64_s; }
inline native f64*** cast_f64***(f32*** a) { a; }
inline native f64*** cast_f64***(f32*** a) { a; }
inline native f64*** cast_f64***(f32*** a) { a; }
inline native f64*** cast_f64***(f32*** a) { a; }
inline native f64*** cast_f64***(f32*** a) { a; }
inline native f64*** cast_f64***(f32*** a) { a; }
inline native f32**** cast_f32****(f64 a) { a;i32.trunc_f64_s; }
inline native f64**** cast_f64****(f32**** a) { a; }
inline native f64**** cast_f64****(f32**** a) { a; }
inline native f64**** cast_f64****(f32**** a) { a; }
inline native f64**** cast_f64****(f32**** a) { a; }
inline native f64**** cast_f64****(f32**** a) { a; }
inline native f64**** cast_f64****(f32**** a) { a; }
inline native f32***** cast_f32*****(f64 a) { a;i32.trunc_f64_s; }
inline native f64***** cast_f64*****(f32***** a) { a; }
inline native f64***** cast_f64*****(f32***** a) { a; }
inline native f64***** cast_f64*****(f32***** a) { a; }
inline native f64***** cast_f64*****(f32***** a) { a; }
inline native f64***** cast_f64*****(f32***** a) { a; }
inline native f64***** cast_f64*****(f32***** a) { a; }
inline native f32****** cast_f32******(f64 a) { a;i32.trunc_f64_s; }
inline native f64****** cast_f64******(f32****** a) { a; }
inline native f64****** cast_f64******(f32****** a) { a; }
inline native f64****** cast_f64******(f32****** a) { a; }
inline native f64****** cast_f64******(f32****** a) { a; }
inline native f64****** cast_f64******(f32****** a) { a; }
inline native f64****** cast_f64******(f32****** a) { a; }
inline native f64 cast_f64(f64 a) { a; }
inline native f64* cast_f64*(f64 a) { a;i32.trunc_f64_s; }
inline native f64* cast_f64*(f64* a) { a; }
inline native f64* cast_f64*(f64* a) { a; }
inline native f64* cast_f64*(f64* a) { a; }
inline native f64* cast_f64*(f64* a) { a; }
inline native f64* cast_f64*(f64* a) { a; }
inline native f64* cast_f64*(f64* a) { a; }
inline native f64** cast_f64**(f64 a) { a;i32.trunc_f64_s; }
inline native f64** cast_f64**(f64** a) { a; }
inline native f64** cast_f64**(f64** a) { a; }
inline native f64** cast_f64**(f64** a) { a; }
inline native f64** cast_f64**(f64** a) { a; }
inline native f64** cast_f64**(f64** a) { a; }
inline native f64** cast_f64**(f64** a) { a; }
inline native f64*** cast_f64***(f64 a) { a;i32.trunc_f64_s; }
inline native f64*** cast_f64***(f64*** a) { a; }
inline native f64*** cast_f64***(f64*** a) { a; }
inline native f64*** cast_f64***(f64*** a) { a; }
inline native f64*** cast_f64***(f64*** a) { a; }
inline native f64*** cast_f64***(f64*** a) { a; }
inline native f64*** cast_f64***(f64*** a) { a; }
inline native f64**** cast_f64****(f64 a) { a;i32.trunc_f64_s; }
inline native f64**** cast_f64****(f64**** a) { a; }
inline native f64**** cast_f64****(f64**** a) { a; }
inline native f64**** cast_f64****(f64**** a) { a; }
inline native f64**** cast_f64****(f64**** a) { a; }
inline native f64**** cast_f64****(f64**** a) { a; }
inline native f64**** cast_f64****(f64**** a) { a; }
inline native f64***** cast_f64*****(f64 a) { a;i32.trunc_f64_s; }
inline native f64***** cast_f64*****(f64***** a) { a; }
inline native f64***** cast_f64*****(f64***** a) { a; }
inline native f64***** cast_f64*****(f64***** a) { a; }
inline native f64***** cast_f64*****(f64***** a) { a; }
inline native f64***** cast_f64*****(f64***** a) { a; }
inline native f64***** cast_f64*****(f64***** a) { a; }
inline native f64****** cast_f64******(f64 a) { a;i32.trunc_f64_s; }
inline native f64****** cast_f64******(f64****** a) { a; }
inline native f64****** cast_f64******(f64****** a) { a; }
inline native f64****** cast_f64******(f64****** a) { a; }
inline native f64****** cast_f64******(f64****** a) { a; }
inline native f64****** cast_f64******(f64****** a) { a; }
inline native f64****** cast_f64******(f64****** a) { a; }
inline native i8 +(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.add; }
inline native u8 +(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.add; }
inline native i16 +(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.add; }
inline native u16 +(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.add; }
inline native i32 +(i8 a, i32 b) { a;i32.extend8_s;b;i32.add; }
inline native u32 +(i8 a, u32 b) { a;i32.extend8_s;b;i32.add; }
inline native i64 +(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.add; }
inline native u64 +(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.add; }
inline native f32 +(i8 a, f32 b) { a;i32.extend8_s;f32.convert_i32_s;b;f32.add; }
inline native f64 +(i8 a, f64 b) { a;i32.extend8_s;f64.convert_i32_s;b;f64.add; }
inline native u8 +(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.add; }
inline native u8 +(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.add; }
inline native i16 +(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.add; }
inline native u16 +(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.add; }
inline native i32 +(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.add; }
inline native u32 +(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.add; }
inline native i64 +(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.add; }
inline native u64 +(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.add; }
inline native f32 +(u8 a, f32 b) { a;i32.const 0xff;i32.and;f32.convert_i32_u;b;f32.add; }
inline native f64 +(u8 a, f64 b) { a;i32.const 0xff;i32.and;f64.convert_i32_u;b;f64.add; }
inline native i16 +(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.add; }
inline native i16 +(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.add; }
inline native i16 +(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.add; }
inline native u16 +(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.add; }
inline native i32 +(i16 a, i32 b) { a;i32.extend16_s;b;i32.add; }
inline native u32 +(i16 a, u32 b) { a;i32.extend16_s;b;i32.add; }
inline native i64 +(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.add; }
inline native u64 +(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.add; }
inline native f32 +(i16 a, f32 b) { a;i32.extend16_s;f32.convert_i32_s;b;f32.add; }
inline native f64 +(i16 a, f64 b) { a;i32.extend16_s;f64.convert_i32_s;b;f64.add; }
inline native u16 +(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.add; }
inline native u16 +(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.add; }
inline native u16 +(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.add; }
inline native u16 +(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.add; }
inline native i32 +(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.add; }
inline native u32 +(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.add; }
inline native i64 +(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.add; }
inline native u64 +(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.add; }
inline native f32 +(u16 a, f32 b) { a;i32.const 0xffff;i32.and;f32.convert_i32_u;b;f32.add; }
inline native f64 +(u16 a, f64 b) { a;i32.const 0xffff;i32.and;f64.convert_i32_u;b;f64.add; }
inline native i32 +(i32 a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native i32 +(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native i32 +(i32 a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native i32 +(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native i32 +(i32 a, i32 b) { a;b;i32.add; }
inline native u32 +(i32 a, u32 b) { a;b;i32.add; }
inline native i64 +(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.add; }
inline native u64 +(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.add; }
inline native f32 +(i32 a, f32 b) { a;f32.convert_i32_s;b;f32.add; }
inline native f64 +(i32 a, f64 b) { a;f64.convert_i32_s;b;f64.add; }
inline native u32 +(u32 a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native u32 +(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native u32 +(u32 a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native u32 +(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native u32 +(u32 a, i32 b) { a;b;i32.add; }
inline native u32 +(u32 a, u32 b) { a;b;i32.add; }
inline native i64 +(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.add; }
inline native u64 +(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.add; }
inline native f32 +(u32 a, f32 b) { a;f32.convert_i32_u;b;f32.add; }
inline native f64 +(u32 a, f64 b) { a;f64.convert_i32_u;b;f64.add; }
inline native i64 +(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.add; }
inline native i64 +(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.add; }
inline native i64 +(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.add; }
inline native i64 +(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.add; }
inline native i64 +(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.add; }
inline native i64 +(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.add; }
inline native i64 +(i64 a, i64 b) { a;b;i64.add; }
inline native u64 +(i64 a, u64 b) { a;b;i64.add; }
inline native f32 +(i64 a, f32 b) { a;f32.convert_i64_s;b;f32.add; }
inline native f64 +(i64 a, f64 b) { a;f64.convert_i64_s;b;f64.add; }
inline native u64 +(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.add; }
inline native u64 +(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.add; }
inline native u64 +(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.add; }
inline native u64 +(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.add; }
inline native u64 +(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.add; }
inline native u64 +(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.add; }
inline native u64 +(u64 a, i64 b) { a;b;i64.add; }
inline native u64 +(u64 a, u64 b) { a;b;i64.add; }
inline native f32 +(u64 a, f32 b) { a;f32.convert_i64_u;b;f32.add; }
inline native f64 +(u64 a, f64 b) { a;f64.convert_i64_u;b;f64.add; }
inline native f32 +(f32 a, i8 b) { a;b;i32.extend8_s;f32.convert_i32_s;f32.add; }
inline native f32 +(f32 a, u8 b) { a;b;i32.const 0xff;i32.and;f32.convert_i32_u;f32.add; }
inline native f32 +(f32 a, i16 b) { a;b;i32.extend16_s;f32.convert_i32_s;f32.add; }
inline native f32 +(f32 a, u16 b) { a;b;i32.const 0xffff;i32.and;f32.convert_i32_u;f32.add; }
inline native f32 +(f32 a, i32 b) { a;b;f32.convert_i32_s;f32.add; }
inline native f32 +(f32 a, u32 b) { a;b;f32.convert_i32_u;f32.add; }
inline native f32 +(f32 a, i64 b) { a;b;f32.convert_i64_s;f32.add; }
inline native f32 +(f32 a, u64 b) { a;b;f32.convert_i64_u;f32.add; }
inline native f32 +(f32 a, f32 b) { a;b;f32.add; }
inline native f64 +(f32 a, f64 b) { a;f64.promote_f32;b;f64.add; }
inline native f64 +(f64 a, i8 b) { a;b;i32.extend8_s;f64.convert_i32_s;f64.add; }
inline native f64 +(f64 a, u8 b) { a;b;i32.const 0xff;i32.and;f64.convert_i32_u;f64.add; }
inline native f64 +(f64 a, i16 b) { a;b;i32.extend16_s;f64.convert_i32_s;f64.add; }
inline native f64 +(f64 a, u16 b) { a;b;i32.const 0xffff;i32.and;f64.convert_i32_u;f64.add; }
inline native f64 +(f64 a, i32 b) { a;b;f64.convert_i32_s;f64.add; }
inline native f64 +(f64 a, u32 b) { a;b;f64.convert_i32_u;f64.add; }
inline native f64 +(f64 a, i64 b) { a;b;f64.convert_i64_s;f64.add; }
inline native f64 +(f64 a, u64 b) { a;b;f64.convert_i64_u;f64.add; }
inline native f64 +(f64 a, f32 b) { a;b;f64.promote_f32;f64.add; }
inline native f64 +(f64 a, f64 b) { a;b;f64.add; }
inline native i8 -(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.sub; }
inline native u8 -(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.sub; }
inline native i16 -(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.sub; }
inline native u16 -(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.sub; }
inline native i32 -(i8 a, i32 b) { a;i32.extend8_s;b;i32.sub; }
inline native u32 -(i8 a, u32 b) { a;i32.extend8_s;b;i32.sub; }
inline native i64 -(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.sub; }
inline native u64 -(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.sub; }
inline native f32 -(i8 a, f32 b) { a;i32.extend8_s;f32.convert_i32_s;b;f32.sub; }
inline native f64 -(i8 a, f64 b) { a;i32.extend8_s;f64.convert_i32_s;b;f64.sub; }
inline native u8 -(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.sub; }
inline native u8 -(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.sub; }
inline native i16 -(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.sub; }
inline native u16 -(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.sub; }
inline native i32 -(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.sub; }
inline native u32 -(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.sub; }
inline native i64 -(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.sub; }
inline native u64 -(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.sub; }
inline native f32 -(u8 a, f32 b) { a;i32.const 0xff;i32.and;f32.convert_i32_u;b;f32.sub; }
inline native f64 -(u8 a, f64 b) { a;i32.const 0xff;i32.and;f64.convert_i32_u;b;f64.sub; }
inline native i16 -(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.sub; }
inline native i16 -(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.sub; }
inline native i16 -(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.sub; }
inline native u16 -(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.sub; }
inline native i32 -(i16 a, i32 b) { a;i32.extend16_s;b;i32.sub; }
inline native u32 -(i16 a, u32 b) { a;i32.extend16_s;b;i32.sub; }
inline native i64 -(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.sub; }
inline native u64 -(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.sub; }
inline native f32 -(i16 a, f32 b) { a;i32.extend16_s;f32.convert_i32_s;b;f32.sub; }
inline native f64 -(i16 a, f64 b) { a;i32.extend16_s;f64.convert_i32_s;b;f64.sub; }
inline native u16 -(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.sub; }
inline native u16 -(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.sub; }
inline native u16 -(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.sub; }
inline native u16 -(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.sub; }
inline native i32 -(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.sub; }
inline native u32 -(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.sub; }
inline native i64 -(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.sub; }
inline native u64 -(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.sub; }
inline native f32 -(u16 a, f32 b) { a;i32.const 0xffff;i32.and;f32.convert_i32_u;b;f32.sub; }
inline native f64 -(u16 a, f64 b) { a;i32.const 0xffff;i32.and;f64.convert_i32_u;b;f64.sub; }
inline native i32 -(i32 a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native i32 -(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native i32 -(i32 a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native i32 -(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native i32 -(i32 a, i32 b) { a;b;i32.sub; }
inline native u32 -(i32 a, u32 b) { a;b;i32.sub; }
inline native i64 -(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.sub; }
inline native u64 -(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.sub; }
inline native f32 -(i32 a, f32 b) { a;f32.convert_i32_s;b;f32.sub; }
inline native f64 -(i32 a, f64 b) { a;f64.convert_i32_s;b;f64.sub; }
inline native u32 -(u32 a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native u32 -(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native u32 -(u32 a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native u32 -(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native u32 -(u32 a, i32 b) { a;b;i32.sub; }
inline native u32 -(u32 a, u32 b) { a;b;i32.sub; }
inline native i64 -(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.sub; }
inline native u64 -(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.sub; }
inline native f32 -(u32 a, f32 b) { a;f32.convert_i32_u;b;f32.sub; }
inline native f64 -(u32 a, f64 b) { a;f64.convert_i32_u;b;f64.sub; }
inline native i64 -(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.sub; }
inline native i64 -(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.sub; }
inline native i64 -(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.sub; }
inline native i64 -(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.sub; }
inline native i64 -(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.sub; }
inline native i64 -(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.sub; }
inline native i64 -(i64 a, i64 b) { a;b;i64.sub; }
inline native u64 -(i64 a, u64 b) { a;b;i64.sub; }
inline native f32 -(i64 a, f32 b) { a;f32.convert_i64_s;b;f32.sub; }
inline native f64 -(i64 a, f64 b) { a;f64.convert_i64_s;b;f64.sub; }
inline native u64 -(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.sub; }
inline native u64 -(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.sub; }
inline native u64 -(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.sub; }
inline native u64 -(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.sub; }
inline native u64 -(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.sub; }
inline native u64 -(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.sub; }
inline native u64 -(u64 a, i64 b) { a;b;i64.sub; }
inline native u64 -(u64 a, u64 b) { a;b;i64.sub; }
inline native f32 -(u64 a, f32 b) { a;f32.convert_i64_u;b;f32.sub; }
inline native f64 -(u64 a, f64 b) { a;f64.convert_i64_u;b;f64.sub; }
inline native f32 -(f32 a, i8 b) { a;b;i32.extend8_s;f32.convert_i32_s;f32.sub; }
inline native f32 -(f32 a, u8 b) { a;b;i32.const 0xff;i32.and;f32.convert_i32_u;f32.sub; }
inline native f32 -(f32 a, i16 b) { a;b;i32.extend16_s;f32.convert_i32_s;f32.sub; }
inline native f32 -(f32 a, u16 b) { a;b;i32.const 0xffff;i32.and;f32.convert_i32_u;f32.sub; }
inline native f32 -(f32 a, i32 b) { a;b;f32.convert_i32_s;f32.sub; }
inline native f32 -(f32 a, u32 b) { a;b;f32.convert_i32_u;f32.sub; }
inline native f32 -(f32 a, i64 b) { a;b;f32.convert_i64_s;f32.sub; }
inline native f32 -(f32 a, u64 b) { a;b;f32.convert_i64_u;f32.sub; }
inline native f32 -(f32 a, f32 b) { a;b;f32.sub; }
inline native f64 -(f32 a, f64 b) { a;f64.promote_f32;b;f64.sub; }
inline native f64 -(f64 a, i8 b) { a;b;i32.extend8_s;f64.convert_i32_s;f64.sub; }
inline native f64 -(f64 a, u8 b) { a;b;i32.const 0xff;i32.and;f64.convert_i32_u;f64.sub; }
inline native f64 -(f64 a, i16 b) { a;b;i32.extend16_s;f64.convert_i32_s;f64.sub; }
inline native f64 -(f64 a, u16 b) { a;b;i32.const 0xffff;i32.and;f64.convert_i32_u;f64.sub; }
inline native f64 -(f64 a, i32 b) { a;b;f64.convert_i32_s;f64.sub; }
inline native f64 -(f64 a, u32 b) { a;b;f64.convert_i32_u;f64.sub; }
inline native f64 -(f64 a, i64 b) { a;b;f64.convert_i64_s;f64.sub; }
inline native f64 -(f64 a, u64 b) { a;b;f64.convert_i64_u;f64.sub; }
inline native f64 -(f64 a, f32 b) { a;b;f64.promote_f32;f64.sub; }
inline native f64 -(f64 a, f64 b) { a;b;f64.sub; }
inline native i8 *(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.mul; }
inline native u8 *(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.mul; }
inline native i16 *(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.mul; }
inline native u16 *(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.mul; }
inline native i32 *(i8 a, i32 b) { a;i32.extend8_s;b;i32.mul; }
inline native u32 *(i8 a, u32 b) { a;i32.extend8_s;b;i32.mul; }
inline native i64 *(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.mul; }
inline native u64 *(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.mul; }
inline native f32 *(i8 a, f32 b) { a;i32.extend8_s;f32.convert_i32_s;b;f32.mul; }
inline native f64 *(i8 a, f64 b) { a;i32.extend8_s;f64.convert_i32_s;b;f64.mul; }
inline native u8 *(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.mul; }
inline native u8 *(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.mul; }
inline native i16 *(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.mul; }
inline native u16 *(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.mul; }
inline native i32 *(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.mul; }
inline native u32 *(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.mul; }
inline native i64 *(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.mul; }
inline native u64 *(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.mul; }
inline native f32 *(u8 a, f32 b) { a;i32.const 0xff;i32.and;f32.convert_i32_u;b;f32.mul; }
inline native f64 *(u8 a, f64 b) { a;i32.const 0xff;i32.and;f64.convert_i32_u;b;f64.mul; }
inline native i16 *(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.mul; }
inline native i16 *(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.mul; }
inline native i16 *(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.mul; }
inline native u16 *(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.mul; }
inline native i32 *(i16 a, i32 b) { a;i32.extend16_s;b;i32.mul; }
inline native u32 *(i16 a, u32 b) { a;i32.extend16_s;b;i32.mul; }
inline native i64 *(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.mul; }
inline native u64 *(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.mul; }
inline native f32 *(i16 a, f32 b) { a;i32.extend16_s;f32.convert_i32_s;b;f32.mul; }
inline native f64 *(i16 a, f64 b) { a;i32.extend16_s;f64.convert_i32_s;b;f64.mul; }
inline native u16 *(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.mul; }
inline native u16 *(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.mul; }
inline native u16 *(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.mul; }
inline native u16 *(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.mul; }
inline native i32 *(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.mul; }
inline native u32 *(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.mul; }
inline native i64 *(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.mul; }
inline native u64 *(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.mul; }
inline native f32 *(u16 a, f32 b) { a;i32.const 0xffff;i32.and;f32.convert_i32_u;b;f32.mul; }
inline native f64 *(u16 a, f64 b) { a;i32.const 0xffff;i32.and;f64.convert_i32_u;b;f64.mul; }
inline native i32 *(i32 a, i8 b) { a;b;i32.extend8_s;i32.mul; }
inline native i32 *(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.mul; }
inline native i32 *(i32 a, i16 b) { a;b;i32.extend16_s;i32.mul; }
inline native i32 *(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.mul; }
inline native i32 *(i32 a, i32 b) { a;b;i32.mul; }
inline native u32 *(i32 a, u32 b) { a;b;i32.mul; }
inline native i64 *(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.mul; }
inline native u64 *(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.mul; }
inline native f32 *(i32 a, f32 b) { a;f32.convert_i32_s;b;f32.mul; }
inline native f64 *(i32 a, f64 b) { a;f64.convert_i32_s;b;f64.mul; }
inline native u32 *(u32 a, i8 b) { a;b;i32.extend8_s;i32.mul; }
inline native u32 *(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.mul; }
inline native u32 *(u32 a, i16 b) { a;b;i32.extend16_s;i32.mul; }
inline native u32 *(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.mul; }
inline native u32 *(u32 a, i32 b) { a;b;i32.mul; }
inline native u32 *(u32 a, u32 b) { a;b;i32.mul; }
inline native i64 *(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.mul; }
inline native u64 *(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.mul; }
inline native f32 *(u32 a, f32 b) { a;f32.convert_i32_u;b;f32.mul; }
inline native f64 *(u32 a, f64 b) { a;f64.convert_i32_u;b;f64.mul; }
inline native i64 *(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.mul; }
inline native i64 *(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.mul; }
inline native i64 *(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.mul; }
inline native i64 *(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.mul; }
inline native i64 *(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.mul; }
inline native i64 *(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.mul; }
inline native i64 *(i64 a, i64 b) { a;b;i64.mul; }
inline native u64 *(i64 a, u64 b) { a;b;i64.mul; }
inline native f32 *(i64 a, f32 b) { a;f32.convert_i64_s;b;f32.mul; }
inline native f64 *(i64 a, f64 b) { a;f64.convert_i64_s;b;f64.mul; }
inline native u64 *(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.mul; }
inline native u64 *(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.mul; }
inline native u64 *(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.mul; }
inline native u64 *(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.mul; }
inline native u64 *(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.mul; }
inline native u64 *(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.mul; }
inline native u64 *(u64 a, i64 b) { a;b;i64.mul; }
inline native u64 *(u64 a, u64 b) { a;b;i64.mul; }
inline native f32 *(u64 a, f32 b) { a;f32.convert_i64_u;b;f32.mul; }
inline native f64 *(u64 a, f64 b) { a;f64.convert_i64_u;b;f64.mul; }
inline native f32 *(f32 a, i8 b) { a;b;i32.extend8_s;f32.convert_i32_s;f32.mul; }
inline native f32 *(f32 a, u8 b) { a;b;i32.const 0xff;i32.and;f32.convert_i32_u;f32.mul; }
inline native f32 *(f32 a, i16 b) { a;b;i32.extend16_s;f32.convert_i32_s;f32.mul; }
inline native f32 *(f32 a, u16 b) { a;b;i32.const 0xffff;i32.and;f32.convert_i32_u;f32.mul; }
inline native f32 *(f32 a, i32 b) { a;b;f32.convert_i32_s;f32.mul; }
inline native f32 *(f32 a, u32 b) { a;b;f32.convert_i32_u;f32.mul; }
inline native f32 *(f32 a, i64 b) { a;b;f32.convert_i64_s;f32.mul; }
inline native f32 *(f32 a, u64 b) { a;b;f32.convert_i64_u;f32.mul; }
inline native f32 *(f32 a, f32 b) { a;b;f32.mul; }
inline native f64 *(f32 a, f64 b) { a;f64.promote_f32;b;f64.mul; }
inline native f64 *(f64 a, i8 b) { a;b;i32.extend8_s;f64.convert_i32_s;f64.mul; }
inline native f64 *(f64 a, u8 b) { a;b;i32.const 0xff;i32.and;f64.convert_i32_u;f64.mul; }
inline native f64 *(f64 a, i16 b) { a;b;i32.extend16_s;f64.convert_i32_s;f64.mul; }
inline native f64 *(f64 a, u16 b) { a;b;i32.const 0xffff;i32.and;f64.convert_i32_u;f64.mul; }
inline native f64 *(f64 a, i32 b) { a;b;f64.convert_i32_s;f64.mul; }
inline native f64 *(f64 a, u32 b) { a;b;f64.convert_i32_u;f64.mul; }
inline native f64 *(f64 a, i64 b) { a;b;f64.convert_i64_s;f64.mul; }
inline native f64 *(f64 a, u64 b) { a;b;f64.convert_i64_u;f64.mul; }
inline native f64 *(f64 a, f32 b) { a;b;f64.promote_f32;f64.mul; }
inline native f64 *(f64 a, f64 b) { a;b;f64.mul; }
inline native i8 /(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.div_s; }
inline native u8 /(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.div_s; }
inline native i16 /(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.div_s; }
inline native u16 /(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.div_s; }
inline native i32 /(i8 a, i32 b) { a;i32.extend8_s;b;i32.div_s; }
inline native u32 /(i8 a, u32 b) { a;i32.extend8_s;b;i32.div_s; }
inline native i64 /(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.div_s; }
inline native u64 /(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.div_s; }
inline native f32 /(i8 a, f32 b) { a;i32.extend8_s;f32.convert_i32_s;b;f32.div_s; }
inline native f64 /(i8 a, f64 b) { a;i32.extend8_s;f64.convert_i32_s;b;f64.div_s; }
inline native u8 /(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.div_s; }
inline native u8 /(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.div_s; }
inline native i16 /(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.div_s; }
inline native u16 /(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.div_s; }
inline native i32 /(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.div_s; }
inline native u32 /(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.div_s; }
inline native i64 /(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.div_s; }
inline native u64 /(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.div_s; }
inline native f32 /(u8 a, f32 b) { a;i32.const 0xff;i32.and;f32.convert_i32_u;b;f32.div_s; }
inline native f64 /(u8 a, f64 b) { a;i32.const 0xff;i32.and;f64.convert_i32_u;b;f64.div_s; }
inline native i16 /(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.div_s; }
inline native i16 /(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.div_s; }
inline native i16 /(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.div_s; }
inline native u16 /(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.div_s; }
inline native i32 /(i16 a, i32 b) { a;i32.extend16_s;b;i32.div_s; }
inline native u32 /(i16 a, u32 b) { a;i32.extend16_s;b;i32.div_s; }
inline native i64 /(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.div_s; }
inline native u64 /(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.div_s; }
inline native f32 /(i16 a, f32 b) { a;i32.extend16_s;f32.convert_i32_s;b;f32.div_s; }
inline native f64 /(i16 a, f64 b) { a;i32.extend16_s;f64.convert_i32_s;b;f64.div_s; }
inline native u16 /(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.div_s; }
inline native u16 /(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.div_s; }
inline native u16 /(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.div_s; }
inline native u16 /(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.div_s; }
inline native i32 /(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.div_s; }
inline native u32 /(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.div_s; }
inline native i64 /(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.div_s; }
inline native u64 /(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.div_s; }
inline native f32 /(u16 a, f32 b) { a;i32.const 0xffff;i32.and;f32.convert_i32_u;b;f32.div_s; }
inline native f64 /(u16 a, f64 b) { a;i32.const 0xffff;i32.and;f64.convert_i32_u;b;f64.div_s; }
inline native i32 /(i32 a, i8 b) { a;b;i32.extend8_s;i32.div_s; }
inline native i32 /(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.div_s; }
inline native i32 /(i32 a, i16 b) { a;b;i32.extend16_s;i32.div_s; }
inline native i32 /(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.div_s; }
inline native i32 /(i32 a, i32 b) { a;b;i32.div_s; }
inline native u32 /(i32 a, u32 b) { a;b;i32.div_s; }
inline native i64 /(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.div_s; }
inline native u64 /(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.div_s; }
inline native f32 /(i32 a, f32 b) { a;f32.convert_i32_s;b;f32.div_s; }
inline native f64 /(i32 a, f64 b) { a;f64.convert_i32_s;b;f64.div_s; }
inline native u32 /(u32 a, i8 b) { a;b;i32.extend8_s;i32.div_s; }
inline native u32 /(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.div_s; }
inline native u32 /(u32 a, i16 b) { a;b;i32.extend16_s;i32.div_s; }
inline native u32 /(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.div_s; }
inline native u32 /(u32 a, i32 b) { a;b;i32.div_s; }
inline native u32 /(u32 a, u32 b) { a;b;i32.div_s; }
inline native i64 /(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.div_s; }
inline native u64 /(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.div_s; }
inline native f32 /(u32 a, f32 b) { a;f32.convert_i32_u;b;f32.div_s; }
inline native f64 /(u32 a, f64 b) { a;f64.convert_i32_u;b;f64.div_s; }
inline native i64 /(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.div_s; }
inline native i64 /(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.div_s; }
inline native i64 /(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.div_s; }
inline native i64 /(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.div_s; }
inline native i64 /(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.div_s; }
inline native i64 /(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.div_s; }
inline native i64 /(i64 a, i64 b) { a;b;i64.div_s; }
inline native u64 /(i64 a, u64 b) { a;b;i64.div_s; }
inline native f32 /(i64 a, f32 b) { a;f32.convert_i64_s;b;f32.div_s; }
inline native f64 /(i64 a, f64 b) { a;f64.convert_i64_s;b;f64.div_s; }
inline native u64 /(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.div_s; }
inline native u64 /(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.div_s; }
inline native u64 /(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.div_s; }
inline native u64 /(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.div_s; }
inline native u64 /(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.div_s; }
inline native u64 /(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.div_s; }
inline native u64 /(u64 a, i64 b) { a;b;i64.div_s; }
inline native u64 /(u64 a, u64 b) { a;b;i64.div_s; }
inline native f32 /(u64 a, f32 b) { a;f32.convert_i64_u;b;f32.div_s; }
inline native f64 /(u64 a, f64 b) { a;f64.convert_i64_u;b;f64.div_s; }
inline native f32 /(f32 a, i8 b) { a;b;i32.extend8_s;f32.convert_i32_s;f32.div_s; }
inline native f32 /(f32 a, u8 b) { a;b;i32.const 0xff;i32.and;f32.convert_i32_u;f32.div_s; }
inline native f32 /(f32 a, i16 b) { a;b;i32.extend16_s;f32.convert_i32_s;f32.div_s; }
inline native f32 /(f32 a, u16 b) { a;b;i32.const 0xffff;i32.and;f32.convert_i32_u;f32.div_s; }
inline native f32 /(f32 a, i32 b) { a;b;f32.convert_i32_s;f32.div_s; }
inline native f32 /(f32 a, u32 b) { a;b;f32.convert_i32_u;f32.div_s; }
inline native f32 /(f32 a, i64 b) { a;b;f32.convert_i64_s;f32.div_s; }
inline native f32 /(f32 a, u64 b) { a;b;f32.convert_i64_u;f32.div_s; }
inline native f32 /(f32 a, f32 b) { a;b;f32.div_s; }
inline native f64 /(f32 a, f64 b) { a;f64.promote_f32;b;f64.div_s; }
inline native f64 /(f64 a, i8 b) { a;b;i32.extend8_s;f64.convert_i32_s;f64.div_s; }
inline native f64 /(f64 a, u8 b) { a;b;i32.const 0xff;i32.and;f64.convert_i32_u;f64.div_s; }
inline native f64 /(f64 a, i16 b) { a;b;i32.extend16_s;f64.convert_i32_s;f64.div_s; }
inline native f64 /(f64 a, u16 b) { a;b;i32.const 0xffff;i32.and;f64.convert_i32_u;f64.div_s; }
inline native f64 /(f64 a, i32 b) { a;b;f64.convert_i32_s;f64.div_s; }
inline native f64 /(f64 a, u32 b) { a;b;f64.convert_i32_u;f64.div_s; }
inline native f64 /(f64 a, i64 b) { a;b;f64.convert_i64_s;f64.div_s; }
inline native f64 /(f64 a, u64 b) { a;b;f64.convert_i64_u;f64.div_s; }
inline native f64 /(f64 a, f32 b) { a;b;f64.promote_f32;f64.div_s; }
inline native f64 /(f64 a, f64 b) { a;b;f64.div_s; }
inline native i8 >>(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.shr_s; }
inline native u8 >>(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.shr_s; }
inline native i16 >>(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.shr_s; }
inline native u16 >>(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.shr_s; }
inline native i32 >>(i8 a, i32 b) { a;i32.extend8_s;b;i32.shr_s; }
inline native u32 >>(i8 a, u32 b) { a;i32.extend8_s;b;i32.shr_s; }
inline native i64 >>(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.shr_s; }
inline native u64 >>(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.shr_s; }
inline native u8 >>(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.shr_s; }
inline native u8 >>(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.shr_s; }
inline native i16 >>(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.shr_s; }
inline native u16 >>(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.shr_s; }
inline native i32 >>(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.shr_s; }
inline native u32 >>(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.shr_s; }
inline native i64 >>(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.shr_s; }
inline native u64 >>(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.shr_s; }
inline native i16 >>(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.shr_s; }
inline native i16 >>(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.shr_s; }
inline native i16 >>(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.shr_s; }
inline native u16 >>(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.shr_s; }
inline native i32 >>(i16 a, i32 b) { a;i32.extend16_s;b;i32.shr_s; }
inline native u32 >>(i16 a, u32 b) { a;i32.extend16_s;b;i32.shr_s; }
inline native i64 >>(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.shr_s; }
inline native u64 >>(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.shr_s; }
inline native u16 >>(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.shr_s; }
inline native u16 >>(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.shr_s; }
inline native u16 >>(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.shr_s; }
inline native u16 >>(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.shr_s; }
inline native i32 >>(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.shr_s; }
inline native u32 >>(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.shr_s; }
inline native i64 >>(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.shr_s; }
inline native u64 >>(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.shr_s; }
inline native i32 >>(i32 a, i8 b) { a;b;i32.extend8_s;i32.shr_s; }
inline native i32 >>(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.shr_s; }
inline native i32 >>(i32 a, i16 b) { a;b;i32.extend16_s;i32.shr_s; }
inline native i32 >>(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.shr_s; }
inline native i32 >>(i32 a, i32 b) { a;b;i32.shr_s; }
inline native u32 >>(i32 a, u32 b) { a;b;i32.shr_s; }
inline native i64 >>(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.shr_s; }
inline native u64 >>(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.shr_s; }
inline native u32 >>(u32 a, i8 b) { a;b;i32.extend8_s;i32.shr_s; }
inline native u32 >>(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.shr_s; }
inline native u32 >>(u32 a, i16 b) { a;b;i32.extend16_s;i32.shr_s; }
inline native u32 >>(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.shr_s; }
inline native u32 >>(u32 a, i32 b) { a;b;i32.shr_s; }
inline native u32 >>(u32 a, u32 b) { a;b;i32.shr_s; }
inline native i64 >>(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.shr_s; }
inline native u64 >>(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.shr_s; }
inline native i64 >>(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.shr_s; }
inline native i64 >>(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.shr_s; }
inline native i64 >>(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.shr_s; }
inline native i64 >>(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.shr_s; }
inline native i64 >>(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.shr_s; }
inline native i64 >>(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.shr_s; }
inline native i64 >>(i64 a, i64 b) { a;b;i64.shr_s; }
inline native u64 >>(i64 a, u64 b) { a;b;i64.shr_s; }
inline native u64 >>(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.shr_s; }
inline native u64 >>(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.shr_s; }
inline native u64 >>(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.shr_s; }
inline native u64 >>(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.shr_s; }
inline native u64 >>(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.shr_s; }
inline native u64 >>(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.shr_s; }
inline native u64 >>(u64 a, i64 b) { a;b;i64.shr_s; }
inline native u64 >>(u64 a, u64 b) { a;b;i64.shr_s; }
inline native i8 >>>(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.shr_u; }
inline native u8 >>>(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.shr_u; }
inline native i16 >>>(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.shr_u; }
inline native u16 >>>(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.shr_u; }
inline native i32 >>>(i8 a, i32 b) { a;i32.extend8_s;b;i32.shr_u; }
inline native u32 >>>(i8 a, u32 b) { a;i32.extend8_s;b;i32.shr_u; }
inline native i64 >>>(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.shr_u; }
inline native u64 >>>(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.shr_u; }
inline native u8 >>>(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.shr_u; }
inline native u8 >>>(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.shr_u; }
inline native i16 >>>(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.shr_u; }
inline native u16 >>>(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.shr_u; }
inline native i32 >>>(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.shr_u; }
inline native u32 >>>(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.shr_u; }
inline native i64 >>>(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.shr_u; }
inline native u64 >>>(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.shr_u; }
inline native i16 >>>(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.shr_u; }
inline native i16 >>>(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.shr_u; }
inline native i16 >>>(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.shr_u; }
inline native u16 >>>(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.shr_u; }
inline native i32 >>>(i16 a, i32 b) { a;i32.extend16_s;b;i32.shr_u; }
inline native u32 >>>(i16 a, u32 b) { a;i32.extend16_s;b;i32.shr_u; }
inline native i64 >>>(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.shr_u; }
inline native u64 >>>(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.shr_u; }
inline native u16 >>>(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.shr_u; }
inline native u16 >>>(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.shr_u; }
inline native u16 >>>(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.shr_u; }
inline native u16 >>>(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.shr_u; }
inline native i32 >>>(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.shr_u; }
inline native u32 >>>(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.shr_u; }
inline native i64 >>>(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.shr_u; }
inline native u64 >>>(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.shr_u; }
inline native i32 >>>(i32 a, i8 b) { a;b;i32.extend8_s;i32.shr_u; }
inline native i32 >>>(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.shr_u; }
inline native i32 >>>(i32 a, i16 b) { a;b;i32.extend16_s;i32.shr_u; }
inline native i32 >>>(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.shr_u; }
inline native i32 >>>(i32 a, i32 b) { a;b;i32.shr_u; }
inline native u32 >>>(i32 a, u32 b) { a;b;i32.shr_u; }
inline native i64 >>>(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.shr_u; }
inline native u64 >>>(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.shr_u; }
inline native u32 >>>(u32 a, i8 b) { a;b;i32.extend8_s;i32.shr_u; }
inline native u32 >>>(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.shr_u; }
inline native u32 >>>(u32 a, i16 b) { a;b;i32.extend16_s;i32.shr_u; }
inline native u32 >>>(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.shr_u; }
inline native u32 >>>(u32 a, i32 b) { a;b;i32.shr_u; }
inline native u32 >>>(u32 a, u32 b) { a;b;i32.shr_u; }
inline native i64 >>>(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.shr_u; }
inline native u64 >>>(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.shr_u; }
inline native i64 >>>(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.shr_u; }
inline native i64 >>>(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.shr_u; }
inline native i64 >>>(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.shr_u; }
inline native i64 >>>(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.shr_u; }
inline native i64 >>>(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.shr_u; }
inline native i64 >>>(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.shr_u; }
inline native i64 >>>(i64 a, i64 b) { a;b;i64.shr_u; }
inline native u64 >>>(i64 a, u64 b) { a;b;i64.shr_u; }
inline native u64 >>>(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.shr_u; }
inline native u64 >>>(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.shr_u; }
inline native u64 >>>(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.shr_u; }
inline native u64 >>>(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.shr_u; }
inline native u64 >>>(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.shr_u; }
inline native u64 >>>(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.shr_u; }
inline native u64 >>>(u64 a, i64 b) { a;b;i64.shr_u; }
inline native u64 >>>(u64 a, u64 b) { a;b;i64.shr_u; }
inline native i8 <<(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.shl; }
inline native u8 <<(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.shl; }
inline native i16 <<(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.shl; }
inline native u16 <<(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.shl; }
inline native i32 <<(i8 a, i32 b) { a;i32.extend8_s;b;i32.shl; }
inline native u32 <<(i8 a, u32 b) { a;i32.extend8_s;b;i32.shl; }
inline native i64 <<(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.shl; }
inline native u64 <<(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.shl; }
inline native u8 <<(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.shl; }
inline native u8 <<(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.shl; }
inline native i16 <<(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.shl; }
inline native u16 <<(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.shl; }
inline native i32 <<(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.shl; }
inline native u32 <<(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.shl; }
inline native i64 <<(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.shl; }
inline native u64 <<(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.shl; }
inline native i16 <<(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.shl; }
inline native i16 <<(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.shl; }
inline native i16 <<(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.shl; }
inline native u16 <<(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.shl; }
inline native i32 <<(i16 a, i32 b) { a;i32.extend16_s;b;i32.shl; }
inline native u32 <<(i16 a, u32 b) { a;i32.extend16_s;b;i32.shl; }
inline native i64 <<(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.shl; }
inline native u64 <<(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.shl; }
inline native u16 <<(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.shl; }
inline native u16 <<(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.shl; }
inline native u16 <<(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.shl; }
inline native u16 <<(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.shl; }
inline native i32 <<(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.shl; }
inline native u32 <<(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.shl; }
inline native i64 <<(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.shl; }
inline native u64 <<(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.shl; }
inline native i32 <<(i32 a, i8 b) { a;b;i32.extend8_s;i32.shl; }
inline native i32 <<(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.shl; }
inline native i32 <<(i32 a, i16 b) { a;b;i32.extend16_s;i32.shl; }
inline native i32 <<(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.shl; }
inline native i32 <<(i32 a, i32 b) { a;b;i32.shl; }
inline native u32 <<(i32 a, u32 b) { a;b;i32.shl; }
inline native i64 <<(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.shl; }
inline native u64 <<(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.shl; }
inline native u32 <<(u32 a, i8 b) { a;b;i32.extend8_s;i32.shl; }
inline native u32 <<(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.shl; }
inline native u32 <<(u32 a, i16 b) { a;b;i32.extend16_s;i32.shl; }
inline native u32 <<(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.shl; }
inline native u32 <<(u32 a, i32 b) { a;b;i32.shl; }
inline native u32 <<(u32 a, u32 b) { a;b;i32.shl; }
inline native i64 <<(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.shl; }
inline native u64 <<(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.shl; }
inline native i64 <<(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.shl; }
inline native i64 <<(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.shl; }
inline native i64 <<(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.shl; }
inline native i64 <<(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.shl; }
inline native i64 <<(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.shl; }
inline native i64 <<(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.shl; }
inline native i64 <<(i64 a, i64 b) { a;b;i64.shl; }
inline native u64 <<(i64 a, u64 b) { a;b;i64.shl; }
inline native u64 <<(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.shl; }
inline native u64 <<(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.shl; }
inline native u64 <<(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.shl; }
inline native u64 <<(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.shl; }
inline native u64 <<(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.shl; }
inline native u64 <<(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.shl; }
inline native u64 <<(u64 a, i64 b) { a;b;i64.shl; }
inline native u64 <<(u64 a, u64 b) { a;b;i64.shl; }
inline native i8 &(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.and; }
inline native u8 &(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.and; }
inline native i16 &(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.and; }
inline native u16 &(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.and; }
inline native i32 &(i8 a, i32 b) { a;i32.extend8_s;b;i32.and; }
inline native u32 &(i8 a, u32 b) { a;i32.extend8_s;b;i32.and; }
inline native i64 &(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.and; }
inline native u64 &(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.and; }
inline native u8 &(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.and; }
inline native u8 &(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.and; }
inline native i16 &(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.and; }
inline native u16 &(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.and; }
inline native i32 &(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.and; }
inline native u32 &(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.and; }
inline native i64 &(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.and; }
inline native u64 &(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.and; }
inline native i16 &(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.and; }
inline native i16 &(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.and; }
inline native i16 &(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.and; }
inline native u16 &(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.and; }
inline native i32 &(i16 a, i32 b) { a;i32.extend16_s;b;i32.and; }
inline native u32 &(i16 a, u32 b) { a;i32.extend16_s;b;i32.and; }
inline native i64 &(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.and; }
inline native u64 &(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.and; }
inline native u16 &(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.and; }
inline native u16 &(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.and; }
inline native u16 &(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.and; }
inline native u16 &(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.and; }
inline native i32 &(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.and; }
inline native u32 &(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.and; }
inline native i64 &(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.and; }
inline native u64 &(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.and; }
inline native i32 &(i32 a, i8 b) { a;b;i32.extend8_s;i32.and; }
inline native i32 &(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.and; }
inline native i32 &(i32 a, i16 b) { a;b;i32.extend16_s;i32.and; }
inline native i32 &(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.and; }
inline native i32 &(i32 a, i32 b) { a;b;i32.and; }
inline native u32 &(i32 a, u32 b) { a;b;i32.and; }
inline native i64 &(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.and; }
inline native u64 &(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.and; }
inline native u32 &(u32 a, i8 b) { a;b;i32.extend8_s;i32.and; }
inline native u32 &(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.and; }
inline native u32 &(u32 a, i16 b) { a;b;i32.extend16_s;i32.and; }
inline native u32 &(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.and; }
inline native u32 &(u32 a, i32 b) { a;b;i32.and; }
inline native u32 &(u32 a, u32 b) { a;b;i32.and; }
inline native i64 &(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.and; }
inline native u64 &(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.and; }
inline native i64 &(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.and; }
inline native i64 &(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.and; }
inline native i64 &(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.and; }
inline native i64 &(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.and; }
inline native i64 &(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.and; }
inline native i64 &(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.and; }
inline native i64 &(i64 a, i64 b) { a;b;i64.and; }
inline native u64 &(i64 a, u64 b) { a;b;i64.and; }
inline native u64 &(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.and; }
inline native u64 &(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.and; }
inline native u64 &(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.and; }
inline native u64 &(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.and; }
inline native u64 &(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.and; }
inline native u64 &(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.and; }
inline native u64 &(u64 a, i64 b) { a;b;i64.and; }
inline native u64 &(u64 a, u64 b) { a;b;i64.and; }
inline native i8 |(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.or; }
inline native u8 |(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.or; }
inline native i16 |(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.or; }
inline native u16 |(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.or; }
inline native i32 |(i8 a, i32 b) { a;i32.extend8_s;b;i32.or; }
inline native u32 |(i8 a, u32 b) { a;i32.extend8_s;b;i32.or; }
inline native i64 |(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.or; }
inline native u64 |(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.or; }
inline native u8 |(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.or; }
inline native u8 |(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.or; }
inline native i16 |(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.or; }
inline native u16 |(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.or; }
inline native i32 |(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.or; }
inline native u32 |(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.or; }
inline native i64 |(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.or; }
inline native u64 |(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.or; }
inline native i16 |(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.or; }
inline native i16 |(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.or; }
inline native i16 |(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.or; }
inline native u16 |(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.or; }
inline native i32 |(i16 a, i32 b) { a;i32.extend16_s;b;i32.or; }
inline native u32 |(i16 a, u32 b) { a;i32.extend16_s;b;i32.or; }
inline native i64 |(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.or; }
inline native u64 |(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.or; }
inline native u16 |(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.or; }
inline native u16 |(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.or; }
inline native u16 |(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.or; }
inline native u16 |(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.or; }
inline native i32 |(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.or; }
inline native u32 |(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.or; }
inline native i64 |(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.or; }
inline native u64 |(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.or; }
inline native i32 |(i32 a, i8 b) { a;b;i32.extend8_s;i32.or; }
inline native i32 |(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.or; }
inline native i32 |(i32 a, i16 b) { a;b;i32.extend16_s;i32.or; }
inline native i32 |(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.or; }
inline native i32 |(i32 a, i32 b) { a;b;i32.or; }
inline native u32 |(i32 a, u32 b) { a;b;i32.or; }
inline native i64 |(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.or; }
inline native u64 |(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.or; }
inline native u32 |(u32 a, i8 b) { a;b;i32.extend8_s;i32.or; }
inline native u32 |(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.or; }
inline native u32 |(u32 a, i16 b) { a;b;i32.extend16_s;i32.or; }
inline native u32 |(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.or; }
inline native u32 |(u32 a, i32 b) { a;b;i32.or; }
inline native u32 |(u32 a, u32 b) { a;b;i32.or; }
inline native i64 |(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.or; }
inline native u64 |(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.or; }
inline native i64 |(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.or; }
inline native i64 |(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.or; }
inline native i64 |(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.or; }
inline native i64 |(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.or; }
inline native i64 |(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.or; }
inline native i64 |(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.or; }
inline native i64 |(i64 a, i64 b) { a;b;i64.or; }
inline native u64 |(i64 a, u64 b) { a;b;i64.or; }
inline native u64 |(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.or; }
inline native u64 |(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.or; }
inline native u64 |(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.or; }
inline native u64 |(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.or; }
inline native u64 |(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.or; }
inline native u64 |(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.or; }
inline native u64 |(u64 a, i64 b) { a;b;i64.or; }
inline native u64 |(u64 a, u64 b) { a;b;i64.or; }
inline native i8 %(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.mod; }
inline native u8 %(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.mod; }
inline native i16 %(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.mod; }
inline native u16 %(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.mod; }
inline native i32 %(i8 a, i32 b) { a;i32.extend8_s;b;i32.mod; }
inline native u32 %(i8 a, u32 b) { a;i32.extend8_s;b;i32.mod; }
inline native i64 %(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.mod; }
inline native u64 %(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.mod; }
inline native u8 %(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.mod; }
inline native u8 %(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.mod; }
inline native i16 %(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.mod; }
inline native u16 %(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.mod; }
inline native i32 %(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.mod; }
inline native u32 %(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.mod; }
inline native i64 %(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.mod; }
inline native u64 %(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.mod; }
inline native i16 %(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.mod; }
inline native i16 %(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.mod; }
inline native i16 %(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.mod; }
inline native u16 %(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.mod; }
inline native i32 %(i16 a, i32 b) { a;i32.extend16_s;b;i32.mod; }
inline native u32 %(i16 a, u32 b) { a;i32.extend16_s;b;i32.mod; }
inline native i64 %(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.mod; }
inline native u64 %(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.mod; }
inline native u16 %(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.mod; }
inline native u16 %(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.mod; }
inline native u16 %(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.mod; }
inline native u16 %(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.mod; }
inline native i32 %(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.mod; }
inline native u32 %(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.mod; }
inline native i64 %(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.mod; }
inline native u64 %(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.mod; }
inline native i32 %(i32 a, i8 b) { a;b;i32.extend8_s;i32.mod; }
inline native i32 %(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.mod; }
inline native i32 %(i32 a, i16 b) { a;b;i32.extend16_s;i32.mod; }
inline native i32 %(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.mod; }
inline native i32 %(i32 a, i32 b) { a;b;i32.mod; }
inline native u32 %(i32 a, u32 b) { a;b;i32.mod; }
inline native i64 %(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.mod; }
inline native u64 %(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.mod; }
inline native u32 %(u32 a, i8 b) { a;b;i32.extend8_s;i32.mod; }
inline native u32 %(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.mod; }
inline native u32 %(u32 a, i16 b) { a;b;i32.extend16_s;i32.mod; }
inline native u32 %(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.mod; }
inline native u32 %(u32 a, i32 b) { a;b;i32.mod; }
inline native u32 %(u32 a, u32 b) { a;b;i32.mod; }
inline native i64 %(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.mod; }
inline native u64 %(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.mod; }
inline native i64 %(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.mod; }
inline native i64 %(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.mod; }
inline native i64 %(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.mod; }
inline native i64 %(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.mod; }
inline native i64 %(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.mod; }
inline native i64 %(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.mod; }
inline native i64 %(i64 a, i64 b) { a;b;i64.mod; }
inline native u64 %(i64 a, u64 b) { a;b;i64.mod; }
inline native u64 %(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.mod; }
inline native u64 %(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.mod; }
inline native u64 %(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.mod; }
inline native u64 %(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.mod; }
inline native u64 %(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.mod; }
inline native u64 %(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.mod; }
inline native u64 %(u64 a, i64 b) { a;b;i64.mod; }
inline native u64 %(u64 a, u64 b) { a;b;i64.mod; }
inline native i8 ^(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.xor; }
inline native u8 ^(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.xor; }
inline native i16 ^(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.xor; }
inline native u16 ^(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.xor; }
inline native i32 ^(i8 a, i32 b) { a;i32.extend8_s;b;i32.xor; }
inline native u32 ^(i8 a, u32 b) { a;i32.extend8_s;b;i32.xor; }
inline native i64 ^(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.xor; }
inline native u64 ^(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.xor; }
inline native u8 ^(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.xor; }
inline native u8 ^(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.xor; }
inline native i16 ^(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.xor; }
inline native u16 ^(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.xor; }
inline native i32 ^(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.xor; }
inline native u32 ^(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.xor; }
inline native i64 ^(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.xor; }
inline native u64 ^(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.xor; }
inline native i16 ^(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.xor; }
inline native i16 ^(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.xor; }
inline native i16 ^(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.xor; }
inline native u16 ^(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.xor; }
inline native i32 ^(i16 a, i32 b) { a;i32.extend16_s;b;i32.xor; }
inline native u32 ^(i16 a, u32 b) { a;i32.extend16_s;b;i32.xor; }
inline native i64 ^(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.xor; }
inline native u64 ^(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.xor; }
inline native u16 ^(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.xor; }
inline native u16 ^(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.xor; }
inline native u16 ^(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.xor; }
inline native u16 ^(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.xor; }
inline native i32 ^(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.xor; }
inline native u32 ^(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.xor; }
inline native i64 ^(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.xor; }
inline native u64 ^(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.xor; }
inline native i32 ^(i32 a, i8 b) { a;b;i32.extend8_s;i32.xor; }
inline native i32 ^(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.xor; }
inline native i32 ^(i32 a, i16 b) { a;b;i32.extend16_s;i32.xor; }
inline native i32 ^(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.xor; }
inline native i32 ^(i32 a, i32 b) { a;b;i32.xor; }
inline native u32 ^(i32 a, u32 b) { a;b;i32.xor; }
inline native i64 ^(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.xor; }
inline native u64 ^(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.xor; }
inline native u32 ^(u32 a, i8 b) { a;b;i32.extend8_s;i32.xor; }
inline native u32 ^(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.xor; }
inline native u32 ^(u32 a, i16 b) { a;b;i32.extend16_s;i32.xor; }
inline native u32 ^(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.xor; }
inline native u32 ^(u32 a, i32 b) { a;b;i32.xor; }
inline native u32 ^(u32 a, u32 b) { a;b;i32.xor; }
inline native i64 ^(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.xor; }
inline native u64 ^(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.xor; }
inline native i64 ^(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.xor; }
inline native i64 ^(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.xor; }
inline native i64 ^(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.xor; }
inline native i64 ^(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.xor; }
inline native i64 ^(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.xor; }
inline native i64 ^(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.xor; }
inline native i64 ^(i64 a, i64 b) { a;b;i64.xor; }
inline native u64 ^(i64 a, u64 b) { a;b;i64.xor; }
inline native u64 ^(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.xor; }
inline native u64 ^(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.xor; }
inline native u64 ^(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.xor; }
inline native u64 ^(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.xor; }
inline native u64 ^(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.xor; }
inline native u64 ^(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.xor; }
inline native u64 ^(u64 a, i64 b) { a;b;i64.xor; }
inline native u64 ^(u64 a, u64 b) { a;b;i64.xor; }
inline native i8* +(i8* a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native i8** +(i8** a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native i8*** +(i8*** a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native i8**** +(i8**** a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native i8***** +(i8***** a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native i8****** +(i8****** a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native i8* +(i8* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native i8** +(i8** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native i8*** +(i8*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native i8**** +(i8**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native i8***** +(i8***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native i8****** +(i8****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native i8* +(i8* a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native i8** +(i8** a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native i8*** +(i8*** a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native i8**** +(i8**** a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native i8***** +(i8***** a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native i8****** +(i8****** a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native i8* +(i8* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native i8** +(i8** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native i8*** +(i8*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native i8**** +(i8**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native i8***** +(i8***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native i8****** +(i8****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native i8* +(i8* a, i32 b) { a;b;i32.add; }
inline native i8** +(i8** a, i32 b) { a;b;i32.add; }
inline native i8*** +(i8*** a, i32 b) { a;b;i32.add; }
inline native i8**** +(i8**** a, i32 b) { a;b;i32.add; }
inline native i8***** +(i8***** a, i32 b) { a;b;i32.add; }
inline native i8****** +(i8****** a, i32 b) { a;b;i32.add; }
inline native i8* +(i8* a, u32 b) { a;b;i32.add; }
inline native i8** +(i8** a, u32 b) { a;b;i32.add; }
inline native i8*** +(i8*** a, u32 b) { a;b;i32.add; }
inline native i8**** +(i8**** a, u32 b) { a;b;i32.add; }
inline native i8***** +(i8***** a, u32 b) { a;b;i32.add; }
inline native i8****** +(i8****** a, u32 b) { a;b;i32.add; }
inline native i8* +(i8* a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native i8** +(i8** a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native i8*** +(i8*** a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native i8**** +(i8**** a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native i8***** +(i8***** a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native i8****** +(i8****** a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native i8* +(i8* a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native i8** +(i8** a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native i8*** +(i8*** a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native i8**** +(i8**** a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native i8***** +(i8***** a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native i8****** +(i8****** a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native i8* +(i8* a, f32 b) { a;b;i32.trunc_f32_s;i32.add; }
inline native i8** +(i8** a, f32 b) { a;b;i32.trunc_f32_s;i32.add; }
inline native i8*** +(i8*** a, f32 b) { a;b;i32.trunc_f32_s;i32.add; }
inline native i8**** +(i8**** a, f32 b) { a;b;i32.trunc_f32_s;i32.add; }
inline native i8***** +(i8***** a, f32 b) { a;b;i32.trunc_f32_s;i32.add; }
inline native i8****** +(i8****** a, f32 b) { a;b;i32.trunc_f32_s;i32.add; }
inline native i8* +(i8* a, f64 b) { a;b;i32.trunc_f64_s;i32.add; }
inline native i8** +(i8** a, f64 b) { a;b;i32.trunc_f64_s;i32.add; }
inline native i8*** +(i8*** a, f64 b) { a;b;i32.trunc_f64_s;i32.add; }
inline native i8**** +(i8**** a, f64 b) { a;b;i32.trunc_f64_s;i32.add; }
inline native i8***** +(i8***** a, f64 b) { a;b;i32.trunc_f64_s;i32.add; }
inline native i8****** +(i8****** a, f64 b) { a;b;i32.trunc_f64_s;i32.add; }
inline native u8* +(u8* a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native u8** +(u8** a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native u8*** +(u8*** a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native u8**** +(u8**** a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native u8***** +(u8***** a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native u8****** +(u8****** a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native u8* +(u8* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native u8** +(u8** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native u8*** +(u8*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native u8**** +(u8**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native u8***** +(u8***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native u8****** +(u8****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native u8* +(u8* a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native u8** +(u8** a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native u8*** +(u8*** a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native u8**** +(u8**** a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native u8***** +(u8***** a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native u8****** +(u8****** a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native u8* +(u8* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native u8** +(u8** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native u8*** +(u8*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native u8**** +(u8**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native u8***** +(u8***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native u8****** +(u8****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native u8* +(u8* a, i32 b) { a;b;i32.add; }
inline native u8** +(u8** a, i32 b) { a;b;i32.add; }
inline native u8*** +(u8*** a, i32 b) { a;b;i32.add; }
inline native u8**** +(u8**** a, i32 b) { a;b;i32.add; }
inline native u8***** +(u8***** a, i32 b) { a;b;i32.add; }
inline native u8****** +(u8****** a, i32 b) { a;b;i32.add; }
inline native u8* +(u8* a, u32 b) { a;b;i32.add; }
inline native u8** +(u8** a, u32 b) { a;b;i32.add; }
inline native u8*** +(u8*** a, u32 b) { a;b;i32.add; }
inline native u8**** +(u8**** a, u32 b) { a;b;i32.add; }
inline native u8***** +(u8***** a, u32 b) { a;b;i32.add; }
inline native u8****** +(u8****** a, u32 b) { a;b;i32.add; }
inline native u8* +(u8* a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native u8** +(u8** a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native u8*** +(u8*** a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native u8**** +(u8**** a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native u8***** +(u8***** a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native u8****** +(u8****** a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native u8* +(u8* a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native u8** +(u8** a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native u8*** +(u8*** a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native u8**** +(u8**** a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native u8***** +(u8***** a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native u8****** +(u8****** a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native u8* +(u8* a, f32 b) { a;b;i32.trunc_f32_s;i32.add; }
inline native u8** +(u8** a, f32 b) { a;b;i32.trunc_f32_s;i32.add; }
inline native u8*** +(u8*** a, f32 b) { a;b;i32.trunc_f32_s;i32.add; }
inline native u8**** +(u8**** a, f32 b) { a;b;i32.trunc_f32_s;i32.add; }
inline native u8***** +(u8***** a, f32 b) { a;b;i32.trunc_f32_s;i32.add; }
inline native u8****** +(u8****** a, f32 b) { a;b;i32.trunc_f32_s;i32.add; }
inline native u8* +(u8* a, f64 b) { a;b;i32.trunc_f64_s;i32.add; }
inline native u8** +(u8** a, f64 b) { a;b;i32.trunc_f64_s;i32.add; }
inline native u8*** +(u8*** a, f64 b) { a;b;i32.trunc_f64_s;i32.add; }
inline native u8**** +(u8**** a, f64 b) { a;b;i32.trunc_f64_s;i32.add; }
inline native u8***** +(u8***** a, f64 b) { a;b;i32.trunc_f64_s;i32.add; }
inline native u8****** +(u8****** a, f64 b) { a;b;i32.trunc_f64_s;i32.add; }
inline native i16* +(i16* a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.add; }
inline native i16** +(i16** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.add; }
inline native i16*** +(i16*** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.add; }
inline native i16**** +(i16**** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.add; }
inline native i16***** +(i16***** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.add; }
inline native i16****** +(i16****** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.add; }
inline native i16* +(i16* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native i16** +(i16** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native i16*** +(i16*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native i16**** +(i16**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native i16***** +(i16***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native i16****** +(i16****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native i16* +(i16* a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.add; }
inline native i16** +(i16** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.add; }
inline native i16*** +(i16*** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.add; }
inline native i16**** +(i16**** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.add; }
inline native i16***** +(i16***** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.add; }
inline native i16****** +(i16****** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.add; }
inline native i16* +(i16* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native i16** +(i16** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native i16*** +(i16*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native i16**** +(i16**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native i16***** +(i16***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native i16****** +(i16****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native i16* +(i16* a, i32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native i16** +(i16** a, i32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native i16*** +(i16*** a, i32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native i16**** +(i16**** a, i32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native i16***** +(i16***** a, i32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native i16****** +(i16****** a, i32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native i16* +(i16* a, u32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native i16** +(i16** a, u32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native i16*** +(i16*** a, u32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native i16**** +(i16**** a, u32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native i16***** +(i16***** a, u32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native i16****** +(i16****** a, u32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native i16* +(i16* a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native i16** +(i16** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native i16*** +(i16*** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native i16**** +(i16**** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native i16***** +(i16***** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native i16****** +(i16****** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native i16* +(i16* a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native i16** +(i16** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native i16*** +(i16*** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native i16**** +(i16**** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native i16***** +(i16***** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native i16****** +(i16****** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native i16* +(i16* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.add; }
inline native i16** +(i16** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.add; }
inline native i16*** +(i16*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.add; }
inline native i16**** +(i16**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.add; }
inline native i16***** +(i16***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.add; }
inline native i16****** +(i16****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.add; }
inline native i16* +(i16* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.add; }
inline native i16** +(i16** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.add; }
inline native i16*** +(i16*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.add; }
inline native i16**** +(i16**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.add; }
inline native i16***** +(i16***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.add; }
inline native i16****** +(i16****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.add; }
inline native u16* +(u16* a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.add; }
inline native u16** +(u16** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.add; }
inline native u16*** +(u16*** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.add; }
inline native u16**** +(u16**** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.add; }
inline native u16***** +(u16***** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.add; }
inline native u16****** +(u16****** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.add; }
inline native u16* +(u16* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native u16** +(u16** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native u16*** +(u16*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native u16**** +(u16**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native u16***** +(u16***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native u16****** +(u16****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native u16* +(u16* a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.add; }
inline native u16** +(u16** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.add; }
inline native u16*** +(u16*** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.add; }
inline native u16**** +(u16**** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.add; }
inline native u16***** +(u16***** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.add; }
inline native u16****** +(u16****** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.add; }
inline native u16* +(u16* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native u16** +(u16** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native u16*** +(u16*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native u16**** +(u16**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native u16***** +(u16***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native u16****** +(u16****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.add; }
inline native u16* +(u16* a, i32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native u16** +(u16** a, i32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native u16*** +(u16*** a, i32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native u16**** +(u16**** a, i32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native u16***** +(u16***** a, i32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native u16****** +(u16****** a, i32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native u16* +(u16* a, u32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native u16** +(u16** a, u32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native u16*** +(u16*** a, u32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native u16**** +(u16**** a, u32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native u16***** +(u16***** a, u32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native u16****** +(u16****** a, u32 b) { a;b;i32.const 2;i32.mul;i32.add; }
inline native u16* +(u16* a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native u16** +(u16** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native u16*** +(u16*** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native u16**** +(u16**** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native u16***** +(u16***** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native u16****** +(u16****** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native u16* +(u16* a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native u16** +(u16** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native u16*** +(u16*** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native u16**** +(u16**** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native u16***** +(u16***** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native u16****** +(u16****** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.add; }
inline native u16* +(u16* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.add; }
inline native u16** +(u16** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.add; }
inline native u16*** +(u16*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.add; }
inline native u16**** +(u16**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.add; }
inline native u16***** +(u16***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.add; }
inline native u16****** +(u16****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.add; }
inline native u16* +(u16* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.add; }
inline native u16** +(u16** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.add; }
inline native u16*** +(u16*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.add; }
inline native u16**** +(u16**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.add; }
inline native u16***** +(u16***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.add; }
inline native u16****** +(u16****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.add; }
inline native i32* +(i32* a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native i32** +(i32** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native i32*** +(i32*** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native i32**** +(i32**** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native i32***** +(i32***** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native i32****** +(i32****** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native i32* +(i32* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native i32** +(i32** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native i32*** +(i32*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native i32**** +(i32**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native i32***** +(i32***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native i32****** +(i32****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native i32* +(i32* a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native i32** +(i32** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native i32*** +(i32*** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native i32**** +(i32**** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native i32***** +(i32***** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native i32****** +(i32****** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native i32* +(i32* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native i32** +(i32** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native i32*** +(i32*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native i32**** +(i32**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native i32***** +(i32***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native i32****** +(i32****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native i32* +(i32* a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i32** +(i32** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i32*** +(i32*** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i32**** +(i32**** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i32***** +(i32***** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i32****** +(i32****** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i32* +(i32* a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i32** +(i32** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i32*** +(i32*** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i32**** +(i32**** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i32***** +(i32***** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i32****** +(i32****** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native i32* +(i32* a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native i32** +(i32** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native i32*** +(i32*** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native i32**** +(i32**** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native i32***** +(i32***** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native i32****** +(i32****** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native i32* +(i32* a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native i32** +(i32** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native i32*** +(i32*** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native i32**** +(i32**** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native i32***** +(i32***** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native i32****** +(i32****** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native i32* +(i32* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native i32** +(i32** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native i32*** +(i32*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native i32**** +(i32**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native i32***** +(i32***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native i32****** +(i32****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native i32* +(i32* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native i32** +(i32** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native i32*** +(i32*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native i32**** +(i32**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native i32***** +(i32***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native i32****** +(i32****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native u32* +(u32* a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native u32** +(u32** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native u32*** +(u32*** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native u32**** +(u32**** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native u32***** +(u32***** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native u32****** +(u32****** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native u32* +(u32* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native u32** +(u32** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native u32*** +(u32*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native u32**** +(u32**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native u32***** +(u32***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native u32****** +(u32****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native u32* +(u32* a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native u32** +(u32** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native u32*** +(u32*** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native u32**** +(u32**** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native u32***** +(u32***** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native u32****** +(u32****** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native u32* +(u32* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native u32** +(u32** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native u32*** +(u32*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native u32**** +(u32**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native u32***** +(u32***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native u32****** +(u32****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native u32* +(u32* a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native u32** +(u32** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native u32*** +(u32*** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native u32**** +(u32**** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native u32***** +(u32***** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native u32****** +(u32****** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native u32* +(u32* a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native u32** +(u32** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native u32*** +(u32*** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native u32**** +(u32**** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native u32***** +(u32***** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native u32****** +(u32****** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native u32* +(u32* a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native u32** +(u32** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native u32*** +(u32*** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native u32**** +(u32**** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native u32***** +(u32***** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native u32****** +(u32****** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native u32* +(u32* a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native u32** +(u32** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native u32*** +(u32*** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native u32**** +(u32**** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native u32***** +(u32***** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native u32****** +(u32****** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native u32* +(u32* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native u32** +(u32** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native u32*** +(u32*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native u32**** +(u32**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native u32***** +(u32***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native u32****** +(u32****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native u32* +(u32* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native u32** +(u32** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native u32*** +(u32*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native u32**** +(u32**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native u32***** +(u32***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native u32****** +(u32****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native i64* +(i64* a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native i64** +(i64** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native i64*** +(i64*** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native i64**** +(i64**** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native i64***** +(i64***** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native i64****** +(i64****** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native i64* +(i64* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native i64** +(i64** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native i64*** +(i64*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native i64**** +(i64**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native i64***** +(i64***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native i64****** +(i64****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native i64* +(i64* a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native i64** +(i64** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native i64*** +(i64*** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native i64**** +(i64**** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native i64***** +(i64***** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native i64****** +(i64****** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native i64* +(i64* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native i64** +(i64** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native i64*** +(i64*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native i64**** +(i64**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native i64***** +(i64***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native i64****** +(i64****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native i64* +(i64* a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native i64** +(i64** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native i64*** +(i64*** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native i64**** +(i64**** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native i64***** +(i64***** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native i64****** +(i64****** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native i64* +(i64* a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native i64** +(i64** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native i64*** +(i64*** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native i64**** +(i64**** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native i64***** +(i64***** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native i64****** +(i64****** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native i64* +(i64* a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native i64** +(i64** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native i64*** +(i64*** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native i64**** +(i64**** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native i64***** +(i64***** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native i64****** +(i64****** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native i64* +(i64* a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native i64** +(i64** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native i64*** +(i64*** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native i64**** +(i64**** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native i64***** +(i64***** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native i64****** +(i64****** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native i64* +(i64* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native i64** +(i64** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native i64*** +(i64*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native i64**** +(i64**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native i64***** +(i64***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native i64****** +(i64****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native i64* +(i64* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native i64** +(i64** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native i64*** +(i64*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native i64**** +(i64**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native i64***** +(i64***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native i64****** +(i64****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native u64* +(u64* a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native u64** +(u64** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native u64*** +(u64*** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native u64**** +(u64**** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native u64***** +(u64***** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native u64****** +(u64****** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native u64* +(u64* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native u64** +(u64** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native u64*** +(u64*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native u64**** +(u64**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native u64***** +(u64***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native u64****** +(u64****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native u64* +(u64* a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native u64** +(u64** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native u64*** +(u64*** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native u64**** +(u64**** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native u64***** +(u64***** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native u64****** +(u64****** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native u64* +(u64* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native u64** +(u64** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native u64*** +(u64*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native u64**** +(u64**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native u64***** +(u64***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native u64****** +(u64****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native u64* +(u64* a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native u64** +(u64** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native u64*** +(u64*** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native u64**** +(u64**** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native u64***** +(u64***** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native u64****** +(u64****** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native u64* +(u64* a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native u64** +(u64** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native u64*** +(u64*** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native u64**** +(u64**** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native u64***** +(u64***** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native u64****** +(u64****** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native u64* +(u64* a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native u64** +(u64** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native u64*** +(u64*** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native u64**** +(u64**** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native u64***** +(u64***** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native u64****** +(u64****** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native u64* +(u64* a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native u64** +(u64** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native u64*** +(u64*** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native u64**** +(u64**** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native u64***** +(u64***** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native u64****** +(u64****** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native u64* +(u64* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native u64** +(u64** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native u64*** +(u64*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native u64**** +(u64**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native u64***** +(u64***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native u64****** +(u64****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native u64* +(u64* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native u64** +(u64** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native u64*** +(u64*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native u64**** +(u64**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native u64***** +(u64***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native u64****** +(u64****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native f32* +(f32* a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native f32** +(f32** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native f32*** +(f32*** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native f32**** +(f32**** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native f32***** +(f32***** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native f32****** +(f32****** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.add; }
inline native f32* +(f32* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native f32** +(f32** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native f32*** +(f32*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native f32**** +(f32**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native f32***** +(f32***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native f32****** +(f32****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native f32* +(f32* a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native f32** +(f32** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native f32*** +(f32*** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native f32**** +(f32**** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native f32***** +(f32***** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native f32****** +(f32****** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.add; }
inline native f32* +(f32* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native f32** +(f32** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native f32*** +(f32*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native f32**** +(f32**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native f32***** +(f32***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native f32****** +(f32****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.add; }
inline native f32* +(f32* a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f32** +(f32** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f32*** +(f32*** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f32**** +(f32**** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f32***** +(f32***** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f32****** +(f32****** a, i32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f32* +(f32* a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f32** +(f32** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f32*** +(f32*** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f32**** +(f32**** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f32***** +(f32***** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f32****** +(f32****** a, u32 b) { a;b;i32.const 4;i32.mul;i32.add; }
inline native f32* +(f32* a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native f32** +(f32** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native f32*** +(f32*** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native f32**** +(f32**** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native f32***** +(f32***** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native f32****** +(f32****** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native f32* +(f32* a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native f32** +(f32** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native f32*** +(f32*** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native f32**** +(f32**** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native f32***** +(f32***** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native f32****** +(f32****** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.add; }
inline native f32* +(f32* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native f32** +(f32** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native f32*** +(f32*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native f32**** +(f32**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native f32***** +(f32***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native f32****** +(f32****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.add; }
inline native f32* +(f32* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native f32** +(f32** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native f32*** +(f32*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native f32**** +(f32**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native f32***** +(f32***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native f32****** +(f32****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.add; }
inline native f64* +(f64* a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native f64** +(f64** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native f64*** +(f64*** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native f64**** +(f64**** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native f64***** +(f64***** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native f64****** +(f64****** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.add; }
inline native f64* +(f64* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native f64** +(f64** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native f64*** +(f64*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native f64**** +(f64**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native f64***** +(f64***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native f64****** +(f64****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native f64* +(f64* a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native f64** +(f64** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native f64*** +(f64*** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native f64**** +(f64**** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native f64***** +(f64***** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native f64****** +(f64****** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.add; }
inline native f64* +(f64* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native f64** +(f64** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native f64*** +(f64*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native f64**** +(f64**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native f64***** +(f64***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native f64****** +(f64****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.add; }
inline native f64* +(f64* a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native f64** +(f64** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native f64*** +(f64*** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native f64**** +(f64**** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native f64***** +(f64***** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native f64****** +(f64****** a, i32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native f64* +(f64* a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native f64** +(f64** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native f64*** +(f64*** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native f64**** +(f64**** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native f64***** +(f64***** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native f64****** +(f64****** a, u32 b) { a;b;i32.const 8;i32.mul;i32.add; }
inline native f64* +(f64* a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native f64** +(f64** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native f64*** +(f64*** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native f64**** +(f64**** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native f64***** +(f64***** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native f64****** +(f64****** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native f64* +(f64* a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native f64** +(f64** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native f64*** +(f64*** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native f64**** +(f64**** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native f64***** +(f64***** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native f64****** +(f64****** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.add; }
inline native f64* +(f64* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native f64** +(f64** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native f64*** +(f64*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native f64**** +(f64**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native f64***** +(f64***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native f64****** +(f64****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.add; }
inline native f64* +(f64* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native f64** +(f64** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native f64*** +(f64*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native f64**** +(f64**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native f64***** +(f64***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native f64****** +(f64****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.add; }
inline native i8* -(i8* a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native i8** -(i8** a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native i8*** -(i8*** a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native i8**** -(i8**** a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native i8***** -(i8***** a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native i8****** -(i8****** a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native i8* -(i8* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native i8** -(i8** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native i8*** -(i8*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native i8**** -(i8**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native i8***** -(i8***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native i8****** -(i8****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native i8* -(i8* a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native i8** -(i8** a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native i8*** -(i8*** a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native i8**** -(i8**** a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native i8***** -(i8***** a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native i8****** -(i8****** a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native i8* -(i8* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native i8** -(i8** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native i8*** -(i8*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native i8**** -(i8**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native i8***** -(i8***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native i8****** -(i8****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native i8* -(i8* a, i32 b) { a;b;i32.sub; }
inline native i8** -(i8** a, i32 b) { a;b;i32.sub; }
inline native i8*** -(i8*** a, i32 b) { a;b;i32.sub; }
inline native i8**** -(i8**** a, i32 b) { a;b;i32.sub; }
inline native i8***** -(i8***** a, i32 b) { a;b;i32.sub; }
inline native i8****** -(i8****** a, i32 b) { a;b;i32.sub; }
inline native i8* -(i8* a, u32 b) { a;b;i32.sub; }
inline native i8** -(i8** a, u32 b) { a;b;i32.sub; }
inline native i8*** -(i8*** a, u32 b) { a;b;i32.sub; }
inline native i8**** -(i8**** a, u32 b) { a;b;i32.sub; }
inline native i8***** -(i8***** a, u32 b) { a;b;i32.sub; }
inline native i8****** -(i8****** a, u32 b) { a;b;i32.sub; }
inline native i8* -(i8* a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native i8** -(i8** a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native i8*** -(i8*** a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native i8**** -(i8**** a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native i8***** -(i8***** a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native i8****** -(i8****** a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native i8* -(i8* a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native i8** -(i8** a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native i8*** -(i8*** a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native i8**** -(i8**** a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native i8***** -(i8***** a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native i8****** -(i8****** a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native i8* -(i8* a, f32 b) { a;b;i32.trunc_f32_s;i32.sub; }
inline native i8** -(i8** a, f32 b) { a;b;i32.trunc_f32_s;i32.sub; }
inline native i8*** -(i8*** a, f32 b) { a;b;i32.trunc_f32_s;i32.sub; }
inline native i8**** -(i8**** a, f32 b) { a;b;i32.trunc_f32_s;i32.sub; }
inline native i8***** -(i8***** a, f32 b) { a;b;i32.trunc_f32_s;i32.sub; }
inline native i8****** -(i8****** a, f32 b) { a;b;i32.trunc_f32_s;i32.sub; }
inline native i8* -(i8* a, f64 b) { a;b;i32.trunc_f64_s;i32.sub; }
inline native i8** -(i8** a, f64 b) { a;b;i32.trunc_f64_s;i32.sub; }
inline native i8*** -(i8*** a, f64 b) { a;b;i32.trunc_f64_s;i32.sub; }
inline native i8**** -(i8**** a, f64 b) { a;b;i32.trunc_f64_s;i32.sub; }
inline native i8***** -(i8***** a, f64 b) { a;b;i32.trunc_f64_s;i32.sub; }
inline native i8****** -(i8****** a, f64 b) { a;b;i32.trunc_f64_s;i32.sub; }
inline native u8* -(u8* a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native u8** -(u8** a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native u8*** -(u8*** a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native u8**** -(u8**** a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native u8***** -(u8***** a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native u8****** -(u8****** a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native u8* -(u8* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native u8** -(u8** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native u8*** -(u8*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native u8**** -(u8**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native u8***** -(u8***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native u8****** -(u8****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native u8* -(u8* a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native u8** -(u8** a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native u8*** -(u8*** a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native u8**** -(u8**** a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native u8***** -(u8***** a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native u8****** -(u8****** a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native u8* -(u8* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native u8** -(u8** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native u8*** -(u8*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native u8**** -(u8**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native u8***** -(u8***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native u8****** -(u8****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native u8* -(u8* a, i32 b) { a;b;i32.sub; }
inline native u8** -(u8** a, i32 b) { a;b;i32.sub; }
inline native u8*** -(u8*** a, i32 b) { a;b;i32.sub; }
inline native u8**** -(u8**** a, i32 b) { a;b;i32.sub; }
inline native u8***** -(u8***** a, i32 b) { a;b;i32.sub; }
inline native u8****** -(u8****** a, i32 b) { a;b;i32.sub; }
inline native u8* -(u8* a, u32 b) { a;b;i32.sub; }
inline native u8** -(u8** a, u32 b) { a;b;i32.sub; }
inline native u8*** -(u8*** a, u32 b) { a;b;i32.sub; }
inline native u8**** -(u8**** a, u32 b) { a;b;i32.sub; }
inline native u8***** -(u8***** a, u32 b) { a;b;i32.sub; }
inline native u8****** -(u8****** a, u32 b) { a;b;i32.sub; }
inline native u8* -(u8* a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native u8** -(u8** a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native u8*** -(u8*** a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native u8**** -(u8**** a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native u8***** -(u8***** a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native u8****** -(u8****** a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native u8* -(u8* a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native u8** -(u8** a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native u8*** -(u8*** a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native u8**** -(u8**** a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native u8***** -(u8***** a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native u8****** -(u8****** a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native u8* -(u8* a, f32 b) { a;b;i32.trunc_f32_s;i32.sub; }
inline native u8** -(u8** a, f32 b) { a;b;i32.trunc_f32_s;i32.sub; }
inline native u8*** -(u8*** a, f32 b) { a;b;i32.trunc_f32_s;i32.sub; }
inline native u8**** -(u8**** a, f32 b) { a;b;i32.trunc_f32_s;i32.sub; }
inline native u8***** -(u8***** a, f32 b) { a;b;i32.trunc_f32_s;i32.sub; }
inline native u8****** -(u8****** a, f32 b) { a;b;i32.trunc_f32_s;i32.sub; }
inline native u8* -(u8* a, f64 b) { a;b;i32.trunc_f64_s;i32.sub; }
inline native u8** -(u8** a, f64 b) { a;b;i32.trunc_f64_s;i32.sub; }
inline native u8*** -(u8*** a, f64 b) { a;b;i32.trunc_f64_s;i32.sub; }
inline native u8**** -(u8**** a, f64 b) { a;b;i32.trunc_f64_s;i32.sub; }
inline native u8***** -(u8***** a, f64 b) { a;b;i32.trunc_f64_s;i32.sub; }
inline native u8****** -(u8****** a, f64 b) { a;b;i32.trunc_f64_s;i32.sub; }
inline native i16* -(i16* a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.sub; }
inline native i16** -(i16** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.sub; }
inline native i16*** -(i16*** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.sub; }
inline native i16**** -(i16**** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.sub; }
inline native i16***** -(i16***** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.sub; }
inline native i16****** -(i16****** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.sub; }
inline native i16* -(i16* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native i16** -(i16** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native i16*** -(i16*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native i16**** -(i16**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native i16***** -(i16***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native i16****** -(i16****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native i16* -(i16* a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.sub; }
inline native i16** -(i16** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.sub; }
inline native i16*** -(i16*** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.sub; }
inline native i16**** -(i16**** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.sub; }
inline native i16***** -(i16***** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.sub; }
inline native i16****** -(i16****** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.sub; }
inline native i16* -(i16* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native i16** -(i16** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native i16*** -(i16*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native i16**** -(i16**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native i16***** -(i16***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native i16****** -(i16****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native i16* -(i16* a, i32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native i16** -(i16** a, i32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native i16*** -(i16*** a, i32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native i16**** -(i16**** a, i32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native i16***** -(i16***** a, i32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native i16****** -(i16****** a, i32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native i16* -(i16* a, u32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native i16** -(i16** a, u32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native i16*** -(i16*** a, u32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native i16**** -(i16**** a, u32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native i16***** -(i16***** a, u32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native i16****** -(i16****** a, u32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native i16* -(i16* a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native i16** -(i16** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native i16*** -(i16*** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native i16**** -(i16**** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native i16***** -(i16***** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native i16****** -(i16****** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native i16* -(i16* a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native i16** -(i16** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native i16*** -(i16*** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native i16**** -(i16**** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native i16***** -(i16***** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native i16****** -(i16****** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native i16* -(i16* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.sub; }
inline native i16** -(i16** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.sub; }
inline native i16*** -(i16*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.sub; }
inline native i16**** -(i16**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.sub; }
inline native i16***** -(i16***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.sub; }
inline native i16****** -(i16****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.sub; }
inline native i16* -(i16* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.sub; }
inline native i16** -(i16** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.sub; }
inline native i16*** -(i16*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.sub; }
inline native i16**** -(i16**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.sub; }
inline native i16***** -(i16***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.sub; }
inline native i16****** -(i16****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.sub; }
inline native u16* -(u16* a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.sub; }
inline native u16** -(u16** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.sub; }
inline native u16*** -(u16*** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.sub; }
inline native u16**** -(u16**** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.sub; }
inline native u16***** -(u16***** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.sub; }
inline native u16****** -(u16****** a, i8 b) { a;b;i32.extend8_s;i32.const 2;i32.mul;i32.sub; }
inline native u16* -(u16* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native u16** -(u16** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native u16*** -(u16*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native u16**** -(u16**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native u16***** -(u16***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native u16****** -(u16****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native u16* -(u16* a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.sub; }
inline native u16** -(u16** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.sub; }
inline native u16*** -(u16*** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.sub; }
inline native u16**** -(u16**** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.sub; }
inline native u16***** -(u16***** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.sub; }
inline native u16****** -(u16****** a, i16 b) { a;b;i32.extend16_s;i32.const 2;i32.mul;i32.sub; }
inline native u16* -(u16* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native u16** -(u16** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native u16*** -(u16*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native u16**** -(u16**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native u16***** -(u16***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native u16****** -(u16****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 2;i32.mul;i32.sub; }
inline native u16* -(u16* a, i32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native u16** -(u16** a, i32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native u16*** -(u16*** a, i32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native u16**** -(u16**** a, i32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native u16***** -(u16***** a, i32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native u16****** -(u16****** a, i32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native u16* -(u16* a, u32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native u16** -(u16** a, u32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native u16*** -(u16*** a, u32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native u16**** -(u16**** a, u32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native u16***** -(u16***** a, u32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native u16****** -(u16****** a, u32 b) { a;b;i32.const 2;i32.mul;i32.sub; }
inline native u16* -(u16* a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native u16** -(u16** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native u16*** -(u16*** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native u16**** -(u16**** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native u16***** -(u16***** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native u16****** -(u16****** a, i64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native u16* -(u16* a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native u16** -(u16** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native u16*** -(u16*** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native u16**** -(u16**** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native u16***** -(u16***** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native u16****** -(u16****** a, u64 b) { a;b;i32.wrap_i64;i32.const 2;i32.mul;i32.sub; }
inline native u16* -(u16* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.sub; }
inline native u16** -(u16** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.sub; }
inline native u16*** -(u16*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.sub; }
inline native u16**** -(u16**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.sub; }
inline native u16***** -(u16***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.sub; }
inline native u16****** -(u16****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 2;i32.mul;i32.sub; }
inline native u16* -(u16* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.sub; }
inline native u16** -(u16** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.sub; }
inline native u16*** -(u16*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.sub; }
inline native u16**** -(u16**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.sub; }
inline native u16***** -(u16***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.sub; }
inline native u16****** -(u16****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 2;i32.mul;i32.sub; }
inline native i32* -(i32* a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native i32** -(i32** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native i32*** -(i32*** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native i32**** -(i32**** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native i32***** -(i32***** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native i32****** -(i32****** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native i32* -(i32* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native i32** -(i32** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native i32*** -(i32*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native i32**** -(i32**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native i32***** -(i32***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native i32****** -(i32****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native i32* -(i32* a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native i32** -(i32** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native i32*** -(i32*** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native i32**** -(i32**** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native i32***** -(i32***** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native i32****** -(i32****** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native i32* -(i32* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native i32** -(i32** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native i32*** -(i32*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native i32**** -(i32**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native i32***** -(i32***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native i32****** -(i32****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native i32* -(i32* a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i32** -(i32** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i32*** -(i32*** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i32**** -(i32**** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i32***** -(i32***** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i32****** -(i32****** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i32* -(i32* a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i32** -(i32** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i32*** -(i32*** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i32**** -(i32**** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i32***** -(i32***** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i32****** -(i32****** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native i32* -(i32* a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native i32** -(i32** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native i32*** -(i32*** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native i32**** -(i32**** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native i32***** -(i32***** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native i32****** -(i32****** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native i32* -(i32* a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native i32** -(i32** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native i32*** -(i32*** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native i32**** -(i32**** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native i32***** -(i32***** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native i32****** -(i32****** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native i32* -(i32* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native i32** -(i32** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native i32*** -(i32*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native i32**** -(i32**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native i32***** -(i32***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native i32****** -(i32****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native i32* -(i32* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native i32** -(i32** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native i32*** -(i32*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native i32**** -(i32**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native i32***** -(i32***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native i32****** -(i32****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native u32* -(u32* a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native u32** -(u32** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native u32*** -(u32*** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native u32**** -(u32**** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native u32***** -(u32***** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native u32****** -(u32****** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native u32* -(u32* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native u32** -(u32** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native u32*** -(u32*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native u32**** -(u32**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native u32***** -(u32***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native u32****** -(u32****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native u32* -(u32* a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native u32** -(u32** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native u32*** -(u32*** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native u32**** -(u32**** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native u32***** -(u32***** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native u32****** -(u32****** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native u32* -(u32* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native u32** -(u32** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native u32*** -(u32*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native u32**** -(u32**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native u32***** -(u32***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native u32****** -(u32****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native u32* -(u32* a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native u32** -(u32** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native u32*** -(u32*** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native u32**** -(u32**** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native u32***** -(u32***** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native u32****** -(u32****** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native u32* -(u32* a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native u32** -(u32** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native u32*** -(u32*** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native u32**** -(u32**** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native u32***** -(u32***** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native u32****** -(u32****** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native u32* -(u32* a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native u32** -(u32** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native u32*** -(u32*** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native u32**** -(u32**** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native u32***** -(u32***** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native u32****** -(u32****** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native u32* -(u32* a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native u32** -(u32** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native u32*** -(u32*** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native u32**** -(u32**** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native u32***** -(u32***** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native u32****** -(u32****** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native u32* -(u32* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native u32** -(u32** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native u32*** -(u32*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native u32**** -(u32**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native u32***** -(u32***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native u32****** -(u32****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native u32* -(u32* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native u32** -(u32** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native u32*** -(u32*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native u32**** -(u32**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native u32***** -(u32***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native u32****** -(u32****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native i64* -(i64* a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native i64** -(i64** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native i64*** -(i64*** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native i64**** -(i64**** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native i64***** -(i64***** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native i64****** -(i64****** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native i64* -(i64* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native i64** -(i64** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native i64*** -(i64*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native i64**** -(i64**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native i64***** -(i64***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native i64****** -(i64****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native i64* -(i64* a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native i64** -(i64** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native i64*** -(i64*** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native i64**** -(i64**** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native i64***** -(i64***** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native i64****** -(i64****** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native i64* -(i64* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native i64** -(i64** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native i64*** -(i64*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native i64**** -(i64**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native i64***** -(i64***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native i64****** -(i64****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native i64* -(i64* a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native i64** -(i64** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native i64*** -(i64*** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native i64**** -(i64**** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native i64***** -(i64***** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native i64****** -(i64****** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native i64* -(i64* a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native i64** -(i64** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native i64*** -(i64*** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native i64**** -(i64**** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native i64***** -(i64***** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native i64****** -(i64****** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native i64* -(i64* a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native i64** -(i64** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native i64*** -(i64*** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native i64**** -(i64**** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native i64***** -(i64***** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native i64****** -(i64****** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native i64* -(i64* a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native i64** -(i64** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native i64*** -(i64*** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native i64**** -(i64**** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native i64***** -(i64***** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native i64****** -(i64****** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native i64* -(i64* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native i64** -(i64** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native i64*** -(i64*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native i64**** -(i64**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native i64***** -(i64***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native i64****** -(i64****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native i64* -(i64* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native i64** -(i64** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native i64*** -(i64*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native i64**** -(i64**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native i64***** -(i64***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native i64****** -(i64****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native u64* -(u64* a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native u64** -(u64** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native u64*** -(u64*** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native u64**** -(u64**** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native u64***** -(u64***** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native u64****** -(u64****** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native u64* -(u64* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native u64** -(u64** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native u64*** -(u64*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native u64**** -(u64**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native u64***** -(u64***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native u64****** -(u64****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native u64* -(u64* a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native u64** -(u64** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native u64*** -(u64*** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native u64**** -(u64**** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native u64***** -(u64***** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native u64****** -(u64****** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native u64* -(u64* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native u64** -(u64** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native u64*** -(u64*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native u64**** -(u64**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native u64***** -(u64***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native u64****** -(u64****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native u64* -(u64* a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native u64** -(u64** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native u64*** -(u64*** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native u64**** -(u64**** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native u64***** -(u64***** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native u64****** -(u64****** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native u64* -(u64* a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native u64** -(u64** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native u64*** -(u64*** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native u64**** -(u64**** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native u64***** -(u64***** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native u64****** -(u64****** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native u64* -(u64* a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native u64** -(u64** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native u64*** -(u64*** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native u64**** -(u64**** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native u64***** -(u64***** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native u64****** -(u64****** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native u64* -(u64* a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native u64** -(u64** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native u64*** -(u64*** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native u64**** -(u64**** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native u64***** -(u64***** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native u64****** -(u64****** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native u64* -(u64* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native u64** -(u64** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native u64*** -(u64*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native u64**** -(u64**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native u64***** -(u64***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native u64****** -(u64****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native u64* -(u64* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native u64** -(u64** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native u64*** -(u64*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native u64**** -(u64**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native u64***** -(u64***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native u64****** -(u64****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native f32* -(f32* a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native f32** -(f32** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native f32*** -(f32*** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native f32**** -(f32**** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native f32***** -(f32***** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native f32****** -(f32****** a, i8 b) { a;b;i32.extend8_s;i32.const 4;i32.mul;i32.sub; }
inline native f32* -(f32* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native f32** -(f32** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native f32*** -(f32*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native f32**** -(f32**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native f32***** -(f32***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native f32****** -(f32****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native f32* -(f32* a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native f32** -(f32** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native f32*** -(f32*** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native f32**** -(f32**** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native f32***** -(f32***** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native f32****** -(f32****** a, i16 b) { a;b;i32.extend16_s;i32.const 4;i32.mul;i32.sub; }
inline native f32* -(f32* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native f32** -(f32** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native f32*** -(f32*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native f32**** -(f32**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native f32***** -(f32***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native f32****** -(f32****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 4;i32.mul;i32.sub; }
inline native f32* -(f32* a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f32** -(f32** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f32*** -(f32*** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f32**** -(f32**** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f32***** -(f32***** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f32****** -(f32****** a, i32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f32* -(f32* a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f32** -(f32** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f32*** -(f32*** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f32**** -(f32**** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f32***** -(f32***** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f32****** -(f32****** a, u32 b) { a;b;i32.const 4;i32.mul;i32.sub; }
inline native f32* -(f32* a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native f32** -(f32** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native f32*** -(f32*** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native f32**** -(f32**** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native f32***** -(f32***** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native f32****** -(f32****** a, i64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native f32* -(f32* a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native f32** -(f32** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native f32*** -(f32*** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native f32**** -(f32**** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native f32***** -(f32***** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native f32****** -(f32****** a, u64 b) { a;b;i32.wrap_i64;i32.const 4;i32.mul;i32.sub; }
inline native f32* -(f32* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native f32** -(f32** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native f32*** -(f32*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native f32**** -(f32**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native f32***** -(f32***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native f32****** -(f32****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 4;i32.mul;i32.sub; }
inline native f32* -(f32* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native f32** -(f32** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native f32*** -(f32*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native f32**** -(f32**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native f32***** -(f32***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native f32****** -(f32****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 4;i32.mul;i32.sub; }
inline native f64* -(f64* a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native f64** -(f64** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native f64*** -(f64*** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native f64**** -(f64**** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native f64***** -(f64***** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native f64****** -(f64****** a, i8 b) { a;b;i32.extend8_s;i32.const 8;i32.mul;i32.sub; }
inline native f64* -(f64* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native f64** -(f64** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native f64*** -(f64*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native f64**** -(f64**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native f64***** -(f64***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native f64****** -(f64****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native f64* -(f64* a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native f64** -(f64** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native f64*** -(f64*** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native f64**** -(f64**** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native f64***** -(f64***** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native f64****** -(f64****** a, i16 b) { a;b;i32.extend16_s;i32.const 8;i32.mul;i32.sub; }
inline native f64* -(f64* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native f64** -(f64** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native f64*** -(f64*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native f64**** -(f64**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native f64***** -(f64***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native f64****** -(f64****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.const 8;i32.mul;i32.sub; }
inline native f64* -(f64* a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native f64** -(f64** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native f64*** -(f64*** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native f64**** -(f64**** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native f64***** -(f64***** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native f64****** -(f64****** a, i32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native f64* -(f64* a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native f64** -(f64** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native f64*** -(f64*** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native f64**** -(f64**** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native f64***** -(f64***** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native f64****** -(f64****** a, u32 b) { a;b;i32.const 8;i32.mul;i32.sub; }
inline native f64* -(f64* a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native f64** -(f64** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native f64*** -(f64*** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native f64**** -(f64**** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native f64***** -(f64***** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native f64****** -(f64****** a, i64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native f64* -(f64* a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native f64** -(f64** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native f64*** -(f64*** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native f64**** -(f64**** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native f64***** -(f64***** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native f64****** -(f64****** a, u64 b) { a;b;i32.wrap_i64;i32.const 8;i32.mul;i32.sub; }
inline native f64* -(f64* a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native f64** -(f64** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native f64*** -(f64*** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native f64**** -(f64**** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native f64***** -(f64***** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native f64****** -(f64****** a, f32 b) { a;b;i32.trunc_f32_s;i32.const 8;i32.mul;i32.sub; }
inline native f64* -(f64* a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native f64** -(f64** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native f64*** -(f64*** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native f64**** -(f64**** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native f64***** -(f64***** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native f64****** -(f64****** a, f64 b) { a;b;i32.trunc_f64_s;i32.const 8;i32.mul;i32.sub; }
inline native i32 !(i8* a) { a;i32.eqz; }
inline native i32 !(i8** a) { a;i32.eqz; }
inline native i32 !(i8*** a) { a;i32.eqz; }
inline native i32 !(i8**** a) { a;i32.eqz; }
inline native i32 !(i8***** a) { a;i32.eqz; }
inline native i32 !(i8****** a) { a;i32.eqz; }
inline native i32 !(u8* a) { a;i32.eqz; }
inline native i32 !(u8** a) { a;i32.eqz; }
inline native i32 !(u8*** a) { a;i32.eqz; }
inline native i32 !(u8**** a) { a;i32.eqz; }
inline native i32 !(u8***** a) { a;i32.eqz; }
inline native i32 !(u8****** a) { a;i32.eqz; }
inline native i32 !(i16* a) { a;i32.eqz; }
inline native i32 !(i16** a) { a;i32.eqz; }
inline native i32 !(i16*** a) { a;i32.eqz; }
inline native i32 !(i16**** a) { a;i32.eqz; }
inline native i32 !(i16***** a) { a;i32.eqz; }
inline native i32 !(i16****** a) { a;i32.eqz; }
inline native i32 !(u16* a) { a;i32.eqz; }
inline native i32 !(u16** a) { a;i32.eqz; }
inline native i32 !(u16*** a) { a;i32.eqz; }
inline native i32 !(u16**** a) { a;i32.eqz; }
inline native i32 !(u16***** a) { a;i32.eqz; }
inline native i32 !(u16****** a) { a;i32.eqz; }
inline native i32 !(i32* a) { a;i32.eqz; }
inline native i32 !(i32** a) { a;i32.eqz; }
inline native i32 !(i32*** a) { a;i32.eqz; }
inline native i32 !(i32**** a) { a;i32.eqz; }
inline native i32 !(i32***** a) { a;i32.eqz; }
inline native i32 !(i32****** a) { a;i32.eqz; }
inline native i32 !(u32* a) { a;i32.eqz; }
inline native i32 !(u32** a) { a;i32.eqz; }
inline native i32 !(u32*** a) { a;i32.eqz; }
inline native i32 !(u32**** a) { a;i32.eqz; }
inline native i32 !(u32***** a) { a;i32.eqz; }
inline native i32 !(u32****** a) { a;i32.eqz; }
inline native i32 !(i64* a) { a;i32.eqz; }
inline native i32 !(i64** a) { a;i32.eqz; }
inline native i32 !(i64*** a) { a;i32.eqz; }
inline native i32 !(i64**** a) { a;i32.eqz; }
inline native i32 !(i64***** a) { a;i32.eqz; }
inline native i32 !(i64****** a) { a;i32.eqz; }
inline native i32 !(u64* a) { a;i32.eqz; }
inline native i32 !(u64** a) { a;i32.eqz; }
inline native i32 !(u64*** a) { a;i32.eqz; }
inline native i32 !(u64**** a) { a;i32.eqz; }
inline native i32 !(u64***** a) { a;i32.eqz; }
inline native i32 !(u64****** a) { a;i32.eqz; }
inline native i32 !(f32* a) { a;i32.eqz; }
inline native i32 !(f32** a) { a;i32.eqz; }
inline native i32 !(f32*** a) { a;i32.eqz; }
inline native i32 !(f32**** a) { a;i32.eqz; }
inline native i32 !(f32***** a) { a;i32.eqz; }
inline native i32 !(f32****** a) { a;i32.eqz; }
inline native i32 !(f64* a) { a;i32.eqz; }
inline native i32 !(f64** a) { a;i32.eqz; }
inline native i32 !(f64*** a) { a;i32.eqz; }
inline native i32 !(f64**** a) { a;i32.eqz; }
inline native i32 !(f64***** a) { a;i32.eqz; }
inline native i32 !(f64****** a) { a;i32.eqz; }
inline native i8 -(i8 a) { i32.const 0;a;i32.sub; }
inline native i32 !(i8 a) { a;i32.eqz; }
inline native i8 ~(i8 a) { a;i32.const -1;i32.xor; }
inline native u8 -(u8 a) { i32.const 0;a;i32.sub; }
inline native i32 !(u8 a) { a;i32.eqz; }
inline native u8 ~(u8 a) { a;i32.const -1;i32.xor; }
inline native i16 -(i16 a) { i32.const 0;a;i32.sub; }
inline native i32 !(i16 a) { a;i32.eqz; }
inline native i16 ~(i16 a) { a;i32.const -1;i32.xor; }
inline native u16 -(u16 a) { i32.const 0;a;i32.sub; }
inline native i32 !(u16 a) { a;i32.eqz; }
inline native u16 ~(u16 a) { a;i32.const -1;i32.xor; }
inline native i32 -(i32 a) { i32.const 0;a;i32.sub; }
inline native i32 !(i32 a) { a;i32.eqz; }
inline native i32 ~(i32 a) { a;i32.const -1;i32.xor; }
inline native u32 -(u32 a) { i32.const 0;a;i32.sub; }
inline native i32 !(u32 a) { a;i32.eqz; }
inline native u32 ~(u32 a) { a;i32.const -1;i32.xor; }
inline native i64 -(i64 a) { i64.const 0;a;i64.sub; }
inline native i32 !(i64 a) { a;i64.eqz; }
inline native i64 ~(i64 a) { a;i64.const -1;i64.xor; }
inline native u64 -(u64 a) { i64.const 0;a;i64.sub; }
inline native i32 !(u64 a) { a;i64.eqz; }
inline native u64 ~(u64 a) { a;i64.const -1;i64.xor; }
inline native f32 -(f32 a) { f32.const 0;a;f32.sub; }
inline native f64 -(f64 a) { f64.const 0;a;f64.sub; }
inline native i32 ==(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.eq; }
inline native i32 ==(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.eq; }
inline native i32 ==(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.eq; }
inline native i32 ==(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.eq; }
inline native i32 ==(i8 a, i32 b) { a;i32.extend8_s;b;i32.eq; }
inline native i32 ==(i8 a, u32 b) { a;i32.extend8_s;b;i32.eq; }
inline native i32 ==(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.eq; }
inline native i32 ==(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.eq; }
inline native i32 ==(i8 a, f32 b) { a;i32.extend8_s;f32.convert_i32_s;b;f32.eq; }
inline native i32 ==(i8 a, f64 b) { a;i32.extend8_s;f64.convert_i32_s;b;f64.eq; }
inline native i32 ==(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.eq; }
inline native i32 ==(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.eq; }
inline native i32 ==(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.eq; }
inline native i32 ==(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.eq; }
inline native i32 ==(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.eq; }
inline native i32 ==(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.eq; }
inline native i32 ==(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.eq; }
inline native i32 ==(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.eq; }
inline native i32 ==(u8 a, f32 b) { a;i32.const 0xff;i32.and;f32.convert_i32_u;b;f32.eq; }
inline native i32 ==(u8 a, f64 b) { a;i32.const 0xff;i32.and;f64.convert_i32_u;b;f64.eq; }
inline native i32 ==(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.eq; }
inline native i32 ==(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.eq; }
inline native i32 ==(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.eq; }
inline native i32 ==(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.eq; }
inline native i32 ==(i16 a, i32 b) { a;i32.extend16_s;b;i32.eq; }
inline native i32 ==(i16 a, u32 b) { a;i32.extend16_s;b;i32.eq; }
inline native i32 ==(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.eq; }
inline native i32 ==(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.eq; }
inline native i32 ==(i16 a, f32 b) { a;i32.extend16_s;f32.convert_i32_s;b;f32.eq; }
inline native i32 ==(i16 a, f64 b) { a;i32.extend16_s;f64.convert_i32_s;b;f64.eq; }
inline native i32 ==(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.eq; }
inline native i32 ==(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.eq; }
inline native i32 ==(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.eq; }
inline native i32 ==(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.eq; }
inline native i32 ==(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.eq; }
inline native i32 ==(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.eq; }
inline native i32 ==(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.eq; }
inline native i32 ==(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.eq; }
inline native i32 ==(u16 a, f32 b) { a;i32.const 0xffff;i32.and;f32.convert_i32_u;b;f32.eq; }
inline native i32 ==(u16 a, f64 b) { a;i32.const 0xffff;i32.and;f64.convert_i32_u;b;f64.eq; }
inline native i32 ==(i32 a, i8 b) { a;b;i32.extend8_s;i32.eq; }
inline native i32 ==(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.eq; }
inline native i32 ==(i32 a, i16 b) { a;b;i32.extend16_s;i32.eq; }
inline native i32 ==(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.eq; }
inline native i32 ==(i32 a, i32 b) { a;b;i32.eq; }
inline native i32 ==(i32 a, u32 b) { a;b;i32.eq; }
inline native i32 ==(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.eq; }
inline native i32 ==(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.eq; }
inline native i32 ==(i32 a, f32 b) { a;f32.convert_i32_s;b;f32.eq; }
inline native i32 ==(i32 a, f64 b) { a;f64.convert_i32_s;b;f64.eq; }
inline native i32 ==(u32 a, i8 b) { a;b;i32.extend8_s;i32.eq; }
inline native i32 ==(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.eq; }
inline native i32 ==(u32 a, i16 b) { a;b;i32.extend16_s;i32.eq; }
inline native i32 ==(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.eq; }
inline native i32 ==(u32 a, i32 b) { a;b;i32.eq; }
inline native i32 ==(u32 a, u32 b) { a;b;i32.eq; }
inline native i32 ==(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.eq; }
inline native i32 ==(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.eq; }
inline native i32 ==(u32 a, f32 b) { a;f32.convert_i32_u;b;f32.eq; }
inline native i32 ==(u32 a, f64 b) { a;f64.convert_i32_u;b;f64.eq; }
inline native i32 ==(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.eq; }
inline native i32 ==(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.eq; }
inline native i32 ==(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.eq; }
inline native i32 ==(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.eq; }
inline native i32 ==(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.eq; }
inline native i32 ==(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.eq; }
inline native i32 ==(i64 a, i64 b) { a;b;i64.eq; }
inline native i32 ==(i64 a, u64 b) { a;b;i64.eq; }
inline native i32 ==(i64 a, f32 b) { a;f32.convert_i64_s;b;f32.eq; }
inline native i32 ==(i64 a, f64 b) { a;f64.convert_i64_s;b;f64.eq; }
inline native i32 ==(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.eq; }
inline native i32 ==(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.eq; }
inline native i32 ==(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.eq; }
inline native i32 ==(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.eq; }
inline native i32 ==(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.eq; }
inline native i32 ==(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.eq; }
inline native i32 ==(u64 a, i64 b) { a;b;i64.eq; }
inline native i32 ==(u64 a, u64 b) { a;b;i64.eq; }
inline native i32 ==(u64 a, f32 b) { a;f32.convert_i64_u;b;f32.eq; }
inline native i32 ==(u64 a, f64 b) { a;f64.convert_i64_u;b;f64.eq; }
inline native i32 ==(f32 a, i8 b) { a;b;i32.extend8_s;f32.convert_i32_s;f32.eq; }
inline native i32 ==(f32 a, u8 b) { a;b;i32.const 0xff;i32.and;f32.convert_i32_u;f32.eq; }
inline native i32 ==(f32 a, i16 b) { a;b;i32.extend16_s;f32.convert_i32_s;f32.eq; }
inline native i32 ==(f32 a, u16 b) { a;b;i32.const 0xffff;i32.and;f32.convert_i32_u;f32.eq; }
inline native i32 ==(f32 a, i32 b) { a;b;f32.convert_i32_s;f32.eq; }
inline native i32 ==(f32 a, u32 b) { a;b;f32.convert_i32_u;f32.eq; }
inline native i32 ==(f32 a, i64 b) { a;b;f32.convert_i64_s;f32.eq; }
inline native i32 ==(f32 a, u64 b) { a;b;f32.convert_i64_u;f32.eq; }
inline native i32 ==(f32 a, f32 b) { a;b;f32.eq; }
inline native i32 ==(f32 a, f64 b) { a;f64.promote_f32;b;f64.eq; }
inline native i32 ==(f64 a, i8 b) { a;b;i32.extend8_s;f64.convert_i32_s;f64.eq; }
inline native i32 ==(f64 a, u8 b) { a;b;i32.const 0xff;i32.and;f64.convert_i32_u;f64.eq; }
inline native i32 ==(f64 a, i16 b) { a;b;i32.extend16_s;f64.convert_i32_s;f64.eq; }
inline native i32 ==(f64 a, u16 b) { a;b;i32.const 0xffff;i32.and;f64.convert_i32_u;f64.eq; }
inline native i32 ==(f64 a, i32 b) { a;b;f64.convert_i32_s;f64.eq; }
inline native i32 ==(f64 a, u32 b) { a;b;f64.convert_i32_u;f64.eq; }
inline native i32 ==(f64 a, i64 b) { a;b;f64.convert_i64_s;f64.eq; }
inline native i32 ==(f64 a, u64 b) { a;b;f64.convert_i64_u;f64.eq; }
inline native i32 ==(f64 a, f32 b) { a;b;f64.promote_f32;f64.eq; }
inline native i32 ==(f64 a, f64 b) { a;b;f64.eq; }
inline native i32 >(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.gt_s; }
inline native i32 >(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.gt_u; }
inline native i32 >(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.gt_s; }
inline native i32 >(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.gt_u; }
inline native i32 >(i8 a, i32 b) { a;i32.extend8_s;b;i32.gt_s; }
inline native i32 >(i8 a, u32 b) { a;i32.extend8_s;b;i32.gt_u; }
inline native i32 >(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.gt_s; }
inline native i32 >(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.gt_u; }
inline native i32 >(i8 a, f32 b) { a;i32.extend8_s;f32.convert_i32_s;b;f32.gt; }
inline native i32 >(i8 a, f64 b) { a;i32.extend8_s;f64.convert_i32_s;b;f64.gt; }
inline native i32 >(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.gt_u; }
inline native i32 >(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.gt_u; }
inline native i32 >(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.gt_s; }
inline native i32 >(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.gt_u; }
inline native i32 >(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.gt_s; }
inline native i32 >(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.gt_u; }
inline native i32 >(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.gt_s; }
inline native i32 >(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.gt_u; }
inline native i32 >(u8 a, f32 b) { a;i32.const 0xff;i32.and;f32.convert_i32_u;b;f32.gt; }
inline native i32 >(u8 a, f64 b) { a;i32.const 0xff;i32.and;f64.convert_i32_u;b;f64.gt; }
inline native i32 >(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.gt_s; }
inline native i32 >(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.gt_s; }
inline native i32 >(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.gt_s; }
inline native i32 >(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.gt_u; }
inline native i32 >(i16 a, i32 b) { a;i32.extend16_s;b;i32.gt_s; }
inline native i32 >(i16 a, u32 b) { a;i32.extend16_s;b;i32.gt_u; }
inline native i32 >(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.gt_s; }
inline native i32 >(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.gt_u; }
inline native i32 >(i16 a, f32 b) { a;i32.extend16_s;f32.convert_i32_s;b;f32.gt; }
inline native i32 >(i16 a, f64 b) { a;i32.extend16_s;f64.convert_i32_s;b;f64.gt; }
inline native i32 >(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.gt_u; }
inline native i32 >(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.gt_u; }
inline native i32 >(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.gt_u; }
inline native i32 >(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.gt_u; }
inline native i32 >(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.gt_s; }
inline native i32 >(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.gt_u; }
inline native i32 >(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.gt_s; }
inline native i32 >(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.gt_u; }
inline native i32 >(u16 a, f32 b) { a;i32.const 0xffff;i32.and;f32.convert_i32_u;b;f32.gt; }
inline native i32 >(u16 a, f64 b) { a;i32.const 0xffff;i32.and;f64.convert_i32_u;b;f64.gt; }
inline native i32 >(i32 a, i8 b) { a;b;i32.extend8_s;i32.gt_s; }
inline native i32 >(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.gt_s; }
inline native i32 >(i32 a, i16 b) { a;b;i32.extend16_s;i32.gt_s; }
inline native i32 >(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.gt_s; }
inline native i32 >(i32 a, i32 b) { a;b;i32.gt_s; }
inline native i32 >(i32 a, u32 b) { a;b;i32.gt_u; }
inline native i32 >(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.gt_s; }
inline native i32 >(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.gt_u; }
inline native i32 >(i32 a, f32 b) { a;f32.convert_i32_s;b;f32.gt; }
inline native i32 >(i32 a, f64 b) { a;f64.convert_i32_s;b;f64.gt; }
inline native i32 >(u32 a, i8 b) { a;b;i32.extend8_s;i32.gt_u; }
inline native i32 >(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.gt_u; }
inline native i32 >(u32 a, i16 b) { a;b;i32.extend16_s;i32.gt_u; }
inline native i32 >(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.gt_u; }
inline native i32 >(u32 a, i32 b) { a;b;i32.gt_u; }
inline native i32 >(u32 a, u32 b) { a;b;i32.gt_u; }
inline native i32 >(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.gt_s; }
inline native i32 >(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.gt_u; }
inline native i32 >(u32 a, f32 b) { a;f32.convert_i32_u;b;f32.gt; }
inline native i32 >(u32 a, f64 b) { a;f64.convert_i32_u;b;f64.gt; }
inline native i32 >(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.gt_s; }
inline native i32 >(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.gt_s; }
inline native i32 >(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.gt_s; }
inline native i32 >(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.gt_s; }
inline native i32 >(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.gt_s; }
inline native i32 >(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.gt_s; }
inline native i32 >(i64 a, i64 b) { a;b;i64.gt_s; }
inline native i32 >(i64 a, u64 b) { a;b;i64.gt_u; }
inline native i32 >(i64 a, f32 b) { a;f32.convert_i64_s;b;f32.gt; }
inline native i32 >(i64 a, f64 b) { a;f64.convert_i64_s;b;f64.gt; }
inline native i32 >(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.gt_u; }
inline native i32 >(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.gt_u; }
inline native i32 >(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.gt_u; }
inline native i32 >(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.gt_u; }
inline native i32 >(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.gt_u; }
inline native i32 >(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.gt_u; }
inline native i32 >(u64 a, i64 b) { a;b;i64.gt_u; }
inline native i32 >(u64 a, u64 b) { a;b;i64.gt_u; }
inline native i32 >(u64 a, f32 b) { a;f32.convert_i64_u;b;f32.gt; }
inline native i32 >(u64 a, f64 b) { a;f64.convert_i64_u;b;f64.gt; }
inline native i32 >(f32 a, i8 b) { a;b;i32.extend8_s;f32.convert_i32_s;f32.gt; }
inline native i32 >(f32 a, u8 b) { a;b;i32.const 0xff;i32.and;f32.convert_i32_u;f32.gt; }
inline native i32 >(f32 a, i16 b) { a;b;i32.extend16_s;f32.convert_i32_s;f32.gt; }
inline native i32 >(f32 a, u16 b) { a;b;i32.const 0xffff;i32.and;f32.convert_i32_u;f32.gt; }
inline native i32 >(f32 a, i32 b) { a;b;f32.convert_i32_s;f32.gt; }
inline native i32 >(f32 a, u32 b) { a;b;f32.convert_i32_u;f32.gt; }
inline native i32 >(f32 a, i64 b) { a;b;f32.convert_i64_s;f32.gt; }
inline native i32 >(f32 a, u64 b) { a;b;f32.convert_i64_u;f32.gt; }
inline native i32 >(f32 a, f32 b) { a;b;f32.gt; }
inline native i32 >(f32 a, f64 b) { a;f64.promote_f32;b;f64.gt; }
inline native i32 >(f64 a, i8 b) { a;b;i32.extend8_s;f64.convert_i32_s;f64.gt; }
inline native i32 >(f64 a, u8 b) { a;b;i32.const 0xff;i32.and;f64.convert_i32_u;f64.gt; }
inline native i32 >(f64 a, i16 b) { a;b;i32.extend16_s;f64.convert_i32_s;f64.gt; }
inline native i32 >(f64 a, u16 b) { a;b;i32.const 0xffff;i32.and;f64.convert_i32_u;f64.gt; }
inline native i32 >(f64 a, i32 b) { a;b;f64.convert_i32_s;f64.gt; }
inline native i32 >(f64 a, u32 b) { a;b;f64.convert_i32_u;f64.gt; }
inline native i32 >(f64 a, i64 b) { a;b;f64.convert_i64_s;f64.gt; }
inline native i32 >(f64 a, u64 b) { a;b;f64.convert_i64_u;f64.gt; }
inline native i32 >(f64 a, f32 b) { a;b;f64.promote_f32;f64.gt; }
inline native i32 >(f64 a, f64 b) { a;b;f64.gt; }
inline native i32 <(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.lt_s; }
inline native i32 <(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.lt_u; }
inline native i32 <(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.lt_s; }
inline native i32 <(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.lt_u; }
inline native i32 <(i8 a, i32 b) { a;i32.extend8_s;b;i32.lt_s; }
inline native i32 <(i8 a, u32 b) { a;i32.extend8_s;b;i32.lt_u; }
inline native i32 <(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.lt_s; }
inline native i32 <(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.lt_u; }
inline native i32 <(i8 a, f32 b) { a;i32.extend8_s;f32.convert_i32_s;b;f32.lt; }
inline native i32 <(i8 a, f64 b) { a;i32.extend8_s;f64.convert_i32_s;b;f64.lt; }
inline native i32 <(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.lt_u; }
inline native i32 <(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.lt_u; }
inline native i32 <(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.lt_s; }
inline native i32 <(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.lt_u; }
inline native i32 <(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.lt_s; }
inline native i32 <(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.lt_u; }
inline native i32 <(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.lt_s; }
inline native i32 <(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.lt_u; }
inline native i32 <(u8 a, f32 b) { a;i32.const 0xff;i32.and;f32.convert_i32_u;b;f32.lt; }
inline native i32 <(u8 a, f64 b) { a;i32.const 0xff;i32.and;f64.convert_i32_u;b;f64.lt; }
inline native i32 <(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.lt_s; }
inline native i32 <(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.lt_s; }
inline native i32 <(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.lt_s; }
inline native i32 <(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.lt_u; }
inline native i32 <(i16 a, i32 b) { a;i32.extend16_s;b;i32.lt_s; }
inline native i32 <(i16 a, u32 b) { a;i32.extend16_s;b;i32.lt_u; }
inline native i32 <(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.lt_s; }
inline native i32 <(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.lt_u; }
inline native i32 <(i16 a, f32 b) { a;i32.extend16_s;f32.convert_i32_s;b;f32.lt; }
inline native i32 <(i16 a, f64 b) { a;i32.extend16_s;f64.convert_i32_s;b;f64.lt; }
inline native i32 <(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.lt_u; }
inline native i32 <(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.lt_u; }
inline native i32 <(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.lt_u; }
inline native i32 <(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.lt_u; }
inline native i32 <(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.lt_s; }
inline native i32 <(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.lt_u; }
inline native i32 <(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.lt_s; }
inline native i32 <(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.lt_u; }
inline native i32 <(u16 a, f32 b) { a;i32.const 0xffff;i32.and;f32.convert_i32_u;b;f32.lt; }
inline native i32 <(u16 a, f64 b) { a;i32.const 0xffff;i32.and;f64.convert_i32_u;b;f64.lt; }
inline native i32 <(i32 a, i8 b) { a;b;i32.extend8_s;i32.lt_s; }
inline native i32 <(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.lt_s; }
inline native i32 <(i32 a, i16 b) { a;b;i32.extend16_s;i32.lt_s; }
inline native i32 <(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.lt_s; }
inline native i32 <(i32 a, i32 b) { a;b;i32.lt_s; }
inline native i32 <(i32 a, u32 b) { a;b;i32.lt_u; }
inline native i32 <(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.lt_s; }
inline native i32 <(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.lt_u; }
inline native i32 <(i32 a, f32 b) { a;f32.convert_i32_s;b;f32.lt; }
inline native i32 <(i32 a, f64 b) { a;f64.convert_i32_s;b;f64.lt; }
inline native i32 <(u32 a, i8 b) { a;b;i32.extend8_s;i32.lt_u; }
inline native i32 <(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.lt_u; }
inline native i32 <(u32 a, i16 b) { a;b;i32.extend16_s;i32.lt_u; }
inline native i32 <(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.lt_u; }
inline native i32 <(u32 a, i32 b) { a;b;i32.lt_u; }
inline native i32 <(u32 a, u32 b) { a;b;i32.lt_u; }
inline native i32 <(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.lt_s; }
inline native i32 <(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.lt_u; }
inline native i32 <(u32 a, f32 b) { a;f32.convert_i32_u;b;f32.lt; }
inline native i32 <(u32 a, f64 b) { a;f64.convert_i32_u;b;f64.lt; }
inline native i32 <(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.lt_s; }
inline native i32 <(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.lt_s; }
inline native i32 <(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.lt_s; }
inline native i32 <(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.lt_s; }
inline native i32 <(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.lt_s; }
inline native i32 <(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.lt_s; }
inline native i32 <(i64 a, i64 b) { a;b;i64.lt_s; }
inline native i32 <(i64 a, u64 b) { a;b;i64.lt_u; }
inline native i32 <(i64 a, f32 b) { a;f32.convert_i64_s;b;f32.lt; }
inline native i32 <(i64 a, f64 b) { a;f64.convert_i64_s;b;f64.lt; }
inline native i32 <(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.lt_u; }
inline native i32 <(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.lt_u; }
inline native i32 <(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.lt_u; }
inline native i32 <(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.lt_u; }
inline native i32 <(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.lt_u; }
inline native i32 <(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.lt_u; }
inline native i32 <(u64 a, i64 b) { a;b;i64.lt_u; }
inline native i32 <(u64 a, u64 b) { a;b;i64.lt_u; }
inline native i32 <(u64 a, f32 b) { a;f32.convert_i64_u;b;f32.lt; }
inline native i32 <(u64 a, f64 b) { a;f64.convert_i64_u;b;f64.lt; }
inline native i32 <(f32 a, i8 b) { a;b;i32.extend8_s;f32.convert_i32_s;f32.lt; }
inline native i32 <(f32 a, u8 b) { a;b;i32.const 0xff;i32.and;f32.convert_i32_u;f32.lt; }
inline native i32 <(f32 a, i16 b) { a;b;i32.extend16_s;f32.convert_i32_s;f32.lt; }
inline native i32 <(f32 a, u16 b) { a;b;i32.const 0xffff;i32.and;f32.convert_i32_u;f32.lt; }
inline native i32 <(f32 a, i32 b) { a;b;f32.convert_i32_s;f32.lt; }
inline native i32 <(f32 a, u32 b) { a;b;f32.convert_i32_u;f32.lt; }
inline native i32 <(f32 a, i64 b) { a;b;f32.convert_i64_s;f32.lt; }
inline native i32 <(f32 a, u64 b) { a;b;f32.convert_i64_u;f32.lt; }
inline native i32 <(f32 a, f32 b) { a;b;f32.lt; }
inline native i32 <(f32 a, f64 b) { a;f64.promote_f32;b;f64.lt; }
inline native i32 <(f64 a, i8 b) { a;b;i32.extend8_s;f64.convert_i32_s;f64.lt; }
inline native i32 <(f64 a, u8 b) { a;b;i32.const 0xff;i32.and;f64.convert_i32_u;f64.lt; }
inline native i32 <(f64 a, i16 b) { a;b;i32.extend16_s;f64.convert_i32_s;f64.lt; }
inline native i32 <(f64 a, u16 b) { a;b;i32.const 0xffff;i32.and;f64.convert_i32_u;f64.lt; }
inline native i32 <(f64 a, i32 b) { a;b;f64.convert_i32_s;f64.lt; }
inline native i32 <(f64 a, u32 b) { a;b;f64.convert_i32_u;f64.lt; }
inline native i32 <(f64 a, i64 b) { a;b;f64.convert_i64_s;f64.lt; }
inline native i32 <(f64 a, u64 b) { a;b;f64.convert_i64_u;f64.lt; }
inline native i32 <(f64 a, f32 b) { a;b;f64.promote_f32;f64.lt; }
inline native i32 <(f64 a, f64 b) { a;b;f64.lt; }
inline native i32 >=(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.ge_s; }
inline native i32 >=(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.ge_u; }
inline native i32 >=(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.ge_s; }
inline native i32 >=(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.ge_u; }
inline native i32 >=(i8 a, i32 b) { a;i32.extend8_s;b;i32.ge_s; }
inline native i32 >=(i8 a, u32 b) { a;i32.extend8_s;b;i32.ge_u; }
inline native i32 >=(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.ge_s; }
inline native i32 >=(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.ge_u; }
inline native i32 >=(i8 a, f32 b) { a;i32.extend8_s;f32.convert_i32_s;b;f32.ge; }
inline native i32 >=(i8 a, f64 b) { a;i32.extend8_s;f64.convert_i32_s;b;f64.ge; }
inline native i32 >=(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.ge_u; }
inline native i32 >=(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.ge_u; }
inline native i32 >=(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.ge_s; }
inline native i32 >=(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.ge_u; }
inline native i32 >=(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.ge_s; }
inline native i32 >=(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.ge_u; }
inline native i32 >=(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.ge_s; }
inline native i32 >=(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.ge_u; }
inline native i32 >=(u8 a, f32 b) { a;i32.const 0xff;i32.and;f32.convert_i32_u;b;f32.ge; }
inline native i32 >=(u8 a, f64 b) { a;i32.const 0xff;i32.and;f64.convert_i32_u;b;f64.ge; }
inline native i32 >=(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.ge_s; }
inline native i32 >=(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.ge_s; }
inline native i32 >=(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.ge_s; }
inline native i32 >=(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.ge_u; }
inline native i32 >=(i16 a, i32 b) { a;i32.extend16_s;b;i32.ge_s; }
inline native i32 >=(i16 a, u32 b) { a;i32.extend16_s;b;i32.ge_u; }
inline native i32 >=(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.ge_s; }
inline native i32 >=(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.ge_u; }
inline native i32 >=(i16 a, f32 b) { a;i32.extend16_s;f32.convert_i32_s;b;f32.ge; }
inline native i32 >=(i16 a, f64 b) { a;i32.extend16_s;f64.convert_i32_s;b;f64.ge; }
inline native i32 >=(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.ge_u; }
inline native i32 >=(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.ge_u; }
inline native i32 >=(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.ge_u; }
inline native i32 >=(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.ge_u; }
inline native i32 >=(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.ge_s; }
inline native i32 >=(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.ge_u; }
inline native i32 >=(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.ge_s; }
inline native i32 >=(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.ge_u; }
inline native i32 >=(u16 a, f32 b) { a;i32.const 0xffff;i32.and;f32.convert_i32_u;b;f32.ge; }
inline native i32 >=(u16 a, f64 b) { a;i32.const 0xffff;i32.and;f64.convert_i32_u;b;f64.ge; }
inline native i32 >=(i32 a, i8 b) { a;b;i32.extend8_s;i32.ge_s; }
inline native i32 >=(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.ge_s; }
inline native i32 >=(i32 a, i16 b) { a;b;i32.extend16_s;i32.ge_s; }
inline native i32 >=(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.ge_s; }
inline native i32 >=(i32 a, i32 b) { a;b;i32.ge_s; }
inline native i32 >=(i32 a, u32 b) { a;b;i32.ge_u; }
inline native i32 >=(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.ge_s; }
inline native i32 >=(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.ge_u; }
inline native i32 >=(i32 a, f32 b) { a;f32.convert_i32_s;b;f32.ge; }
inline native i32 >=(i32 a, f64 b) { a;f64.convert_i32_s;b;f64.ge; }
inline native i32 >=(u32 a, i8 b) { a;b;i32.extend8_s;i32.ge_u; }
inline native i32 >=(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.ge_u; }
inline native i32 >=(u32 a, i16 b) { a;b;i32.extend16_s;i32.ge_u; }
inline native i32 >=(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.ge_u; }
inline native i32 >=(u32 a, i32 b) { a;b;i32.ge_u; }
inline native i32 >=(u32 a, u32 b) { a;b;i32.ge_u; }
inline native i32 >=(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.ge_s; }
inline native i32 >=(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.ge_u; }
inline native i32 >=(u32 a, f32 b) { a;f32.convert_i32_u;b;f32.ge; }
inline native i32 >=(u32 a, f64 b) { a;f64.convert_i32_u;b;f64.ge; }
inline native i32 >=(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.ge_s; }
inline native i32 >=(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.ge_s; }
inline native i32 >=(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.ge_s; }
inline native i32 >=(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.ge_s; }
inline native i32 >=(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.ge_s; }
inline native i32 >=(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.ge_s; }
inline native i32 >=(i64 a, i64 b) { a;b;i64.ge_s; }
inline native i32 >=(i64 a, u64 b) { a;b;i64.ge_u; }
inline native i32 >=(i64 a, f32 b) { a;f32.convert_i64_s;b;f32.ge; }
inline native i32 >=(i64 a, f64 b) { a;f64.convert_i64_s;b;f64.ge; }
inline native i32 >=(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.ge_u; }
inline native i32 >=(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.ge_u; }
inline native i32 >=(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.ge_u; }
inline native i32 >=(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.ge_u; }
inline native i32 >=(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.ge_u; }
inline native i32 >=(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.ge_u; }
inline native i32 >=(u64 a, i64 b) { a;b;i64.ge_u; }
inline native i32 >=(u64 a, u64 b) { a;b;i64.ge_u; }
inline native i32 >=(u64 a, f32 b) { a;f32.convert_i64_u;b;f32.ge; }
inline native i32 >=(u64 a, f64 b) { a;f64.convert_i64_u;b;f64.ge; }
inline native i32 >=(f32 a, i8 b) { a;b;i32.extend8_s;f32.convert_i32_s;f32.ge; }
inline native i32 >=(f32 a, u8 b) { a;b;i32.const 0xff;i32.and;f32.convert_i32_u;f32.ge; }
inline native i32 >=(f32 a, i16 b) { a;b;i32.extend16_s;f32.convert_i32_s;f32.ge; }
inline native i32 >=(f32 a, u16 b) { a;b;i32.const 0xffff;i32.and;f32.convert_i32_u;f32.ge; }
inline native i32 >=(f32 a, i32 b) { a;b;f32.convert_i32_s;f32.ge; }
inline native i32 >=(f32 a, u32 b) { a;b;f32.convert_i32_u;f32.ge; }
inline native i32 >=(f32 a, i64 b) { a;b;f32.convert_i64_s;f32.ge; }
inline native i32 >=(f32 a, u64 b) { a;b;f32.convert_i64_u;f32.ge; }
inline native i32 >=(f32 a, f32 b) { a;b;f32.ge; }
inline native i32 >=(f32 a, f64 b) { a;f64.promote_f32;b;f64.ge; }
inline native i32 >=(f64 a, i8 b) { a;b;i32.extend8_s;f64.convert_i32_s;f64.ge; }
inline native i32 >=(f64 a, u8 b) { a;b;i32.const 0xff;i32.and;f64.convert_i32_u;f64.ge; }
inline native i32 >=(f64 a, i16 b) { a;b;i32.extend16_s;f64.convert_i32_s;f64.ge; }
inline native i32 >=(f64 a, u16 b) { a;b;i32.const 0xffff;i32.and;f64.convert_i32_u;f64.ge; }
inline native i32 >=(f64 a, i32 b) { a;b;f64.convert_i32_s;f64.ge; }
inline native i32 >=(f64 a, u32 b) { a;b;f64.convert_i32_u;f64.ge; }
inline native i32 >=(f64 a, i64 b) { a;b;f64.convert_i64_s;f64.ge; }
inline native i32 >=(f64 a, u64 b) { a;b;f64.convert_i64_u;f64.ge; }
inline native i32 >=(f64 a, f32 b) { a;b;f64.promote_f32;f64.ge; }
inline native i32 >=(f64 a, f64 b) { a;b;f64.ge; }
inline native i32 <=(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.le_s; }
inline native i32 <=(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.le_u; }
inline native i32 <=(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.le_s; }
inline native i32 <=(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.le_u; }
inline native i32 <=(i8 a, i32 b) { a;i32.extend8_s;b;i32.le_s; }
inline native i32 <=(i8 a, u32 b) { a;i32.extend8_s;b;i32.le_u; }
inline native i32 <=(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.le_s; }
inline native i32 <=(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.le_u; }
inline native i32 <=(i8 a, f32 b) { a;i32.extend8_s;f32.convert_i32_s;b;f32.le; }
inline native i32 <=(i8 a, f64 b) { a;i32.extend8_s;f64.convert_i32_s;b;f64.le; }
inline native i32 <=(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.le_u; }
inline native i32 <=(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.le_u; }
inline native i32 <=(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.le_s; }
inline native i32 <=(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.le_u; }
inline native i32 <=(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.le_s; }
inline native i32 <=(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.le_u; }
inline native i32 <=(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.le_s; }
inline native i32 <=(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.le_u; }
inline native i32 <=(u8 a, f32 b) { a;i32.const 0xff;i32.and;f32.convert_i32_u;b;f32.le; }
inline native i32 <=(u8 a, f64 b) { a;i32.const 0xff;i32.and;f64.convert_i32_u;b;f64.le; }
inline native i32 <=(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.le_s; }
inline native i32 <=(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.le_s; }
inline native i32 <=(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.le_s; }
inline native i32 <=(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.le_u; }
inline native i32 <=(i16 a, i32 b) { a;i32.extend16_s;b;i32.le_s; }
inline native i32 <=(i16 a, u32 b) { a;i32.extend16_s;b;i32.le_u; }
inline native i32 <=(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.le_s; }
inline native i32 <=(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.le_u; }
inline native i32 <=(i16 a, f32 b) { a;i32.extend16_s;f32.convert_i32_s;b;f32.le; }
inline native i32 <=(i16 a, f64 b) { a;i32.extend16_s;f64.convert_i32_s;b;f64.le; }
inline native i32 <=(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.le_u; }
inline native i32 <=(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.le_u; }
inline native i32 <=(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.le_u; }
inline native i32 <=(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.le_u; }
inline native i32 <=(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.le_s; }
inline native i32 <=(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.le_u; }
inline native i32 <=(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.le_s; }
inline native i32 <=(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.le_u; }
inline native i32 <=(u16 a, f32 b) { a;i32.const 0xffff;i32.and;f32.convert_i32_u;b;f32.le; }
inline native i32 <=(u16 a, f64 b) { a;i32.const 0xffff;i32.and;f64.convert_i32_u;b;f64.le; }
inline native i32 <=(i32 a, i8 b) { a;b;i32.extend8_s;i32.le_s; }
inline native i32 <=(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.le_s; }
inline native i32 <=(i32 a, i16 b) { a;b;i32.extend16_s;i32.le_s; }
inline native i32 <=(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.le_s; }
inline native i32 <=(i32 a, i32 b) { a;b;i32.le_s; }
inline native i32 <=(i32 a, u32 b) { a;b;i32.le_u; }
inline native i32 <=(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.le_s; }
inline native i32 <=(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.le_u; }
inline native i32 <=(i32 a, f32 b) { a;f32.convert_i32_s;b;f32.le; }
inline native i32 <=(i32 a, f64 b) { a;f64.convert_i32_s;b;f64.le; }
inline native i32 <=(u32 a, i8 b) { a;b;i32.extend8_s;i32.le_u; }
inline native i32 <=(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.le_u; }
inline native i32 <=(u32 a, i16 b) { a;b;i32.extend16_s;i32.le_u; }
inline native i32 <=(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.le_u; }
inline native i32 <=(u32 a, i32 b) { a;b;i32.le_u; }
inline native i32 <=(u32 a, u32 b) { a;b;i32.le_u; }
inline native i32 <=(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.le_s; }
inline native i32 <=(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.le_u; }
inline native i32 <=(u32 a, f32 b) { a;f32.convert_i32_u;b;f32.le; }
inline native i32 <=(u32 a, f64 b) { a;f64.convert_i32_u;b;f64.le; }
inline native i32 <=(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.le_s; }
inline native i32 <=(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.le_s; }
inline native i32 <=(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.le_s; }
inline native i32 <=(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.le_s; }
inline native i32 <=(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.le_s; }
inline native i32 <=(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.le_s; }
inline native i32 <=(i64 a, i64 b) { a;b;i64.le_s; }
inline native i32 <=(i64 a, u64 b) { a;b;i64.le_u; }
inline native i32 <=(i64 a, f32 b) { a;f32.convert_i64_s;b;f32.le; }
inline native i32 <=(i64 a, f64 b) { a;f64.convert_i64_s;b;f64.le; }
inline native i32 <=(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.le_u; }
inline native i32 <=(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.le_u; }
inline native i32 <=(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.le_u; }
inline native i32 <=(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.le_u; }
inline native i32 <=(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.le_u; }
inline native i32 <=(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.le_u; }
inline native i32 <=(u64 a, i64 b) { a;b;i64.le_u; }
inline native i32 <=(u64 a, u64 b) { a;b;i64.le_u; }
inline native i32 <=(u64 a, f32 b) { a;f32.convert_i64_u;b;f32.le; }
inline native i32 <=(u64 a, f64 b) { a;f64.convert_i64_u;b;f64.le; }
inline native i32 <=(f32 a, i8 b) { a;b;i32.extend8_s;f32.convert_i32_s;f32.le; }
inline native i32 <=(f32 a, u8 b) { a;b;i32.const 0xff;i32.and;f32.convert_i32_u;f32.le; }
inline native i32 <=(f32 a, i16 b) { a;b;i32.extend16_s;f32.convert_i32_s;f32.le; }
inline native i32 <=(f32 a, u16 b) { a;b;i32.const 0xffff;i32.and;f32.convert_i32_u;f32.le; }
inline native i32 <=(f32 a, i32 b) { a;b;f32.convert_i32_s;f32.le; }
inline native i32 <=(f32 a, u32 b) { a;b;f32.convert_i32_u;f32.le; }
inline native i32 <=(f32 a, i64 b) { a;b;f32.convert_i64_s;f32.le; }
inline native i32 <=(f32 a, u64 b) { a;b;f32.convert_i64_u;f32.le; }
inline native i32 <=(f32 a, f32 b) { a;b;f32.le; }
inline native i32 <=(f32 a, f64 b) { a;f64.promote_f32;b;f64.le; }
inline native i32 <=(f64 a, i8 b) { a;b;i32.extend8_s;f64.convert_i32_s;f64.le; }
inline native i32 <=(f64 a, u8 b) { a;b;i32.const 0xff;i32.and;f64.convert_i32_u;f64.le; }
inline native i32 <=(f64 a, i16 b) { a;b;i32.extend16_s;f64.convert_i32_s;f64.le; }
inline native i32 <=(f64 a, u16 b) { a;b;i32.const 0xffff;i32.and;f64.convert_i32_u;f64.le; }
inline native i32 <=(f64 a, i32 b) { a;b;f64.convert_i32_s;f64.le; }
inline native i32 <=(f64 a, u32 b) { a;b;f64.convert_i32_u;f64.le; }
inline native i32 <=(f64 a, i64 b) { a;b;f64.convert_i64_s;f64.le; }
inline native i32 <=(f64 a, u64 b) { a;b;f64.convert_i64_u;f64.le; }
inline native i32 <=(f64 a, f32 b) { a;b;f64.promote_f32;f64.le; }
inline native i32 <=(f64 a, f64 b) { a;b;f64.le; }
inline native i32 !=(i8 a, i8 b) { a;i32.extend8_s;b;i32.extend8_s;i32.eq;i32.eqz }
inline native i32 !=(i8 a, u8 b) { a;i32.extend8_s;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.eq;i32.eqz }
inline native i32 !=(i8 a, i16 b) { a;i32.extend8_s;i32.extend16_s;b;i32.extend16_s;i32.eq;i32.eqz }
inline native i32 !=(i8 a, u16 b) { a;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;b;i32.const 0xffff;i32.and;i32.eq;i32.eqz }
inline native i32 !=(i8 a, i32 b) { a;i32.extend8_s;b;i32.eq;i32.eqz }
inline native i32 !=(i8 a, u32 b) { a;i32.extend8_s;b;i32.eq;i32.eqz }
inline native i32 !=(i8 a, i64 b) { a;i32.extend8_s;i64.extend_i32_s;b;i64.eq;i32.eqz }
inline native i32 !=(i8 a, u64 b) { a;i32.extend8_s;i64.extend_i32_u;b;i64.eq;i32.eqz }
inline native i32 !=(i8 a, f32 b) { a;i32.extend8_s;f32.convert_i32_s;b;f32.eq;i32.eqz }
inline native i32 !=(i8 a, f64 b) { a;i32.extend8_s;f64.convert_i32_s;b;f64.eq;i32.eqz }
inline native i32 !=(u8 a, i8 b) { a;i32.const 0xff;i32.and;b;i32.extend8_s;i32.const 0xff;i32.and;i32.eq;i32.eqz }
inline native i32 !=(u8 a, u8 b) { a;i32.const 0xff;i32.and;b;i32.const 0xff;i32.and;i32.eq;i32.eqz }
inline native i32 !=(u8 a, i16 b) { a;i32.const 0xff;i32.and;i32.extend16_s;b;i32.extend16_s;i32.eq;i32.eqz }
inline native i32 !=(u8 a, u16 b) { a;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.eq;i32.eqz }
inline native i32 !=(u8 a, i32 b) { a;i32.const 0xff;i32.and;b;i32.eq;i32.eqz }
inline native i32 !=(u8 a, u32 b) { a;i32.const 0xff;i32.and;b;i32.eq;i32.eqz }
inline native i32 !=(u8 a, i64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_s;b;i64.eq;i32.eqz }
inline native i32 !=(u8 a, u64 b) { a;i32.const 0xff;i32.and;i64.extend_i32_u;b;i64.eq;i32.eqz }
inline native i32 !=(u8 a, f32 b) { a;i32.const 0xff;i32.and;f32.convert_i32_u;b;f32.eq;i32.eqz }
inline native i32 !=(u8 a, f64 b) { a;i32.const 0xff;i32.and;f64.convert_i32_u;b;f64.eq;i32.eqz }
inline native i32 !=(i16 a, i8 b) { a;i32.extend16_s;b;i32.extend8_s;i32.extend16_s;i32.eq;i32.eqz }
inline native i32 !=(i16 a, u8 b) { a;i32.extend16_s;b;i32.const 0xff;i32.and;i32.extend16_s;i32.eq;i32.eqz }
inline native i32 !=(i16 a, i16 b) { a;i32.extend16_s;b;i32.extend16_s;i32.eq;i32.eqz }
inline native i32 !=(i16 a, u16 b) { a;i32.extend16_s;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.eq;i32.eqz }
inline native i32 !=(i16 a, i32 b) { a;i32.extend16_s;b;i32.eq;i32.eqz }
inline native i32 !=(i16 a, u32 b) { a;i32.extend16_s;b;i32.eq;i32.eqz }
inline native i32 !=(i16 a, i64 b) { a;i32.extend16_s;i64.extend_i32_s;b;i64.eq;i32.eqz }
inline native i32 !=(i16 a, u64 b) { a;i32.extend16_s;i64.extend_i32_u;b;i64.eq;i32.eqz }
inline native i32 !=(i16 a, f32 b) { a;i32.extend16_s;f32.convert_i32_s;b;f32.eq;i32.eqz }
inline native i32 !=(i16 a, f64 b) { a;i32.extend16_s;f64.convert_i32_s;b;f64.eq;i32.eqz }
inline native i32 !=(u16 a, i8 b) { a;i32.const 0xffff;i32.and;b;i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s;i32.eq;i32.eqz }
inline native i32 !=(u16 a, u8 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xff;i32.and;i32.const 0xffff;i32.and;i32.eq;i32.eqz }
inline native i32 !=(u16 a, i16 b) { a;i32.const 0xffff;i32.and;b;i32.extend16_s;i32.const 0xffff;i32.and;i32.eq;i32.eqz }
inline native i32 !=(u16 a, u16 b) { a;i32.const 0xffff;i32.and;b;i32.const 0xffff;i32.and;i32.eq;i32.eqz }
inline native i32 !=(u16 a, i32 b) { a;i32.const 0xffff;i32.and;b;i32.eq;i32.eqz }
inline native i32 !=(u16 a, u32 b) { a;i32.const 0xffff;i32.and;b;i32.eq;i32.eqz }
inline native i32 !=(u16 a, i64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_s;b;i64.eq;i32.eqz }
inline native i32 !=(u16 a, u64 b) { a;i32.const 0xffff;i32.and;i64.extend_i32_u;b;i64.eq;i32.eqz }
inline native i32 !=(u16 a, f32 b) { a;i32.const 0xffff;i32.and;f32.convert_i32_u;b;f32.eq;i32.eqz }
inline native i32 !=(u16 a, f64 b) { a;i32.const 0xffff;i32.and;f64.convert_i32_u;b;f64.eq;i32.eqz }
inline native i32 !=(i32 a, i8 b) { a;b;i32.extend8_s;i32.eq;i32.eqz }
inline native i32 !=(i32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.eq;i32.eqz }
inline native i32 !=(i32 a, i16 b) { a;b;i32.extend16_s;i32.eq;i32.eqz }
inline native i32 !=(i32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.eq;i32.eqz }
inline native i32 !=(i32 a, i32 b) { a;b;i32.eq;i32.eqz }
inline native i32 !=(i32 a, u32 b) { a;b;i32.eq;i32.eqz }
inline native i32 !=(i32 a, i64 b) { a;i64.extend_i32_s;b;i64.eq;i32.eqz }
inline native i32 !=(i32 a, u64 b) { a;i64.extend_i32_u;b;i64.eq;i32.eqz }
inline native i32 !=(i32 a, f32 b) { a;f32.convert_i32_s;b;f32.eq;i32.eqz }
inline native i32 !=(i32 a, f64 b) { a;f64.convert_i32_s;b;f64.eq;i32.eqz }
inline native i32 !=(u32 a, i8 b) { a;b;i32.extend8_s;i32.eq;i32.eqz }
inline native i32 !=(u32 a, u8 b) { a;b;i32.const 0xff;i32.and;i32.eq;i32.eqz }
inline native i32 !=(u32 a, i16 b) { a;b;i32.extend16_s;i32.eq;i32.eqz }
inline native i32 !=(u32 a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.eq;i32.eqz }
inline native i32 !=(u32 a, i32 b) { a;b;i32.eq;i32.eqz }
inline native i32 !=(u32 a, u32 b) { a;b;i32.eq;i32.eqz }
inline native i32 !=(u32 a, i64 b) { a;i64.extend_i32_u;b;i64.eq;i32.eqz }
inline native i32 !=(u32 a, u64 b) { a;i64.extend_i32_u;b;i64.eq;i32.eqz }
inline native i32 !=(u32 a, f32 b) { a;f32.convert_i32_u;b;f32.eq;i32.eqz }
inline native i32 !=(u32 a, f64 b) { a;f64.convert_i32_u;b;f64.eq;i32.eqz }
inline native i32 !=(i64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_s;i64.eq;i32.eqz }
inline native i32 !=(i64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_s;i64.eq;i32.eqz }
inline native i32 !=(i64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_s;i64.eq;i32.eqz }
inline native i32 !=(i64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_s;i64.eq;i32.eqz }
inline native i32 !=(i64 a, i32 b) { a;b;i64.extend_i32_s;i64.eq;i32.eqz }
inline native i32 !=(i64 a, u32 b) { a;b;i64.extend_i32_u;i64.eq;i32.eqz }
inline native i32 !=(i64 a, i64 b) { a;b;i64.eq;i32.eqz }
inline native i32 !=(i64 a, u64 b) { a;b;i64.eq;i32.eqz }
inline native i32 !=(i64 a, f32 b) { a;f32.convert_i64_s;b;f32.eq;i32.eqz }
inline native i32 !=(i64 a, f64 b) { a;f64.convert_i64_s;b;f64.eq;i32.eqz }
inline native i32 !=(u64 a, i8 b) { a;b;i32.extend8_s;i64.extend_i32_u;i64.eq;i32.eqz }
inline native i32 !=(u64 a, u8 b) { a;b;i32.const 0xff;i32.and;i64.extend_i32_u;i64.eq;i32.eqz }
inline native i32 !=(u64 a, i16 b) { a;b;i32.extend16_s;i64.extend_i32_u;i64.eq;i32.eqz }
inline native i32 !=(u64 a, u16 b) { a;b;i32.const 0xffff;i32.and;i64.extend_i32_u;i64.eq;i32.eqz }
inline native i32 !=(u64 a, i32 b) { a;b;i64.extend_i32_u;i64.eq;i32.eqz }
inline native i32 !=(u64 a, u32 b) { a;b;i64.extend_i32_u;i64.eq;i32.eqz }
inline native i32 !=(u64 a, i64 b) { a;b;i64.eq;i32.eqz }
inline native i32 !=(u64 a, u64 b) { a;b;i64.eq;i32.eqz }
inline native i32 !=(u64 a, f32 b) { a;f32.convert_i64_u;b;f32.eq;i32.eqz }
inline native i32 !=(u64 a, f64 b) { a;f64.convert_i64_u;b;f64.eq;i32.eqz }
inline native i32 !=(f32 a, i8 b) { a;b;i32.extend8_s;f32.convert_i32_s;f32.eq;i32.eqz }
inline native i32 !=(f32 a, u8 b) { a;b;i32.const 0xff;i32.and;f32.convert_i32_u;f32.eq;i32.eqz }
inline native i32 !=(f32 a, i16 b) { a;b;i32.extend16_s;f32.convert_i32_s;f32.eq;i32.eqz }
inline native i32 !=(f32 a, u16 b) { a;b;i32.const 0xffff;i32.and;f32.convert_i32_u;f32.eq;i32.eqz }
inline native i32 !=(f32 a, i32 b) { a;b;f32.convert_i32_s;f32.eq;i32.eqz }
inline native i32 !=(f32 a, u32 b) { a;b;f32.convert_i32_u;f32.eq;i32.eqz }
inline native i32 !=(f32 a, i64 b) { a;b;f32.convert_i64_s;f32.eq;i32.eqz }
inline native i32 !=(f32 a, u64 b) { a;b;f32.convert_i64_u;f32.eq;i32.eqz }
inline native i32 !=(f32 a, f32 b) { a;b;f32.eq;i32.eqz }
inline native i32 !=(f32 a, f64 b) { a;f64.promote_f32;b;f64.eq;i32.eqz }
inline native i32 !=(f64 a, i8 b) { a;b;i32.extend8_s;f64.convert_i32_s;f64.eq;i32.eqz }
inline native i32 !=(f64 a, u8 b) { a;b;i32.const 0xff;i32.and;f64.convert_i32_u;f64.eq;i32.eqz }
inline native i32 !=(f64 a, i16 b) { a;b;i32.extend16_s;f64.convert_i32_s;f64.eq;i32.eqz }
inline native i32 !=(f64 a, u16 b) { a;b;i32.const 0xffff;i32.and;f64.convert_i32_u;f64.eq;i32.eqz }
inline native i32 !=(f64 a, i32 b) { a;b;f64.convert_i32_s;f64.eq;i32.eqz }
inline native i32 !=(f64 a, u32 b) { a;b;f64.convert_i32_u;f64.eq;i32.eqz }
inline native i32 !=(f64 a, i64 b) { a;b;f64.convert_i64_s;f64.eq;i32.eqz }
inline native i32 !=(f64 a, u64 b) { a;b;f64.convert_i64_u;f64.eq;i32.eqz }
inline native i32 !=(f64 a, f32 b) { a;b;f64.promote_f32;f64.eq;i32.eqz }
inline native i32 !=(f64 a, f64 b) { a;b;f64.eq;i32.eqz }
inline native i32 ==(i8* a, i8* b) { a;b;i32.eq; }
inline native i32 ==(i8** a, i8** b) { a;b;i32.eq; }
inline native i32 ==(i8*** a, i8*** b) { a;b;i32.eq; }
inline native i32 ==(i8**** a, i8**** b) { a;b;i32.eq; }
inline native i32 ==(i8***** a, i8***** b) { a;b;i32.eq; }
inline native i32 ==(i8****** a, i8****** b) { a;b;i32.eq; }
inline native i32 ==(u8* a, u8* b) { a;b;i32.eq; }
inline native i32 ==(u8** a, u8** b) { a;b;i32.eq; }
inline native i32 ==(u8*** a, u8*** b) { a;b;i32.eq; }
inline native i32 ==(u8**** a, u8**** b) { a;b;i32.eq; }
inline native i32 ==(u8***** a, u8***** b) { a;b;i32.eq; }
inline native i32 ==(u8****** a, u8****** b) { a;b;i32.eq; }
inline native i32 ==(i16* a, i16* b) { a;b;i32.eq; }
inline native i32 ==(i16** a, i16** b) { a;b;i32.eq; }
inline native i32 ==(i16*** a, i16*** b) { a;b;i32.eq; }
inline native i32 ==(i16**** a, i16**** b) { a;b;i32.eq; }
inline native i32 ==(i16***** a, i16***** b) { a;b;i32.eq; }
inline native i32 ==(i16****** a, i16****** b) { a;b;i32.eq; }
inline native i32 ==(u16* a, u16* b) { a;b;i32.eq; }
inline native i32 ==(u16** a, u16** b) { a;b;i32.eq; }
inline native i32 ==(u16*** a, u16*** b) { a;b;i32.eq; }
inline native i32 ==(u16**** a, u16**** b) { a;b;i32.eq; }
inline native i32 ==(u16***** a, u16***** b) { a;b;i32.eq; }
inline native i32 ==(u16****** a, u16****** b) { a;b;i32.eq; }
inline native i32 ==(i32* a, i32* b) { a;b;i32.eq; }
inline native i32 ==(i32** a, i32** b) { a;b;i32.eq; }
inline native i32 ==(i32*** a, i32*** b) { a;b;i32.eq; }
inline native i32 ==(i32**** a, i32**** b) { a;b;i32.eq; }
inline native i32 ==(i32***** a, i32***** b) { a;b;i32.eq; }
inline native i32 ==(i32****** a, i32****** b) { a;b;i32.eq; }
inline native i32 ==(u32* a, u32* b) { a;b;i32.eq; }
inline native i32 ==(u32** a, u32** b) { a;b;i32.eq; }
inline native i32 ==(u32*** a, u32*** b) { a;b;i32.eq; }
inline native i32 ==(u32**** a, u32**** b) { a;b;i32.eq; }
inline native i32 ==(u32***** a, u32***** b) { a;b;i32.eq; }
inline native i32 ==(u32****** a, u32****** b) { a;b;i32.eq; }
inline native i32 ==(i64* a, i64* b) { a;b;i32.eq; }
inline native i32 ==(i64** a, i64** b) { a;b;i32.eq; }
inline native i32 ==(i64*** a, i64*** b) { a;b;i32.eq; }
inline native i32 ==(i64**** a, i64**** b) { a;b;i32.eq; }
inline native i32 ==(i64***** a, i64***** b) { a;b;i32.eq; }
inline native i32 ==(i64****** a, i64****** b) { a;b;i32.eq; }
inline native i32 ==(u64* a, u64* b) { a;b;i32.eq; }
inline native i32 ==(u64** a, u64** b) { a;b;i32.eq; }
inline native i32 ==(u64*** a, u64*** b) { a;b;i32.eq; }
inline native i32 ==(u64**** a, u64**** b) { a;b;i32.eq; }
inline native i32 ==(u64***** a, u64***** b) { a;b;i32.eq; }
inline native i32 ==(u64****** a, u64****** b) { a;b;i32.eq; }
inline native i32 ==(f32* a, f32* b) { a;b;i32.eq; }
inline native i32 ==(f32** a, f32** b) { a;b;i32.eq; }
inline native i32 ==(f32*** a, f32*** b) { a;b;i32.eq; }
inline native i32 ==(f32**** a, f32**** b) { a;b;i32.eq; }
inline native i32 ==(f32***** a, f32***** b) { a;b;i32.eq; }
inline native i32 ==(f32****** a, f32****** b) { a;b;i32.eq; }
inline native i32 ==(f64* a, f64* b) { a;b;i32.eq; }
inline native i32 ==(f64** a, f64** b) { a;b;i32.eq; }
inline native i32 ==(f64*** a, f64*** b) { a;b;i32.eq; }
inline native i32 ==(f64**** a, f64**** b) { a;b;i32.eq; }
inline native i32 ==(f64***** a, f64***** b) { a;b;i32.eq; }
inline native i32 ==(f64****** a, f64****** b) { a;b;i32.eq; }
inline native i32 ==(void* a, void* b) { a;b;i32.eq; }
inline native i32 ==(void** a, void** b) { a;b;i32.eq; }
inline native i32 ==(void*** a, void*** b) { a;b;i32.eq; }
inline native i32 ==(void**** a, void**** b) { a;b;i32.eq; }
inline native i32 ==(void***** a, void***** b) { a;b;i32.eq; }
inline native i32 ==(void****** a, void****** b) { a;b;i32.eq; }
inline native i32 >(i8* a, i8* b) { a;b;i32.gt_u; }
inline native i32 >(i8** a, i8** b) { a;b;i32.gt_u; }
inline native i32 >(i8*** a, i8*** b) { a;b;i32.gt_u; }
inline native i32 >(i8**** a, i8**** b) { a;b;i32.gt_u; }
inline native i32 >(i8***** a, i8***** b) { a;b;i32.gt_u; }
inline native i32 >(i8****** a, i8****** b) { a;b;i32.gt_u; }
inline native i32 >(u8* a, u8* b) { a;b;i32.gt_u; }
inline native i32 >(u8** a, u8** b) { a;b;i32.gt_u; }
inline native i32 >(u8*** a, u8*** b) { a;b;i32.gt_u; }
inline native i32 >(u8**** a, u8**** b) { a;b;i32.gt_u; }
inline native i32 >(u8***** a, u8***** b) { a;b;i32.gt_u; }
inline native i32 >(u8****** a, u8****** b) { a;b;i32.gt_u; }
inline native i32 >(i16* a, i16* b) { a;b;i32.gt_u; }
inline native i32 >(i16** a, i16** b) { a;b;i32.gt_u; }
inline native i32 >(i16*** a, i16*** b) { a;b;i32.gt_u; }
inline native i32 >(i16**** a, i16**** b) { a;b;i32.gt_u; }
inline native i32 >(i16***** a, i16***** b) { a;b;i32.gt_u; }
inline native i32 >(i16****** a, i16****** b) { a;b;i32.gt_u; }
inline native i32 >(u16* a, u16* b) { a;b;i32.gt_u; }
inline native i32 >(u16** a, u16** b) { a;b;i32.gt_u; }
inline native i32 >(u16*** a, u16*** b) { a;b;i32.gt_u; }
inline native i32 >(u16**** a, u16**** b) { a;b;i32.gt_u; }
inline native i32 >(u16***** a, u16***** b) { a;b;i32.gt_u; }
inline native i32 >(u16****** a, u16****** b) { a;b;i32.gt_u; }
inline native i32 >(i32* a, i32* b) { a;b;i32.gt_u; }
inline native i32 >(i32** a, i32** b) { a;b;i32.gt_u; }
inline native i32 >(i32*** a, i32*** b) { a;b;i32.gt_u; }
inline native i32 >(i32**** a, i32**** b) { a;b;i32.gt_u; }
inline native i32 >(i32***** a, i32***** b) { a;b;i32.gt_u; }
inline native i32 >(i32****** a, i32****** b) { a;b;i32.gt_u; }
inline native i32 >(u32* a, u32* b) { a;b;i32.gt_u; }
inline native i32 >(u32** a, u32** b) { a;b;i32.gt_u; }
inline native i32 >(u32*** a, u32*** b) { a;b;i32.gt_u; }
inline native i32 >(u32**** a, u32**** b) { a;b;i32.gt_u; }
inline native i32 >(u32***** a, u32***** b) { a;b;i32.gt_u; }
inline native i32 >(u32****** a, u32****** b) { a;b;i32.gt_u; }
inline native i32 >(i64* a, i64* b) { a;b;i32.gt_u; }
inline native i32 >(i64** a, i64** b) { a;b;i32.gt_u; }
inline native i32 >(i64*** a, i64*** b) { a;b;i32.gt_u; }
inline native i32 >(i64**** a, i64**** b) { a;b;i32.gt_u; }
inline native i32 >(i64***** a, i64***** b) { a;b;i32.gt_u; }
inline native i32 >(i64****** a, i64****** b) { a;b;i32.gt_u; }
inline native i32 >(u64* a, u64* b) { a;b;i32.gt_u; }
inline native i32 >(u64** a, u64** b) { a;b;i32.gt_u; }
inline native i32 >(u64*** a, u64*** b) { a;b;i32.gt_u; }
inline native i32 >(u64**** a, u64**** b) { a;b;i32.gt_u; }
inline native i32 >(u64***** a, u64***** b) { a;b;i32.gt_u; }
inline native i32 >(u64****** a, u64****** b) { a;b;i32.gt_u; }
inline native i32 >(f32* a, f32* b) { a;b;i32.gt_u; }
inline native i32 >(f32** a, f32** b) { a;b;i32.gt_u; }
inline native i32 >(f32*** a, f32*** b) { a;b;i32.gt_u; }
inline native i32 >(f32**** a, f32**** b) { a;b;i32.gt_u; }
inline native i32 >(f32***** a, f32***** b) { a;b;i32.gt_u; }
inline native i32 >(f32****** a, f32****** b) { a;b;i32.gt_u; }
inline native i32 >(f64* a, f64* b) { a;b;i32.gt_u; }
inline native i32 >(f64** a, f64** b) { a;b;i32.gt_u; }
inline native i32 >(f64*** a, f64*** b) { a;b;i32.gt_u; }
inline native i32 >(f64**** a, f64**** b) { a;b;i32.gt_u; }
inline native i32 >(f64***** a, f64***** b) { a;b;i32.gt_u; }
inline native i32 >(f64****** a, f64****** b) { a;b;i32.gt_u; }
inline native i32 >(void* a, void* b) { a;b;i32.gt_u; }
inline native i32 >(void** a, void** b) { a;b;i32.gt_u; }
inline native i32 >(void*** a, void*** b) { a;b;i32.gt_u; }
inline native i32 >(void**** a, void**** b) { a;b;i32.gt_u; }
inline native i32 >(void***** a, void***** b) { a;b;i32.gt_u; }
inline native i32 >(void****** a, void****** b) { a;b;i32.gt_u; }
inline native i32 <(i8* a, i8* b) { a;b;i32.lt_u; }
inline native i32 <(i8** a, i8** b) { a;b;i32.lt_u; }
inline native i32 <(i8*** a, i8*** b) { a;b;i32.lt_u; }
inline native i32 <(i8**** a, i8**** b) { a;b;i32.lt_u; }
inline native i32 <(i8***** a, i8***** b) { a;b;i32.lt_u; }
inline native i32 <(i8****** a, i8****** b) { a;b;i32.lt_u; }
inline native i32 <(u8* a, u8* b) { a;b;i32.lt_u; }
inline native i32 <(u8** a, u8** b) { a;b;i32.lt_u; }
inline native i32 <(u8*** a, u8*** b) { a;b;i32.lt_u; }
inline native i32 <(u8**** a, u8**** b) { a;b;i32.lt_u; }
inline native i32 <(u8***** a, u8***** b) { a;b;i32.lt_u; }
inline native i32 <(u8****** a, u8****** b) { a;b;i32.lt_u; }
inline native i32 <(i16* a, i16* b) { a;b;i32.lt_u; }
inline native i32 <(i16** a, i16** b) { a;b;i32.lt_u; }
inline native i32 <(i16*** a, i16*** b) { a;b;i32.lt_u; }
inline native i32 <(i16**** a, i16**** b) { a;b;i32.lt_u; }
inline native i32 <(i16***** a, i16***** b) { a;b;i32.lt_u; }
inline native i32 <(i16****** a, i16****** b) { a;b;i32.lt_u; }
inline native i32 <(u16* a, u16* b) { a;b;i32.lt_u; }
inline native i32 <(u16** a, u16** b) { a;b;i32.lt_u; }
inline native i32 <(u16*** a, u16*** b) { a;b;i32.lt_u; }
inline native i32 <(u16**** a, u16**** b) { a;b;i32.lt_u; }
inline native i32 <(u16***** a, u16***** b) { a;b;i32.lt_u; }
inline native i32 <(u16****** a, u16****** b) { a;b;i32.lt_u; }
inline native i32 <(i32* a, i32* b) { a;b;i32.lt_u; }
inline native i32 <(i32** a, i32** b) { a;b;i32.lt_u; }
inline native i32 <(i32*** a, i32*** b) { a;b;i32.lt_u; }
inline native i32 <(i32**** a, i32**** b) { a;b;i32.lt_u; }
inline native i32 <(i32***** a, i32***** b) { a;b;i32.lt_u; }
inline native i32 <(i32****** a, i32****** b) { a;b;i32.lt_u; }
inline native i32 <(u32* a, u32* b) { a;b;i32.lt_u; }
inline native i32 <(u32** a, u32** b) { a;b;i32.lt_u; }
inline native i32 <(u32*** a, u32*** b) { a;b;i32.lt_u; }
inline native i32 <(u32**** a, u32**** b) { a;b;i32.lt_u; }
inline native i32 <(u32***** a, u32***** b) { a;b;i32.lt_u; }
inline native i32 <(u32****** a, u32****** b) { a;b;i32.lt_u; }
inline native i32 <(i64* a, i64* b) { a;b;i32.lt_u; }
inline native i32 <(i64** a, i64** b) { a;b;i32.lt_u; }
inline native i32 <(i64*** a, i64*** b) { a;b;i32.lt_u; }
inline native i32 <(i64**** a, i64**** b) { a;b;i32.lt_u; }
inline native i32 <(i64***** a, i64***** b) { a;b;i32.lt_u; }
inline native i32 <(i64****** a, i64****** b) { a;b;i32.lt_u; }
inline native i32 <(u64* a, u64* b) { a;b;i32.lt_u; }
inline native i32 <(u64** a, u64** b) { a;b;i32.lt_u; }
inline native i32 <(u64*** a, u64*** b) { a;b;i32.lt_u; }
inline native i32 <(u64**** a, u64**** b) { a;b;i32.lt_u; }
inline native i32 <(u64***** a, u64***** b) { a;b;i32.lt_u; }
inline native i32 <(u64****** a, u64****** b) { a;b;i32.lt_u; }
inline native i32 <(f32* a, f32* b) { a;b;i32.lt_u; }
inline native i32 <(f32** a, f32** b) { a;b;i32.lt_u; }
inline native i32 <(f32*** a, f32*** b) { a;b;i32.lt_u; }
inline native i32 <(f32**** a, f32**** b) { a;b;i32.lt_u; }
inline native i32 <(f32***** a, f32***** b) { a;b;i32.lt_u; }
inline native i32 <(f32****** a, f32****** b) { a;b;i32.lt_u; }
inline native i32 <(f64* a, f64* b) { a;b;i32.lt_u; }
inline native i32 <(f64** a, f64** b) { a;b;i32.lt_u; }
inline native i32 <(f64*** a, f64*** b) { a;b;i32.lt_u; }
inline native i32 <(f64**** a, f64**** b) { a;b;i32.lt_u; }
inline native i32 <(f64***** a, f64***** b) { a;b;i32.lt_u; }
inline native i32 <(f64****** a, f64****** b) { a;b;i32.lt_u; }
inline native i32 <(void* a, void* b) { a;b;i32.lt_u; }
inline native i32 <(void** a, void** b) { a;b;i32.lt_u; }
inline native i32 <(void*** a, void*** b) { a;b;i32.lt_u; }
inline native i32 <(void**** a, void**** b) { a;b;i32.lt_u; }
inline native i32 <(void***** a, void***** b) { a;b;i32.lt_u; }
inline native i32 <(void****** a, void****** b) { a;b;i32.lt_u; }
inline native i32 >=(i8* a, i8* b) { a;b;i32.ge_u; }
inline native i32 >=(i8** a, i8** b) { a;b;i32.ge_u; }
inline native i32 >=(i8*** a, i8*** b) { a;b;i32.ge_u; }
inline native i32 >=(i8**** a, i8**** b) { a;b;i32.ge_u; }
inline native i32 >=(i8***** a, i8***** b) { a;b;i32.ge_u; }
inline native i32 >=(i8****** a, i8****** b) { a;b;i32.ge_u; }
inline native i32 >=(u8* a, u8* b) { a;b;i32.ge_u; }
inline native i32 >=(u8** a, u8** b) { a;b;i32.ge_u; }
inline native i32 >=(u8*** a, u8*** b) { a;b;i32.ge_u; }
inline native i32 >=(u8**** a, u8**** b) { a;b;i32.ge_u; }
inline native i32 >=(u8***** a, u8***** b) { a;b;i32.ge_u; }
inline native i32 >=(u8****** a, u8****** b) { a;b;i32.ge_u; }
inline native i32 >=(i16* a, i16* b) { a;b;i32.ge_u; }
inline native i32 >=(i16** a, i16** b) { a;b;i32.ge_u; }
inline native i32 >=(i16*** a, i16*** b) { a;b;i32.ge_u; }
inline native i32 >=(i16**** a, i16**** b) { a;b;i32.ge_u; }
inline native i32 >=(i16***** a, i16***** b) { a;b;i32.ge_u; }
inline native i32 >=(i16****** a, i16****** b) { a;b;i32.ge_u; }
inline native i32 >=(u16* a, u16* b) { a;b;i32.ge_u; }
inline native i32 >=(u16** a, u16** b) { a;b;i32.ge_u; }
inline native i32 >=(u16*** a, u16*** b) { a;b;i32.ge_u; }
inline native i32 >=(u16**** a, u16**** b) { a;b;i32.ge_u; }
inline native i32 >=(u16***** a, u16***** b) { a;b;i32.ge_u; }
inline native i32 >=(u16****** a, u16****** b) { a;b;i32.ge_u; }
inline native i32 >=(i32* a, i32* b) { a;b;i32.ge_u; }
inline native i32 >=(i32** a, i32** b) { a;b;i32.ge_u; }
inline native i32 >=(i32*** a, i32*** b) { a;b;i32.ge_u; }
inline native i32 >=(i32**** a, i32**** b) { a;b;i32.ge_u; }
inline native i32 >=(i32***** a, i32***** b) { a;b;i32.ge_u; }
inline native i32 >=(i32****** a, i32****** b) { a;b;i32.ge_u; }
inline native i32 >=(u32* a, u32* b) { a;b;i32.ge_u; }
inline native i32 >=(u32** a, u32** b) { a;b;i32.ge_u; }
inline native i32 >=(u32*** a, u32*** b) { a;b;i32.ge_u; }
inline native i32 >=(u32**** a, u32**** b) { a;b;i32.ge_u; }
inline native i32 >=(u32***** a, u32***** b) { a;b;i32.ge_u; }
inline native i32 >=(u32****** a, u32****** b) { a;b;i32.ge_u; }
inline native i32 >=(i64* a, i64* b) { a;b;i32.ge_u; }
inline native i32 >=(i64** a, i64** b) { a;b;i32.ge_u; }
inline native i32 >=(i64*** a, i64*** b) { a;b;i32.ge_u; }
inline native i32 >=(i64**** a, i64**** b) { a;b;i32.ge_u; }
inline native i32 >=(i64***** a, i64***** b) { a;b;i32.ge_u; }
inline native i32 >=(i64****** a, i64****** b) { a;b;i32.ge_u; }
inline native i32 >=(u64* a, u64* b) { a;b;i32.ge_u; }
inline native i32 >=(u64** a, u64** b) { a;b;i32.ge_u; }
inline native i32 >=(u64*** a, u64*** b) { a;b;i32.ge_u; }
inline native i32 >=(u64**** a, u64**** b) { a;b;i32.ge_u; }
inline native i32 >=(u64***** a, u64***** b) { a;b;i32.ge_u; }
inline native i32 >=(u64****** a, u64****** b) { a;b;i32.ge_u; }
inline native i32 >=(f32* a, f32* b) { a;b;i32.ge_u; }
inline native i32 >=(f32** a, f32** b) { a;b;i32.ge_u; }
inline native i32 >=(f32*** a, f32*** b) { a;b;i32.ge_u; }
inline native i32 >=(f32**** a, f32**** b) { a;b;i32.ge_u; }
inline native i32 >=(f32***** a, f32***** b) { a;b;i32.ge_u; }
inline native i32 >=(f32****** a, f32****** b) { a;b;i32.ge_u; }
inline native i32 >=(f64* a, f64* b) { a;b;i32.ge_u; }
inline native i32 >=(f64** a, f64** b) { a;b;i32.ge_u; }
inline native i32 >=(f64*** a, f64*** b) { a;b;i32.ge_u; }
inline native i32 >=(f64**** a, f64**** b) { a;b;i32.ge_u; }
inline native i32 >=(f64***** a, f64***** b) { a;b;i32.ge_u; }
inline native i32 >=(f64****** a, f64****** b) { a;b;i32.ge_u; }
inline native i32 >=(void* a, void* b) { a;b;i32.ge_u; }
inline native i32 >=(void** a, void** b) { a;b;i32.ge_u; }
inline native i32 >=(void*** a, void*** b) { a;b;i32.ge_u; }
inline native i32 >=(void**** a, void**** b) { a;b;i32.ge_u; }
inline native i32 >=(void***** a, void***** b) { a;b;i32.ge_u; }
inline native i32 >=(void****** a, void****** b) { a;b;i32.ge_u; }
inline native i32 <=(i8* a, i8* b) { a;b;i32.le_u; }
inline native i32 <=(i8** a, i8** b) { a;b;i32.le_u; }
inline native i32 <=(i8*** a, i8*** b) { a;b;i32.le_u; }
inline native i32 <=(i8**** a, i8**** b) { a;b;i32.le_u; }
inline native i32 <=(i8***** a, i8***** b) { a;b;i32.le_u; }
inline native i32 <=(i8****** a, i8****** b) { a;b;i32.le_u; }
inline native i32 <=(u8* a, u8* b) { a;b;i32.le_u; }
inline native i32 <=(u8** a, u8** b) { a;b;i32.le_u; }
inline native i32 <=(u8*** a, u8*** b) { a;b;i32.le_u; }
inline native i32 <=(u8**** a, u8**** b) { a;b;i32.le_u; }
inline native i32 <=(u8***** a, u8***** b) { a;b;i32.le_u; }
inline native i32 <=(u8****** a, u8****** b) { a;b;i32.le_u; }
inline native i32 <=(i16* a, i16* b) { a;b;i32.le_u; }
inline native i32 <=(i16** a, i16** b) { a;b;i32.le_u; }
inline native i32 <=(i16*** a, i16*** b) { a;b;i32.le_u; }
inline native i32 <=(i16**** a, i16**** b) { a;b;i32.le_u; }
inline native i32 <=(i16***** a, i16***** b) { a;b;i32.le_u; }
inline native i32 <=(i16****** a, i16****** b) { a;b;i32.le_u; }
inline native i32 <=(u16* a, u16* b) { a;b;i32.le_u; }
inline native i32 <=(u16** a, u16** b) { a;b;i32.le_u; }
inline native i32 <=(u16*** a, u16*** b) { a;b;i32.le_u; }
inline native i32 <=(u16**** a, u16**** b) { a;b;i32.le_u; }
inline native i32 <=(u16***** a, u16***** b) { a;b;i32.le_u; }
inline native i32 <=(u16****** a, u16****** b) { a;b;i32.le_u; }
inline native i32 <=(i32* a, i32* b) { a;b;i32.le_u; }
inline native i32 <=(i32** a, i32** b) { a;b;i32.le_u; }
inline native i32 <=(i32*** a, i32*** b) { a;b;i32.le_u; }
inline native i32 <=(i32**** a, i32**** b) { a;b;i32.le_u; }
inline native i32 <=(i32***** a, i32***** b) { a;b;i32.le_u; }
inline native i32 <=(i32****** a, i32****** b) { a;b;i32.le_u; }
inline native i32 <=(u32* a, u32* b) { a;b;i32.le_u; }
inline native i32 <=(u32** a, u32** b) { a;b;i32.le_u; }
inline native i32 <=(u32*** a, u32*** b) { a;b;i32.le_u; }
inline native i32 <=(u32**** a, u32**** b) { a;b;i32.le_u; }
inline native i32 <=(u32***** a, u32***** b) { a;b;i32.le_u; }
inline native i32 <=(u32****** a, u32****** b) { a;b;i32.le_u; }
inline native i32 <=(i64* a, i64* b) { a;b;i32.le_u; }
inline native i32 <=(i64** a, i64** b) { a;b;i32.le_u; }
inline native i32 <=(i64*** a, i64*** b) { a;b;i32.le_u; }
inline native i32 <=(i64**** a, i64**** b) { a;b;i32.le_u; }
inline native i32 <=(i64***** a, i64***** b) { a;b;i32.le_u; }
inline native i32 <=(i64****** a, i64****** b) { a;b;i32.le_u; }
inline native i32 <=(u64* a, u64* b) { a;b;i32.le_u; }
inline native i32 <=(u64** a, u64** b) { a;b;i32.le_u; }
inline native i32 <=(u64*** a, u64*** b) { a;b;i32.le_u; }
inline native i32 <=(u64**** a, u64**** b) { a;b;i32.le_u; }
inline native i32 <=(u64***** a, u64***** b) { a;b;i32.le_u; }
inline native i32 <=(u64****** a, u64****** b) { a;b;i32.le_u; }
inline native i32 <=(f32* a, f32* b) { a;b;i32.le_u; }
inline native i32 <=(f32** a, f32** b) { a;b;i32.le_u; }
inline native i32 <=(f32*** a, f32*** b) { a;b;i32.le_u; }
inline native i32 <=(f32**** a, f32**** b) { a;b;i32.le_u; }
inline native i32 <=(f32***** a, f32***** b) { a;b;i32.le_u; }
inline native i32 <=(f32****** a, f32****** b) { a;b;i32.le_u; }
inline native i32 <=(f64* a, f64* b) { a;b;i32.le_u; }
inline native i32 <=(f64** a, f64** b) { a;b;i32.le_u; }
inline native i32 <=(f64*** a, f64*** b) { a;b;i32.le_u; }
inline native i32 <=(f64**** a, f64**** b) { a;b;i32.le_u; }
inline native i32 <=(f64***** a, f64***** b) { a;b;i32.le_u; }
inline native i32 <=(f64****** a, f64****** b) { a;b;i32.le_u; }
inline native i32 <=(void* a, void* b) { a;b;i32.le_u; }
inline native i32 <=(void** a, void** b) { a;b;i32.le_u; }
inline native i32 <=(void*** a, void*** b) { a;b;i32.le_u; }
inline native i32 <=(void**** a, void**** b) { a;b;i32.le_u; }
inline native i32 <=(void***** a, void***** b) { a;b;i32.le_u; }
inline native i32 <=(void****** a, void****** b) { a;b;i32.le_u; }
inline native i32 !=(i8* a, i8* b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(i8** a, i8** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(i8*** a, i8*** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(i8**** a, i8**** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(i8***** a, i8***** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(i8****** a, i8****** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(u8* a, u8* b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(u8** a, u8** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(u8*** a, u8*** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(u8**** a, u8**** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(u8***** a, u8***** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(u8****** a, u8****** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(i16* a, i16* b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(i16** a, i16** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(i16*** a, i16*** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(i16**** a, i16**** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(i16***** a, i16***** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(i16****** a, i16****** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(u16* a, u16* b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(u16** a, u16** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(u16*** a, u16*** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(u16**** a, u16**** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(u16***** a, u16***** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(u16****** a, u16****** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(i32* a, i32* b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(i32** a, i32** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(i32*** a, i32*** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(i32**** a, i32**** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(i32***** a, i32***** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(i32****** a, i32****** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(u32* a, u32* b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(u32** a, u32** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(u32*** a, u32*** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(u32**** a, u32**** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(u32***** a, u32***** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(u32****** a, u32****** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(i64* a, i64* b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(i64** a, i64** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(i64*** a, i64*** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(i64**** a, i64**** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(i64***** a, i64***** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(i64****** a, i64****** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(u64* a, u64* b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(u64** a, u64** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(u64*** a, u64*** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(u64**** a, u64**** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(u64***** a, u64***** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(u64****** a, u64****** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(f32* a, f32* b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(f32** a, f32** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(f32*** a, f32*** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(f32**** a, f32**** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(f32***** a, f32***** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(f32****** a, f32****** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(f64* a, f64* b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(f64** a, f64** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(f64*** a, f64*** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(f64**** a, f64**** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(f64***** a, f64***** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(f64****** a, f64****** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(void* a, void* b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(void** a, void** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(void*** a, void*** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(void**** a, void**** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(void***** a, void***** b) { a;b;i32.eq;i32.eqz; }
inline native i32 !=(void****** a, void****** b) { a;b;i32.eq;i32.eqz; }
inline native void* ==(void *a, i8 b){ a;b;i32.extend8_s;i32.eq; }
inline native i32 !=(void *a, i8 b){ a;b;i32.extend8_s;i32.eq;i32.eqz; }
inline native i64 -(i8* a, i8 *b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(i8 *a) { a; }
inline native i8 *cast_i8 *(void *a) { a; }
inline native i8 *cast_i8 *(i32 a) { a; }
inline native void** ==(void **a, i8 b){ a;b;i32.extend8_s;i32.eq; }
inline native i32 !=(void **a, i8 b){ a;b;i32.extend8_s;i32.eq;i32.eqz; }
inline native i64 -(i8** a, i8 **b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(i8 **a) { a; }
inline native i8 **cast_i8 **(void *a) { a; }
inline native i8 **cast_i8 **(i32 a) { a; }
inline native void*** ==(void ***a, i8 b){ a;b;i32.extend8_s;i32.eq; }
inline native i32 !=(void ***a, i8 b){ a;b;i32.extend8_s;i32.eq;i32.eqz; }
inline native i64 -(i8*** a, i8 ***b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(i8 ***a) { a; }
inline native i8 ***cast_i8 ***(void *a) { a; }
inline native i8 ***cast_i8 ***(i32 a) { a; }
inline native void**** ==(void ****a, i8 b){ a;b;i32.extend8_s;i32.eq; }
inline native i32 !=(void ****a, i8 b){ a;b;i32.extend8_s;i32.eq;i32.eqz; }
inline native i64 -(i8**** a, i8 ****b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(i8 ****a) { a; }
inline native i8 ****cast_i8 ****(void *a) { a; }
inline native i8 ****cast_i8 ****(i32 a) { a; }
inline native void***** ==(void *****a, i8 b){ a;b;i32.extend8_s;i32.eq; }
inline native i32 !=(void *****a, i8 b){ a;b;i32.extend8_s;i32.eq;i32.eqz; }
inline native i64 -(i8***** a, i8 *****b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(i8 *****a) { a; }
inline native i8 *****cast_i8 *****(void *a) { a; }
inline native i8 *****cast_i8 *****(i32 a) { a; }
inline native void****** ==(void ******a, i8 b){ a;b;i32.extend8_s;i32.eq; }
inline native i32 !=(void ******a, i8 b){ a;b;i32.extend8_s;i32.eq;i32.eqz; }
inline native i64 -(i8****** a, i8 ******b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(i8 ******a) { a; }
inline native i8 ******cast_i8 ******(void *a) { a; }
inline native i8 ******cast_i8 ******(i32 a) { a; }
inline native void* ==(void *a, u8 b){ a;b;i32.const 0xff;i32.and;i32.eq; }
inline native i32 !=(void *a, u8 b){ a;b;i32.const 0xff;i32.and;i32.eq;i32.eqz; }
inline native i64 -(u8* a, u8 *b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(u8 *a) { a; }
inline native u8 *cast_u8 *(void *a) { a; }
inline native u8 *cast_u8 *(i32 a) { a; }
inline native void** ==(void **a, u8 b){ a;b;i32.const 0xff;i32.and;i32.eq; }
inline native i32 !=(void **a, u8 b){ a;b;i32.const 0xff;i32.and;i32.eq;i32.eqz; }
inline native i64 -(u8** a, u8 **b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(u8 **a) { a; }
inline native u8 **cast_u8 **(void *a) { a; }
inline native u8 **cast_u8 **(i32 a) { a; }
inline native void*** ==(void ***a, u8 b){ a;b;i32.const 0xff;i32.and;i32.eq; }
inline native i32 !=(void ***a, u8 b){ a;b;i32.const 0xff;i32.and;i32.eq;i32.eqz; }
inline native i64 -(u8*** a, u8 ***b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(u8 ***a) { a; }
inline native u8 ***cast_u8 ***(void *a) { a; }
inline native u8 ***cast_u8 ***(i32 a) { a; }
inline native void**** ==(void ****a, u8 b){ a;b;i32.const 0xff;i32.and;i32.eq; }
inline native i32 !=(void ****a, u8 b){ a;b;i32.const 0xff;i32.and;i32.eq;i32.eqz; }
inline native i64 -(u8**** a, u8 ****b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(u8 ****a) { a; }
inline native u8 ****cast_u8 ****(void *a) { a; }
inline native u8 ****cast_u8 ****(i32 a) { a; }
inline native void***** ==(void *****a, u8 b){ a;b;i32.const 0xff;i32.and;i32.eq; }
inline native i32 !=(void *****a, u8 b){ a;b;i32.const 0xff;i32.and;i32.eq;i32.eqz; }
inline native i64 -(u8***** a, u8 *****b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(u8 *****a) { a; }
inline native u8 *****cast_u8 *****(void *a) { a; }
inline native u8 *****cast_u8 *****(i32 a) { a; }
inline native void****** ==(void ******a, u8 b){ a;b;i32.const 0xff;i32.and;i32.eq; }
inline native i32 !=(void ******a, u8 b){ a;b;i32.const 0xff;i32.and;i32.eq;i32.eqz; }
inline native i64 -(u8****** a, u8 ******b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(u8 ******a) { a; }
inline native u8 ******cast_u8 ******(void *a) { a; }
inline native u8 ******cast_u8 ******(i32 a) { a; }
inline native void* ==(void *a, i16 b){ a;b;i32.extend16_s;i32.eq; }
inline native i32 !=(void *a, i16 b){ a;b;i32.extend16_s;i32.eq;i32.eqz; }
inline native i64 -(i16* a, i16 *b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(i16 *a) { a; }
inline native i16 *cast_i16 *(void *a) { a; }
inline native i16 *cast_i16 *(i32 a) { a; }
inline native void** ==(void **a, i16 b){ a;b;i32.extend16_s;i32.eq; }
inline native i32 !=(void **a, i16 b){ a;b;i32.extend16_s;i32.eq;i32.eqz; }
inline native i64 -(i16** a, i16 **b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(i16 **a) { a; }
inline native i16 **cast_i16 **(void *a) { a; }
inline native i16 **cast_i16 **(i32 a) { a; }
inline native void*** ==(void ***a, i16 b){ a;b;i32.extend16_s;i32.eq; }
inline native i32 !=(void ***a, i16 b){ a;b;i32.extend16_s;i32.eq;i32.eqz; }
inline native i64 -(i16*** a, i16 ***b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(i16 ***a) { a; }
inline native i16 ***cast_i16 ***(void *a) { a; }
inline native i16 ***cast_i16 ***(i32 a) { a; }
inline native void**** ==(void ****a, i16 b){ a;b;i32.extend16_s;i32.eq; }
inline native i32 !=(void ****a, i16 b){ a;b;i32.extend16_s;i32.eq;i32.eqz; }
inline native i64 -(i16**** a, i16 ****b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(i16 ****a) { a; }
inline native i16 ****cast_i16 ****(void *a) { a; }
inline native i16 ****cast_i16 ****(i32 a) { a; }
inline native void***** ==(void *****a, i16 b){ a;b;i32.extend16_s;i32.eq; }
inline native i32 !=(void *****a, i16 b){ a;b;i32.extend16_s;i32.eq;i32.eqz; }
inline native i64 -(i16***** a, i16 *****b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(i16 *****a) { a; }
inline native i16 *****cast_i16 *****(void *a) { a; }
inline native i16 *****cast_i16 *****(i32 a) { a; }
inline native void****** ==(void ******a, i16 b){ a;b;i32.extend16_s;i32.eq; }
inline native i32 !=(void ******a, i16 b){ a;b;i32.extend16_s;i32.eq;i32.eqz; }
inline native i64 -(i16****** a, i16 ******b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(i16 ******a) { a; }
inline native i16 ******cast_i16 ******(void *a) { a; }
inline native i16 ******cast_i16 ******(i32 a) { a; }
inline native void* ==(void *a, u16 b){ a;b;i32.const 0xffff;i32.and;i32.eq; }
inline native i32 !=(void *a, u16 b){ a;b;i32.const 0xffff;i32.and;i32.eq;i32.eqz; }
inline native i64 -(u16* a, u16 *b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(u16 *a) { a; }
inline native u16 *cast_u16 *(void *a) { a; }
inline native u16 *cast_u16 *(i32 a) { a; }
inline native void** ==(void **a, u16 b){ a;b;i32.const 0xffff;i32.and;i32.eq; }
inline native i32 !=(void **a, u16 b){ a;b;i32.const 0xffff;i32.and;i32.eq;i32.eqz; }
inline native i64 -(u16** a, u16 **b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(u16 **a) { a; }
inline native u16 **cast_u16 **(void *a) { a; }
inline native u16 **cast_u16 **(i32 a) { a; }
inline native void*** ==(void ***a, u16 b){ a;b;i32.const 0xffff;i32.and;i32.eq; }
inline native i32 !=(void ***a, u16 b){ a;b;i32.const 0xffff;i32.and;i32.eq;i32.eqz; }
inline native i64 -(u16*** a, u16 ***b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(u16 ***a) { a; }
inline native u16 ***cast_u16 ***(void *a) { a; }
inline native u16 ***cast_u16 ***(i32 a) { a; }
inline native void**** ==(void ****a, u16 b){ a;b;i32.const 0xffff;i32.and;i32.eq; }
inline native i32 !=(void ****a, u16 b){ a;b;i32.const 0xffff;i32.and;i32.eq;i32.eqz; }
inline native i64 -(u16**** a, u16 ****b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(u16 ****a) { a; }
inline native u16 ****cast_u16 ****(void *a) { a; }
inline native u16 ****cast_u16 ****(i32 a) { a; }
inline native void***** ==(void *****a, u16 b){ a;b;i32.const 0xffff;i32.and;i32.eq; }
inline native i32 !=(void *****a, u16 b){ a;b;i32.const 0xffff;i32.and;i32.eq;i32.eqz; }
inline native i64 -(u16***** a, u16 *****b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(u16 *****a) { a; }
inline native u16 *****cast_u16 *****(void *a) { a; }
inline native u16 *****cast_u16 *****(i32 a) { a; }
inline native void****** ==(void ******a, u16 b){ a;b;i32.const 0xffff;i32.and;i32.eq; }
inline native i32 !=(void ******a, u16 b){ a;b;i32.const 0xffff;i32.and;i32.eq;i32.eqz; }
inline native i64 -(u16****** a, u16 ******b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(u16 ******a) { a; }
inline native u16 ******cast_u16 ******(void *a) { a; }
inline native u16 ******cast_u16 ******(i32 a) { a; }
inline native void* ==(void *a, i32 b){ a;b;i32.eq; }
inline native i32 !=(void *a, i32 b){ a;b;i32.eq;i32.eqz; }
inline native i64 -(i32* a, i32 *b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(i32 *a) { a; }
inline native i32 *cast_i32 *(void *a) { a; }
inline native i32 *cast_i32 *(i32 a) { a; }
inline native void** ==(void **a, i32 b){ a;b;i32.eq; }
inline native i32 !=(void **a, i32 b){ a;b;i32.eq;i32.eqz; }
inline native i64 -(i32** a, i32 **b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(i32 **a) { a; }
inline native i32 **cast_i32 **(void *a) { a; }
inline native i32 **cast_i32 **(i32 a) { a; }
inline native void*** ==(void ***a, i32 b){ a;b;i32.eq; }
inline native i32 !=(void ***a, i32 b){ a;b;i32.eq;i32.eqz; }
inline native i64 -(i32*** a, i32 ***b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(i32 ***a) { a; }
inline native i32 ***cast_i32 ***(void *a) { a; }
inline native i32 ***cast_i32 ***(i32 a) { a; }
inline native void**** ==(void ****a, i32 b){ a;b;i32.eq; }
inline native i32 !=(void ****a, i32 b){ a;b;i32.eq;i32.eqz; }
inline native i64 -(i32**** a, i32 ****b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(i32 ****a) { a; }
inline native i32 ****cast_i32 ****(void *a) { a; }
inline native i32 ****cast_i32 ****(i32 a) { a; }
inline native void***** ==(void *****a, i32 b){ a;b;i32.eq; }
inline native i32 !=(void *****a, i32 b){ a;b;i32.eq;i32.eqz; }
inline native i64 -(i32***** a, i32 *****b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(i32 *****a) { a; }
inline native i32 *****cast_i32 *****(void *a) { a; }
inline native i32 *****cast_i32 *****(i32 a) { a; }
inline native void****** ==(void ******a, i32 b){ a;b;i32.eq; }
inline native i32 !=(void ******a, i32 b){ a;b;i32.eq;i32.eqz; }
inline native i64 -(i32****** a, i32 ******b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(i32 ******a) { a; }
inline native i32 ******cast_i32 ******(void *a) { a; }
inline native i32 ******cast_i32 ******(i32 a) { a; }
inline native void* ==(void *a, u32 b){ a;b;i32.eq; }
inline native i32 !=(void *a, u32 b){ a;b;i32.eq;i32.eqz; }
inline native i64 -(u32* a, u32 *b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(u32 *a) { a; }
inline native u32 *cast_u32 *(void *a) { a; }
inline native u32 *cast_u32 *(i32 a) { a; }
inline native void** ==(void **a, u32 b){ a;b;i32.eq; }
inline native i32 !=(void **a, u32 b){ a;b;i32.eq;i32.eqz; }
inline native i64 -(u32** a, u32 **b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(u32 **a) { a; }
inline native u32 **cast_u32 **(void *a) { a; }
inline native u32 **cast_u32 **(i32 a) { a; }
inline native void*** ==(void ***a, u32 b){ a;b;i32.eq; }
inline native i32 !=(void ***a, u32 b){ a;b;i32.eq;i32.eqz; }
inline native i64 -(u32*** a, u32 ***b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(u32 ***a) { a; }
inline native u32 ***cast_u32 ***(void *a) { a; }
inline native u32 ***cast_u32 ***(i32 a) { a; }
inline native void**** ==(void ****a, u32 b){ a;b;i32.eq; }
inline native i32 !=(void ****a, u32 b){ a;b;i32.eq;i32.eqz; }
inline native i64 -(u32**** a, u32 ****b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(u32 ****a) { a; }
inline native u32 ****cast_u32 ****(void *a) { a; }
inline native u32 ****cast_u32 ****(i32 a) { a; }
inline native void***** ==(void *****a, u32 b){ a;b;i32.eq; }
inline native i32 !=(void *****a, u32 b){ a;b;i32.eq;i32.eqz; }
inline native i64 -(u32***** a, u32 *****b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(u32 *****a) { a; }
inline native u32 *****cast_u32 *****(void *a) { a; }
inline native u32 *****cast_u32 *****(i32 a) { a; }
inline native void****** ==(void ******a, u32 b){ a;b;i32.eq; }
inline native i32 !=(void ******a, u32 b){ a;b;i32.eq;i32.eqz; }
inline native i64 -(u32****** a, u32 ******b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(u32 ******a) { a; }
inline native u32 ******cast_u32 ******(void *a) { a; }
inline native u32 ******cast_u32 ******(i32 a) { a; }
inline native void* ==(void *a, i64 b){ a;b;i32.wrap_i64;i32.eq; }
inline native i32 !=(void *a, i64 b){ a;b;i32.wrap_i64;i32.eq;i32.eqz; }
inline native i64 -(i64* a, i64 *b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(i64 *a) { a; }
inline native i64 *cast_i64 *(void *a) { a; }
inline native i64 *cast_i64 *(i32 a) { a; }
inline native void** ==(void **a, i64 b){ a;b;i32.wrap_i64;i32.eq; }
inline native i32 !=(void **a, i64 b){ a;b;i32.wrap_i64;i32.eq;i32.eqz; }
inline native i64 -(i64** a, i64 **b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(i64 **a) { a; }
inline native i64 **cast_i64 **(void *a) { a; }
inline native i64 **cast_i64 **(i32 a) { a; }
inline native void*** ==(void ***a, i64 b){ a;b;i32.wrap_i64;i32.eq; }
inline native i32 !=(void ***a, i64 b){ a;b;i32.wrap_i64;i32.eq;i32.eqz; }
inline native i64 -(i64*** a, i64 ***b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(i64 ***a) { a; }
inline native i64 ***cast_i64 ***(void *a) { a; }
inline native i64 ***cast_i64 ***(i32 a) { a; }
inline native void**** ==(void ****a, i64 b){ a;b;i32.wrap_i64;i32.eq; }
inline native i32 !=(void ****a, i64 b){ a;b;i32.wrap_i64;i32.eq;i32.eqz; }
inline native i64 -(i64**** a, i64 ****b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(i64 ****a) { a; }
inline native i64 ****cast_i64 ****(void *a) { a; }
inline native i64 ****cast_i64 ****(i32 a) { a; }
inline native void***** ==(void *****a, i64 b){ a;b;i32.wrap_i64;i32.eq; }
inline native i32 !=(void *****a, i64 b){ a;b;i32.wrap_i64;i32.eq;i32.eqz; }
inline native i64 -(i64***** a, i64 *****b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(i64 *****a) { a; }
inline native i64 *****cast_i64 *****(void *a) { a; }
inline native i64 *****cast_i64 *****(i32 a) { a; }
inline native void****** ==(void ******a, i64 b){ a;b;i32.wrap_i64;i32.eq; }
inline native i32 !=(void ******a, i64 b){ a;b;i32.wrap_i64;i32.eq;i32.eqz; }
inline native i64 -(i64****** a, i64 ******b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(i64 ******a) { a; }
inline native i64 ******cast_i64 ******(void *a) { a; }
inline native i64 ******cast_i64 ******(i32 a) { a; }
inline native void* ==(void *a, u64 b){ a;b;i32.wrap_i64;i32.eq; }
inline native i32 !=(void *a, u64 b){ a;b;i32.wrap_i64;i32.eq;i32.eqz; }
inline native i64 -(u64* a, u64 *b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(u64 *a) { a; }
inline native u64 *cast_u64 *(void *a) { a; }
inline native u64 *cast_u64 *(i32 a) { a; }
inline native void** ==(void **a, u64 b){ a;b;i32.wrap_i64;i32.eq; }
inline native i32 !=(void **a, u64 b){ a;b;i32.wrap_i64;i32.eq;i32.eqz; }
inline native i64 -(u64** a, u64 **b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(u64 **a) { a; }
inline native u64 **cast_u64 **(void *a) { a; }
inline native u64 **cast_u64 **(i32 a) { a; }
inline native void*** ==(void ***a, u64 b){ a;b;i32.wrap_i64;i32.eq; }
inline native i32 !=(void ***a, u64 b){ a;b;i32.wrap_i64;i32.eq;i32.eqz; }
inline native i64 -(u64*** a, u64 ***b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(u64 ***a) { a; }
inline native u64 ***cast_u64 ***(void *a) { a; }
inline native u64 ***cast_u64 ***(i32 a) { a; }
inline native void**** ==(void ****a, u64 b){ a;b;i32.wrap_i64;i32.eq; }
inline native i32 !=(void ****a, u64 b){ a;b;i32.wrap_i64;i32.eq;i32.eqz; }
inline native i64 -(u64**** a, u64 ****b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(u64 ****a) { a; }
inline native u64 ****cast_u64 ****(void *a) { a; }
inline native u64 ****cast_u64 ****(i32 a) { a; }
inline native void***** ==(void *****a, u64 b){ a;b;i32.wrap_i64;i32.eq; }
inline native i32 !=(void *****a, u64 b){ a;b;i32.wrap_i64;i32.eq;i32.eqz; }
inline native i64 -(u64***** a, u64 *****b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(u64 *****a) { a; }
inline native u64 *****cast_u64 *****(void *a) { a; }
inline native u64 *****cast_u64 *****(i32 a) { a; }
inline native void****** ==(void ******a, u64 b){ a;b;i32.wrap_i64;i32.eq; }
inline native i32 !=(void ******a, u64 b){ a;b;i32.wrap_i64;i32.eq;i32.eqz; }
inline native i64 -(u64****** a, u64 ******b) { a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }
inline native void* cast_void*(u64 ******a) { a; }
inline native u64 ******cast_u64 ******(void *a) { a; }
inline native u64 ******cast_u64 ******(i32 a) { a; }
inline native void* -(void* a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native void* +(void* a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native void** -(void** a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native void** +(void** a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native void*** -(void*** a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native void*** +(void*** a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native void**** -(void**** a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native void**** +(void**** a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native void***** -(void***** a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native void***** +(void***** a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native void****** -(void****** a, i8 b) { a;b;i32.extend8_s;i32.sub; }
inline native void****** +(void****** a, i8 b) { a;b;i32.extend8_s;i32.add; }
inline native void* -(void* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native void* +(void* a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native void** -(void** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native void** +(void** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native void*** -(void*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native void*** +(void*** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native void**** -(void**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native void**** +(void**** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native void***** -(void***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native void***** +(void***** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native void****** -(void****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.sub; }
inline native void****** +(void****** a, u8 b) { a;b;i32.const 0xff;i32.and;i32.add; }
inline native void* -(void* a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native void* +(void* a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native void** -(void** a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native void** +(void** a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native void*** -(void*** a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native void*** +(void*** a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native void**** -(void**** a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native void**** +(void**** a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native void***** -(void***** a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native void***** +(void***** a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native void****** -(void****** a, i16 b) { a;b;i32.extend16_s;i32.sub; }
inline native void****** +(void****** a, i16 b) { a;b;i32.extend16_s;i32.add; }
inline native void* -(void* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native void* +(void* a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native void** -(void** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native void** +(void** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native void*** -(void*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native void*** +(void*** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native void**** -(void**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native void**** +(void**** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native void***** -(void***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native void***** +(void***** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native void****** -(void****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.sub; }
inline native void****** +(void****** a, u16 b) { a;b;i32.const 0xffff;i32.and;i32.add; }
inline native void* -(void* a, i32 b) { a;b;i32.sub; }
inline native void* +(void* a, i32 b) { a;b;i32.add; }
inline native void** -(void** a, i32 b) { a;b;i32.sub; }
inline native void** +(void** a, i32 b) { a;b;i32.add; }
inline native void*** -(void*** a, i32 b) { a;b;i32.sub; }
inline native void*** +(void*** a, i32 b) { a;b;i32.add; }
inline native void**** -(void**** a, i32 b) { a;b;i32.sub; }
inline native void**** +(void**** a, i32 b) { a;b;i32.add; }
inline native void***** -(void***** a, i32 b) { a;b;i32.sub; }
inline native void***** +(void***** a, i32 b) { a;b;i32.add; }
inline native void****** -(void****** a, i32 b) { a;b;i32.sub; }
inline native void****** +(void****** a, i32 b) { a;b;i32.add; }
inline native void* -(void* a, u32 b) { a;b;i32.sub; }
inline native void* +(void* a, u32 b) { a;b;i32.add; }
inline native void** -(void** a, u32 b) { a;b;i32.sub; }
inline native void** +(void** a, u32 b) { a;b;i32.add; }
inline native void*** -(void*** a, u32 b) { a;b;i32.sub; }
inline native void*** +(void*** a, u32 b) { a;b;i32.add; }
inline native void**** -(void**** a, u32 b) { a;b;i32.sub; }
inline native void**** +(void**** a, u32 b) { a;b;i32.add; }
inline native void***** -(void***** a, u32 b) { a;b;i32.sub; }
inline native void***** +(void***** a, u32 b) { a;b;i32.add; }
inline native void****** -(void****** a, u32 b) { a;b;i32.sub; }
inline native void****** +(void****** a, u32 b) { a;b;i32.add; }
inline native void* -(void* a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native void* +(void* a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native void** -(void** a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native void** +(void** a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native void*** -(void*** a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native void*** +(void*** a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native void**** -(void**** a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native void**** +(void**** a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native void***** -(void***** a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native void***** +(void***** a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native void****** -(void****** a, i64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native void****** +(void****** a, i64 b) { a;b;i32.wrap_i64;i32.add; }
inline native void* -(void* a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native void* +(void* a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native void** -(void** a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native void** +(void** a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native void*** -(void*** a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native void*** +(void*** a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native void**** -(void**** a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native void**** +(void**** a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native void***** -(void***** a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native void***** +(void***** a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native void****** -(void****** a, u64 b) { a;b;i32.wrap_i64;i32.sub; }
inline native void****** +(void****** a, u64 b) { a;b;i32.wrap_i64;i32.add; }
inline native i8* cast_i8*(void* a) { a; }
inline native void* cast_void*(i8* a) { a; }
inline native i8** cast_i8**(void* a) { a; }
inline native void* cast_void*(i8** a) { a; }
inline native i8*** cast_i8***(void* a) { a; }
inline native void* cast_void*(i8*** a) { a; }
inline native i8**** cast_i8****(void* a) { a; }
inline native void* cast_void*(i8**** a) { a; }
inline native i8***** cast_i8*****(void* a) { a; }
inline native void* cast_void*(i8***** a) { a; }
inline native i8****** cast_i8******(void* a) { a; }
inline native void* cast_void*(i8****** a) { a; }
inline native i8 *(i8* a) { a;i32.load8_s; }
inline native void set(i8* a, i8 b) { a;b;i32.store8; }
inline native u8* cast_u8*(void* a) { a; }
inline native void* cast_void*(u8* a) { a; }
inline native u8** cast_u8**(void* a) { a; }
inline native void* cast_void*(u8** a) { a; }
inline native u8*** cast_u8***(void* a) { a; }
inline native void* cast_void*(u8*** a) { a; }
inline native u8**** cast_u8****(void* a) { a; }
inline native void* cast_void*(u8**** a) { a; }
inline native u8***** cast_u8*****(void* a) { a; }
inline native void* cast_void*(u8***** a) { a; }
inline native u8****** cast_u8******(void* a) { a; }
inline native void* cast_void*(u8****** a) { a; }
inline native u8 *(u8* a) { a;i32.load8; }
inline native void set(u8* a, u8 b) { a;b;i32.store8; }
inline native i16* cast_i16*(void* a) { a; }
inline native void* cast_void*(i16* a) { a; }
inline native i16** cast_i16**(void* a) { a; }
inline native void* cast_void*(i16** a) { a; }
inline native i16*** cast_i16***(void* a) { a; }
inline native void* cast_void*(i16*** a) { a; }
inline native i16**** cast_i16****(void* a) { a; }
inline native void* cast_void*(i16**** a) { a; }
inline native i16***** cast_i16*****(void* a) { a; }
inline native void* cast_void*(i16***** a) { a; }
inline native i16****** cast_i16******(void* a) { a; }
inline native void* cast_void*(i16****** a) { a; }
inline native i16 *(i16* a) { a;i32.load16_s; }
inline native void set(i16* a, i16 b) { a;b;i32.store16; }
inline native u16* cast_u16*(void* a) { a; }
inline native void* cast_void*(u16* a) { a; }
inline native u16** cast_u16**(void* a) { a; }
inline native void* cast_void*(u16** a) { a; }
inline native u16*** cast_u16***(void* a) { a; }
inline native void* cast_void*(u16*** a) { a; }
inline native u16**** cast_u16****(void* a) { a; }
inline native void* cast_void*(u16**** a) { a; }
inline native u16***** cast_u16*****(void* a) { a; }
inline native void* cast_void*(u16***** a) { a; }
inline native u16****** cast_u16******(void* a) { a; }
inline native void* cast_void*(u16****** a) { a; }
inline native u16 *(u16* a) { a;i32.load16; }
inline native void set(u16* a, u16 b) { a;b;i32.store16; }
inline native i32* cast_i32*(void* a) { a; }
inline native void* cast_void*(i32* a) { a; }
inline native i32** cast_i32**(void* a) { a; }
inline native void* cast_void*(i32** a) { a; }
inline native i32*** cast_i32***(void* a) { a; }
inline native void* cast_void*(i32*** a) { a; }
inline native i32**** cast_i32****(void* a) { a; }
inline native void* cast_void*(i32**** a) { a; }
inline native i32***** cast_i32*****(void* a) { a; }
inline native void* cast_void*(i32***** a) { a; }
inline native i32****** cast_i32******(void* a) { a; }
inline native void* cast_void*(i32****** a) { a; }
inline native i32 *(i32* a) { a;i32.load; }
inline native void set(i32* a, i32 b) { a;b;i32.store; }
inline native u32* cast_u32*(void* a) { a; }
inline native void* cast_void*(u32* a) { a; }
inline native u32** cast_u32**(void* a) { a; }
inline native void* cast_void*(u32** a) { a; }
inline native u32*** cast_u32***(void* a) { a; }
inline native void* cast_void*(u32*** a) { a; }
inline native u32**** cast_u32****(void* a) { a; }
inline native void* cast_void*(u32**** a) { a; }
inline native u32***** cast_u32*****(void* a) { a; }
inline native void* cast_void*(u32***** a) { a; }
inline native u32****** cast_u32******(void* a) { a; }
inline native void* cast_void*(u32****** a) { a; }
inline native u32 *(u32* a) { a;i32.load; }
inline native void set(u32* a, u32 b) { a;b;i32.store; }
inline native i64* cast_i64*(void* a) { a; }
inline native void* cast_void*(i64* a) { a; }
inline native i64** cast_i64**(void* a) { a; }
inline native void* cast_void*(i64** a) { a; }
inline native i64*** cast_i64***(void* a) { a; }
inline native void* cast_void*(i64*** a) { a; }
inline native i64**** cast_i64****(void* a) { a; }
inline native void* cast_void*(i64**** a) { a; }
inline native i64***** cast_i64*****(void* a) { a; }
inline native void* cast_void*(i64***** a) { a; }
inline native i64****** cast_i64******(void* a) { a; }
inline native void* cast_void*(i64****** a) { a; }
inline native i64 *(i64* a) { a;i64.load; }
inline native void set(i64* a, i64 b) { a;b;i64.store; }
inline native u64* cast_u64*(void* a) { a; }
inline native void* cast_void*(u64* a) { a; }
inline native u64** cast_u64**(void* a) { a; }
inline native void* cast_void*(u64** a) { a; }
inline native u64*** cast_u64***(void* a) { a; }
inline native void* cast_void*(u64*** a) { a; }
inline native u64**** cast_u64****(void* a) { a; }
inline native void* cast_void*(u64**** a) { a; }
inline native u64***** cast_u64*****(void* a) { a; }
inline native void* cast_void*(u64***** a) { a; }
inline native u64****** cast_u64******(void* a) { a; }
inline native void* cast_void*(u64****** a) { a; }
inline native u64 *(u64* a) { a;i64.load; }
inline native void set(u64* a, u64 b) { a;b;i64.store; }
inline native f32* cast_f32*(void* a) { a; }
inline native void* cast_void*(f32* a) { a; }
inline native f32** cast_f32**(void* a) { a; }
inline native void* cast_void*(f32** a) { a; }
inline native f32*** cast_f32***(void* a) { a; }
inline native void* cast_void*(f32*** a) { a; }
inline native f32**** cast_f32****(void* a) { a; }
inline native void* cast_void*(f32**** a) { a; }
inline native f32***** cast_f32*****(void* a) { a; }
inline native void* cast_void*(f32***** a) { a; }
inline native f32****** cast_f32******(void* a) { a; }
inline native void* cast_void*(f32****** a) { a; }
inline native f32 *(f32* a) { a;f32.load; }
inline native void set(f32* a, f32 b) { a;b;f32.store; }
inline native f64* cast_f64*(void* a) { a; }
inline native void* cast_void*(f64* a) { a; }
inline native f64** cast_f64**(void* a) { a; }
inline native void* cast_void*(f64** a) { a; }
inline native f64*** cast_f64***(void* a) { a; }
inline native void* cast_void*(f64*** a) { a; }
inline native f64**** cast_f64****(void* a) { a; }
inline native void* cast_void*(f64**** a) { a; }
inline native f64***** cast_f64*****(void* a) { a; }
inline native void* cast_void*(f64***** a) { a; }
inline native f64****** cast_f64******(void* a) { a; }
inline native void* cast_void*(f64****** a) { a; }
inline native f64 *(f64* a) { a;f64.load; }
inline native void set(f64* a, f64 b) { a;b;f64.store; }
inline native void* cast_void*(void* a) { a; }
inline native void* cast_void*(void* a) { a; }
inline native void** cast_void**(void* a) { a; }
inline native void* cast_void*(void** a) { a; }
inline native void*** cast_void***(void* a) { a; }
inline native void* cast_void*(void*** a) { a; }
inline native void**** cast_void****(void* a) { a; }
inline native void* cast_void*(void**** a) { a; }
inline native void***** cast_void*****(void* a) { a; }
inline native void* cast_void*(void***** a) { a; }
inline native void****** cast_void******(void* a) { a; }
inline native void* cast_void*(void****** a) { a; }
inline native void *(void* a) { a;None; }
inline native void set(void* a, void b) { a;b;None; }
inline native void* *(void** a){ a;i32.load; }
inline native void** *(void** a){ a;i32.load; }
inline native void*** *(void** a){ a;i32.load; }
inline native void**** *(void** a){ a;i32.load; }
inline native void***** *(void** a){ a;i32.load; }
inline native i8* cast_i8*(void** a) { a; }
inline native void** cast_void**(i8* a) { a; }
inline native i8** cast_i8**(void** a) { a; }
inline native void** cast_void**(i8** a) { a; }
inline native i8*** cast_i8***(void** a) { a; }
inline native void** cast_void**(i8*** a) { a; }
inline native i8**** cast_i8****(void** a) { a; }
inline native void** cast_void**(i8**** a) { a; }
inline native i8***** cast_i8*****(void** a) { a; }
inline native void** cast_void**(i8***** a) { a; }
inline native i8****** cast_i8******(void** a) { a; }
inline native void** cast_void**(i8****** a) { a; }
inline native i8* *(i8** a) { a;i32.load; }
inline native void set(i8** a, i8* b) { a;b;i32.store; }
inline native u8* cast_u8*(void** a) { a; }
inline native void** cast_void**(u8* a) { a; }
inline native u8** cast_u8**(void** a) { a; }
inline native void** cast_void**(u8** a) { a; }
inline native u8*** cast_u8***(void** a) { a; }
inline native void** cast_void**(u8*** a) { a; }
inline native u8**** cast_u8****(void** a) { a; }
inline native void** cast_void**(u8**** a) { a; }
inline native u8***** cast_u8*****(void** a) { a; }
inline native void** cast_void**(u8***** a) { a; }
inline native u8****** cast_u8******(void** a) { a; }
inline native void** cast_void**(u8****** a) { a; }
inline native u8* *(u8** a) { a;i32.load; }
inline native void set(u8** a, u8* b) { a;b;i32.store; }
inline native i16* cast_i16*(void** a) { a; }
inline native void** cast_void**(i16* a) { a; }
inline native i16** cast_i16**(void** a) { a; }
inline native void** cast_void**(i16** a) { a; }
inline native i16*** cast_i16***(void** a) { a; }
inline native void** cast_void**(i16*** a) { a; }
inline native i16**** cast_i16****(void** a) { a; }
inline native void** cast_void**(i16**** a) { a; }
inline native i16***** cast_i16*****(void** a) { a; }
inline native void** cast_void**(i16***** a) { a; }
inline native i16****** cast_i16******(void** a) { a; }
inline native void** cast_void**(i16****** a) { a; }
inline native i16* *(i16** a) { a;i32.load; }
inline native void set(i16** a, i16* b) { a;b;i32.store; }
inline native u16* cast_u16*(void** a) { a; }
inline native void** cast_void**(u16* a) { a; }
inline native u16** cast_u16**(void** a) { a; }
inline native void** cast_void**(u16** a) { a; }
inline native u16*** cast_u16***(void** a) { a; }
inline native void** cast_void**(u16*** a) { a; }
inline native u16**** cast_u16****(void** a) { a; }
inline native void** cast_void**(u16**** a) { a; }
inline native u16***** cast_u16*****(void** a) { a; }
inline native void** cast_void**(u16***** a) { a; }
inline native u16****** cast_u16******(void** a) { a; }
inline native void** cast_void**(u16****** a) { a; }
inline native u16* *(u16** a) { a;i32.load; }
inline native void set(u16** a, u16* b) { a;b;i32.store; }
inline native i32* cast_i32*(void** a) { a; }
inline native void** cast_void**(i32* a) { a; }
inline native i32** cast_i32**(void** a) { a; }
inline native void** cast_void**(i32** a) { a; }
inline native i32*** cast_i32***(void** a) { a; }
inline native void** cast_void**(i32*** a) { a; }
inline native i32**** cast_i32****(void** a) { a; }
inline native void** cast_void**(i32**** a) { a; }
inline native i32***** cast_i32*****(void** a) { a; }
inline native void** cast_void**(i32***** a) { a; }
inline native i32****** cast_i32******(void** a) { a; }
inline native void** cast_void**(i32****** a) { a; }
inline native i32* *(i32** a) { a;i32.load; }
inline native void set(i32** a, i32* b) { a;b;i32.store; }
inline native u32* cast_u32*(void** a) { a; }
inline native void** cast_void**(u32* a) { a; }
inline native u32** cast_u32**(void** a) { a; }
inline native void** cast_void**(u32** a) { a; }
inline native u32*** cast_u32***(void** a) { a; }
inline native void** cast_void**(u32*** a) { a; }
inline native u32**** cast_u32****(void** a) { a; }
inline native void** cast_void**(u32**** a) { a; }
inline native u32***** cast_u32*****(void** a) { a; }
inline native void** cast_void**(u32***** a) { a; }
inline native u32****** cast_u32******(void** a) { a; }
inline native void** cast_void**(u32****** a) { a; }
inline native u32* *(u32** a) { a;i32.load; }
inline native void set(u32** a, u32* b) { a;b;i32.store; }
inline native i64* cast_i64*(void** a) { a; }
inline native void** cast_void**(i64* a) { a; }
inline native i64** cast_i64**(void** a) { a; }
inline native void** cast_void**(i64** a) { a; }
inline native i64*** cast_i64***(void** a) { a; }
inline native void** cast_void**(i64*** a) { a; }
inline native i64**** cast_i64****(void** a) { a; }
inline native void** cast_void**(i64**** a) { a; }
inline native i64***** cast_i64*****(void** a) { a; }
inline native void** cast_void**(i64***** a) { a; }
inline native i64****** cast_i64******(void** a) { a; }
inline native void** cast_void**(i64****** a) { a; }
inline native i64* *(i64** a) { a;i32.load; }
inline native void set(i64** a, i64* b) { a;b;i32.store; }
inline native u64* cast_u64*(void** a) { a; }
inline native void** cast_void**(u64* a) { a; }
inline native u64** cast_u64**(void** a) { a; }
inline native void** cast_void**(u64** a) { a; }
inline native u64*** cast_u64***(void** a) { a; }
inline native void** cast_void**(u64*** a) { a; }
inline native u64**** cast_u64****(void** a) { a; }
inline native void** cast_void**(u64**** a) { a; }
inline native u64***** cast_u64*****(void** a) { a; }
inline native void** cast_void**(u64***** a) { a; }
inline native u64****** cast_u64******(void** a) { a; }
inline native void** cast_void**(u64****** a) { a; }
inline native u64* *(u64** a) { a;i32.load; }
inline native void set(u64** a, u64* b) { a;b;i32.store; }
inline native f32* cast_f32*(void** a) { a; }
inline native void** cast_void**(f32* a) { a; }
inline native f32** cast_f32**(void** a) { a; }
inline native void** cast_void**(f32** a) { a; }
inline native f32*** cast_f32***(void** a) { a; }
inline native void** cast_void**(f32*** a) { a; }
inline native f32**** cast_f32****(void** a) { a; }
inline native void** cast_void**(f32**** a) { a; }
inline native f32***** cast_f32*****(void** a) { a; }
inline native void** cast_void**(f32***** a) { a; }
inline native f32****** cast_f32******(void** a) { a; }
inline native void** cast_void**(f32****** a) { a; }
inline native f32* *(f32** a) { a;i32.load; }
inline native void set(f32** a, f32* b) { a;b;i32.store; }
inline native f64* cast_f64*(void** a) { a; }
inline native void** cast_void**(f64* a) { a; }
inline native f64** cast_f64**(void** a) { a; }
inline native void** cast_void**(f64** a) { a; }
inline native f64*** cast_f64***(void** a) { a; }
inline native void** cast_void**(f64*** a) { a; }
inline native f64**** cast_f64****(void** a) { a; }
inline native void** cast_void**(f64**** a) { a; }
inline native f64***** cast_f64*****(void** a) { a; }
inline native void** cast_void**(f64***** a) { a; }
inline native f64****** cast_f64******(void** a) { a; }
inline native void** cast_void**(f64****** a) { a; }
inline native f64* *(f64** a) { a;i32.load; }
inline native void set(f64** a, f64* b) { a;b;i32.store; }
inline native void* cast_void*(void** a) { a; }
inline native void** cast_void**(void* a) { a; }
inline native void** cast_void**(void** a) { a; }
inline native void** cast_void**(void** a) { a; }
inline native void*** cast_void***(void** a) { a; }
inline native void** cast_void**(void*** a) { a; }
inline native void**** cast_void****(void** a) { a; }
inline native void** cast_void**(void**** a) { a; }
inline native void***** cast_void*****(void** a) { a; }
inline native void** cast_void**(void***** a) { a; }
inline native void****** cast_void******(void** a) { a; }
inline native void** cast_void**(void****** a) { a; }
inline native void* *(void** a) { a;i32.load; }
inline native void set(void** a, void* b) { a;b;i32.store; }
inline native void* *(void*** a){ a;i32.load; }
inline native void** *(void*** a){ a;i32.load; }
inline native void*** *(void*** a){ a;i32.load; }
inline native void**** *(void*** a){ a;i32.load; }
inline native void***** *(void*** a){ a;i32.load; }
inline native i8* cast_i8*(void*** a) { a; }
inline native void*** cast_void***(i8* a) { a; }
inline native i8** cast_i8**(void*** a) { a; }
inline native void*** cast_void***(i8** a) { a; }
inline native i8*** cast_i8***(void*** a) { a; }
inline native void*** cast_void***(i8*** a) { a; }
inline native i8**** cast_i8****(void*** a) { a; }
inline native void*** cast_void***(i8**** a) { a; }
inline native i8***** cast_i8*****(void*** a) { a; }
inline native void*** cast_void***(i8***** a) { a; }
inline native i8****** cast_i8******(void*** a) { a; }
inline native void*** cast_void***(i8****** a) { a; }
inline native i8** *(i8*** a) { a;i32.load; }
inline native void set(i8*** a, i8** b) { a;b;i32.store; }
inline native u8* cast_u8*(void*** a) { a; }
inline native void*** cast_void***(u8* a) { a; }
inline native u8** cast_u8**(void*** a) { a; }
inline native void*** cast_void***(u8** a) { a; }
inline native u8*** cast_u8***(void*** a) { a; }
inline native void*** cast_void***(u8*** a) { a; }
inline native u8**** cast_u8****(void*** a) { a; }
inline native void*** cast_void***(u8**** a) { a; }
inline native u8***** cast_u8*****(void*** a) { a; }
inline native void*** cast_void***(u8***** a) { a; }
inline native u8****** cast_u8******(void*** a) { a; }
inline native void*** cast_void***(u8****** a) { a; }
inline native u8** *(u8*** a) { a;i32.load; }
inline native void set(u8*** a, u8** b) { a;b;i32.store; }
inline native i16* cast_i16*(void*** a) { a; }
inline native void*** cast_void***(i16* a) { a; }
inline native i16** cast_i16**(void*** a) { a; }
inline native void*** cast_void***(i16** a) { a; }
inline native i16*** cast_i16***(void*** a) { a; }
inline native void*** cast_void***(i16*** a) { a; }
inline native i16**** cast_i16****(void*** a) { a; }
inline native void*** cast_void***(i16**** a) { a; }
inline native i16***** cast_i16*****(void*** a) { a; }
inline native void*** cast_void***(i16***** a) { a; }
inline native i16****** cast_i16******(void*** a) { a; }
inline native void*** cast_void***(i16****** a) { a; }
inline native i16** *(i16*** a) { a;i32.load; }
inline native void set(i16*** a, i16** b) { a;b;i32.store; }
inline native u16* cast_u16*(void*** a) { a; }
inline native void*** cast_void***(u16* a) { a; }
inline native u16** cast_u16**(void*** a) { a; }
inline native void*** cast_void***(u16** a) { a; }
inline native u16*** cast_u16***(void*** a) { a; }
inline native void*** cast_void***(u16*** a) { a; }
inline native u16**** cast_u16****(void*** a) { a; }
inline native void*** cast_void***(u16**** a) { a; }
inline native u16***** cast_u16*****(void*** a) { a; }
inline native void*** cast_void***(u16***** a) { a; }
inline native u16****** cast_u16******(void*** a) { a; }
inline native void*** cast_void***(u16****** a) { a; }
inline native u16** *(u16*** a) { a;i32.load; }
inline native void set(u16*** a, u16** b) { a;b;i32.store; }
inline native i32* cast_i32*(void*** a) { a; }
inline native void*** cast_void***(i32* a) { a; }
inline native i32** cast_i32**(void*** a) { a; }
inline native void*** cast_void***(i32** a) { a; }
inline native i32*** cast_i32***(void*** a) { a; }
inline native void*** cast_void***(i32*** a) { a; }
inline native i32**** cast_i32****(void*** a) { a; }
inline native void*** cast_void***(i32**** a) { a; }
inline native i32***** cast_i32*****(void*** a) { a; }
inline native void*** cast_void***(i32***** a) { a; }
inline native i32****** cast_i32******(void*** a) { a; }
inline native void*** cast_void***(i32****** a) { a; }
inline native i32** *(i32*** a) { a;i32.load; }
inline native void set(i32*** a, i32** b) { a;b;i32.store; }
inline native u32* cast_u32*(void*** a) { a; }
inline native void*** cast_void***(u32* a) { a; }
inline native u32** cast_u32**(void*** a) { a; }
inline native void*** cast_void***(u32** a) { a; }
inline native u32*** cast_u32***(void*** a) { a; }
inline native void*** cast_void***(u32*** a) { a; }
inline native u32**** cast_u32****(void*** a) { a; }
inline native void*** cast_void***(u32**** a) { a; }
inline native u32***** cast_u32*****(void*** a) { a; }
inline native void*** cast_void***(u32***** a) { a; }
inline native u32****** cast_u32******(void*** a) { a; }
inline native void*** cast_void***(u32****** a) { a; }
inline native u32** *(u32*** a) { a;i32.load; }
inline native void set(u32*** a, u32** b) { a;b;i32.store; }
inline native i64* cast_i64*(void*** a) { a; }
inline native void*** cast_void***(i64* a) { a; }
inline native i64** cast_i64**(void*** a) { a; }
inline native void*** cast_void***(i64** a) { a; }
inline native i64*** cast_i64***(void*** a) { a; }
inline native void*** cast_void***(i64*** a) { a; }
inline native i64**** cast_i64****(void*** a) { a; }
inline native void*** cast_void***(i64**** a) { a; }
inline native i64***** cast_i64*****(void*** a) { a; }
inline native void*** cast_void***(i64***** a) { a; }
inline native i64****** cast_i64******(void*** a) { a; }
inline native void*** cast_void***(i64****** a) { a; }
inline native i64** *(i64*** a) { a;i32.load; }
inline native void set(i64*** a, i64** b) { a;b;i32.store; }
inline native u64* cast_u64*(void*** a) { a; }
inline native void*** cast_void***(u64* a) { a; }
inline native u64** cast_u64**(void*** a) { a; }
inline native void*** cast_void***(u64** a) { a; }
inline native u64*** cast_u64***(void*** a) { a; }
inline native void*** cast_void***(u64*** a) { a; }
inline native u64**** cast_u64****(void*** a) { a; }
inline native void*** cast_void***(u64**** a) { a; }
inline native u64***** cast_u64*****(void*** a) { a; }
inline native void*** cast_void***(u64***** a) { a; }
inline native u64****** cast_u64******(void*** a) { a; }
inline native void*** cast_void***(u64****** a) { a; }
inline native u64** *(u64*** a) { a;i32.load; }
inline native void set(u64*** a, u64** b) { a;b;i32.store; }
inline native f32* cast_f32*(void*** a) { a; }
inline native void*** cast_void***(f32* a) { a; }
inline native f32** cast_f32**(void*** a) { a; }
inline native void*** cast_void***(f32** a) { a; }
inline native f32*** cast_f32***(void*** a) { a; }
inline native void*** cast_void***(f32*** a) { a; }
inline native f32**** cast_f32****(void*** a) { a; }
inline native void*** cast_void***(f32**** a) { a; }
inline native f32***** cast_f32*****(void*** a) { a; }
inline native void*** cast_void***(f32***** a) { a; }
inline native f32****** cast_f32******(void*** a) { a; }
inline native void*** cast_void***(f32****** a) { a; }
inline native f32** *(f32*** a) { a;i32.load; }
inline native void set(f32*** a, f32** b) { a;b;i32.store; }
inline native f64* cast_f64*(void*** a) { a; }
inline native void*** cast_void***(f64* a) { a; }
inline native f64** cast_f64**(void*** a) { a; }
inline native void*** cast_void***(f64** a) { a; }
inline native f64*** cast_f64***(void*** a) { a; }
inline native void*** cast_void***(f64*** a) { a; }
inline native f64**** cast_f64****(void*** a) { a; }
inline native void*** cast_void***(f64**** a) { a; }
inline native f64***** cast_f64*****(void*** a) { a; }
inline native void*** cast_void***(f64***** a) { a; }
inline native f64****** cast_f64******(void*** a) { a; }
inline native void*** cast_void***(f64****** a) { a; }
inline native f64** *(f64*** a) { a;i32.load; }
inline native void set(f64*** a, f64** b) { a;b;i32.store; }
inline native void* cast_void*(void*** a) { a; }
inline native void*** cast_void***(void* a) { a; }
inline native void** cast_void**(void*** a) { a; }
inline native void*** cast_void***(void** a) { a; }
inline native void*** cast_void***(void*** a) { a; }
inline native void*** cast_void***(void*** a) { a; }
inline native void**** cast_void****(void*** a) { a; }
inline native void*** cast_void***(void**** a) { a; }
inline native void***** cast_void*****(void*** a) { a; }
inline native void*** cast_void***(void***** a) { a; }
inline native void****** cast_void******(void*** a) { a; }
inline native void*** cast_void***(void****** a) { a; }
inline native void** *(void*** a) { a;i32.load; }
inline native void set(void*** a, void** b) { a;b;i32.store; }
inline native void* *(void**** a){ a;i32.load; }
inline native void** *(void**** a){ a;i32.load; }
inline native void*** *(void**** a){ a;i32.load; }
inline native void**** *(void**** a){ a;i32.load; }
inline native void***** *(void**** a){ a;i32.load; }
inline native i8* cast_i8*(void**** a) { a; }
inline native void**** cast_void****(i8* a) { a; }
inline native i8** cast_i8**(void**** a) { a; }
inline native void**** cast_void****(i8** a) { a; }
inline native i8*** cast_i8***(void**** a) { a; }
inline native void**** cast_void****(i8*** a) { a; }
inline native i8**** cast_i8****(void**** a) { a; }
inline native void**** cast_void****(i8**** a) { a; }
inline native i8***** cast_i8*****(void**** a) { a; }
inline native void**** cast_void****(i8***** a) { a; }
inline native i8****** cast_i8******(void**** a) { a; }
inline native void**** cast_void****(i8****** a) { a; }
inline native i8*** *(i8**** a) { a;i32.load; }
inline native void set(i8**** a, i8*** b) { a;b;i32.store; }
inline native u8* cast_u8*(void**** a) { a; }
inline native void**** cast_void****(u8* a) { a; }
inline native u8** cast_u8**(void**** a) { a; }
inline native void**** cast_void****(u8** a) { a; }
inline native u8*** cast_u8***(void**** a) { a; }
inline native void**** cast_void****(u8*** a) { a; }
inline native u8**** cast_u8****(void**** a) { a; }
inline native void**** cast_void****(u8**** a) { a; }
inline native u8***** cast_u8*****(void**** a) { a; }
inline native void**** cast_void****(u8***** a) { a; }
inline native u8****** cast_u8******(void**** a) { a; }
inline native void**** cast_void****(u8****** a) { a; }
inline native u8*** *(u8**** a) { a;i32.load; }
inline native void set(u8**** a, u8*** b) { a;b;i32.store; }
inline native i16* cast_i16*(void**** a) { a; }
inline native void**** cast_void****(i16* a) { a; }
inline native i16** cast_i16**(void**** a) { a; }
inline native void**** cast_void****(i16** a) { a; }
inline native i16*** cast_i16***(void**** a) { a; }
inline native void**** cast_void****(i16*** a) { a; }
inline native i16**** cast_i16****(void**** a) { a; }
inline native void**** cast_void****(i16**** a) { a; }
inline native i16***** cast_i16*****(void**** a) { a; }
inline native void**** cast_void****(i16***** a) { a; }
inline native i16****** cast_i16******(void**** a) { a; }
inline native void**** cast_void****(i16****** a) { a; }
inline native i16*** *(i16**** a) { a;i32.load; }
inline native void set(i16**** a, i16*** b) { a;b;i32.store; }
inline native u16* cast_u16*(void**** a) { a; }
inline native void**** cast_void****(u16* a) { a; }
inline native u16** cast_u16**(void**** a) { a; }
inline native void**** cast_void****(u16** a) { a; }
inline native u16*** cast_u16***(void**** a) { a; }
inline native void**** cast_void****(u16*** a) { a; }
inline native u16**** cast_u16****(void**** a) { a; }
inline native void**** cast_void****(u16**** a) { a; }
inline native u16***** cast_u16*****(void**** a) { a; }
inline native void**** cast_void****(u16***** a) { a; }
inline native u16****** cast_u16******(void**** a) { a; }
inline native void**** cast_void****(u16****** a) { a; }
inline native u16*** *(u16**** a) { a;i32.load; }
inline native void set(u16**** a, u16*** b) { a;b;i32.store; }
inline native i32* cast_i32*(void**** a) { a; }
inline native void**** cast_void****(i32* a) { a; }
inline native i32** cast_i32**(void**** a) { a; }
inline native void**** cast_void****(i32** a) { a; }
inline native i32*** cast_i32***(void**** a) { a; }
inline native void**** cast_void****(i32*** a) { a; }
inline native i32**** cast_i32****(void**** a) { a; }
inline native void**** cast_void****(i32**** a) { a; }
inline native i32***** cast_i32*****(void**** a) { a; }
inline native void**** cast_void****(i32***** a) { a; }
inline native i32****** cast_i32******(void**** a) { a; }
inline native void**** cast_void****(i32****** a) { a; }
inline native i32*** *(i32**** a) { a;i32.load; }
inline native void set(i32**** a, i32*** b) { a;b;i32.store; }
inline native u32* cast_u32*(void**** a) { a; }
inline native void**** cast_void****(u32* a) { a; }
inline native u32** cast_u32**(void**** a) { a; }
inline native void**** cast_void****(u32** a) { a; }
inline native u32*** cast_u32***(void**** a) { a; }
inline native void**** cast_void****(u32*** a) { a; }
inline native u32**** cast_u32****(void**** a) { a; }
inline native void**** cast_void****(u32**** a) { a; }
inline native u32***** cast_u32*****(void**** a) { a; }
inline native void**** cast_void****(u32***** a) { a; }
inline native u32****** cast_u32******(void**** a) { a; }
inline native void**** cast_void****(u32****** a) { a; }
inline native u32*** *(u32**** a) { a;i32.load; }
inline native void set(u32**** a, u32*** b) { a;b;i32.store; }
inline native i64* cast_i64*(void**** a) { a; }
inline native void**** cast_void****(i64* a) { a; }
inline native i64** cast_i64**(void**** a) { a; }
inline native void**** cast_void****(i64** a) { a; }
inline native i64*** cast_i64***(void**** a) { a; }
inline native void**** cast_void****(i64*** a) { a; }
inline native i64**** cast_i64****(void**** a) { a; }
inline native void**** cast_void****(i64**** a) { a; }
inline native i64***** cast_i64*****(void**** a) { a; }
inline native void**** cast_void****(i64***** a) { a; }
inline native i64****** cast_i64******(void**** a) { a; }
inline native void**** cast_void****(i64****** a) { a; }
inline native i64*** *(i64**** a) { a;i32.load; }
inline native void set(i64**** a, i64*** b) { a;b;i32.store; }
inline native u64* cast_u64*(void**** a) { a; }
inline native void**** cast_void****(u64* a) { a; }
inline native u64** cast_u64**(void**** a) { a; }
inline native void**** cast_void****(u64** a) { a; }
inline native u64*** cast_u64***(void**** a) { a; }
inline native void**** cast_void****(u64*** a) { a; }
inline native u64**** cast_u64****(void**** a) { a; }
inline native void**** cast_void****(u64**** a) { a; }
inline native u64***** cast_u64*****(void**** a) { a; }
inline native void**** cast_void****(u64***** a) { a; }
inline native u64****** cast_u64******(void**** a) { a; }
inline native void**** cast_void****(u64****** a) { a; }
inline native u64*** *(u64**** a) { a;i32.load; }
inline native void set(u64**** a, u64*** b) { a;b;i32.store; }
inline native f32* cast_f32*(void**** a) { a; }
inline native void**** cast_void****(f32* a) { a; }
inline native f32** cast_f32**(void**** a) { a; }
inline native void**** cast_void****(f32** a) { a; }
inline native f32*** cast_f32***(void**** a) { a; }
inline native void**** cast_void****(f32*** a) { a; }
inline native f32**** cast_f32****(void**** a) { a; }
inline native void**** cast_void****(f32**** a) { a; }
inline native f32***** cast_f32*****(void**** a) { a; }
inline native void**** cast_void****(f32***** a) { a; }
inline native f32****** cast_f32******(void**** a) { a; }
inline native void**** cast_void****(f32****** a) { a; }
inline native f32*** *(f32**** a) { a;i32.load; }
inline native void set(f32**** a, f32*** b) { a;b;i32.store; }
inline native f64* cast_f64*(void**** a) { a; }
inline native void**** cast_void****(f64* a) { a; }
inline native f64** cast_f64**(void**** a) { a; }
inline native void**** cast_void****(f64** a) { a; }
inline native f64*** cast_f64***(void**** a) { a; }
inline native void**** cast_void****(f64*** a) { a; }
inline native f64**** cast_f64****(void**** a) { a; }
inline native void**** cast_void****(f64**** a) { a; }
inline native f64***** cast_f64*****(void**** a) { a; }
inline native void**** cast_void****(f64***** a) { a; }
inline native f64****** cast_f64******(void**** a) { a; }
inline native void**** cast_void****(f64****** a) { a; }
inline native f64*** *(f64**** a) { a;i32.load; }
inline native void set(f64**** a, f64*** b) { a;b;i32.store; }
inline native void* cast_void*(void**** a) { a; }
inline native void**** cast_void****(void* a) { a; }
inline native void** cast_void**(void**** a) { a; }
inline native void**** cast_void****(void** a) { a; }
inline native void*** cast_void***(void**** a) { a; }
inline native void**** cast_void****(void*** a) { a; }
inline native void**** cast_void****(void**** a) { a; }
inline native void**** cast_void****(void**** a) { a; }
inline native void***** cast_void*****(void**** a) { a; }
inline native void**** cast_void****(void***** a) { a; }
inline native void****** cast_void******(void**** a) { a; }
inline native void**** cast_void****(void****** a) { a; }
inline native void*** *(void**** a) { a;i32.load; }
inline native void set(void**** a, void*** b) { a;b;i32.store; }
inline native void* *(void***** a){ a;i32.load; }
inline native void** *(void***** a){ a;i32.load; }
inline native void*** *(void***** a){ a;i32.load; }
inline native void**** *(void***** a){ a;i32.load; }
inline native void***** *(void***** a){ a;i32.load; }
inline native i8* cast_i8*(void***** a) { a; }
inline native void***** cast_void*****(i8* a) { a; }
inline native i8** cast_i8**(void***** a) { a; }
inline native void***** cast_void*****(i8** a) { a; }
inline native i8*** cast_i8***(void***** a) { a; }
inline native void***** cast_void*****(i8*** a) { a; }
inline native i8**** cast_i8****(void***** a) { a; }
inline native void***** cast_void*****(i8**** a) { a; }
inline native i8***** cast_i8*****(void***** a) { a; }
inline native void***** cast_void*****(i8***** a) { a; }
inline native i8****** cast_i8******(void***** a) { a; }
inline native void***** cast_void*****(i8****** a) { a; }
inline native i8**** *(i8***** a) { a;i32.load; }
inline native void set(i8***** a, i8**** b) { a;b;i32.store; }
inline native u8* cast_u8*(void***** a) { a; }
inline native void***** cast_void*****(u8* a) { a; }
inline native u8** cast_u8**(void***** a) { a; }
inline native void***** cast_void*****(u8** a) { a; }
inline native u8*** cast_u8***(void***** a) { a; }
inline native void***** cast_void*****(u8*** a) { a; }
inline native u8**** cast_u8****(void***** a) { a; }
inline native void***** cast_void*****(u8**** a) { a; }
inline native u8***** cast_u8*****(void***** a) { a; }
inline native void***** cast_void*****(u8***** a) { a; }
inline native u8****** cast_u8******(void***** a) { a; }
inline native void***** cast_void*****(u8****** a) { a; }
inline native u8**** *(u8***** a) { a;i32.load; }
inline native void set(u8***** a, u8**** b) { a;b;i32.store; }
inline native i16* cast_i16*(void***** a) { a; }
inline native void***** cast_void*****(i16* a) { a; }
inline native i16** cast_i16**(void***** a) { a; }
inline native void***** cast_void*****(i16** a) { a; }
inline native i16*** cast_i16***(void***** a) { a; }
inline native void***** cast_void*****(i16*** a) { a; }
inline native i16**** cast_i16****(void***** a) { a; }
inline native void***** cast_void*****(i16**** a) { a; }
inline native i16***** cast_i16*****(void***** a) { a; }
inline native void***** cast_void*****(i16***** a) { a; }
inline native i16****** cast_i16******(void***** a) { a; }
inline native void***** cast_void*****(i16****** a) { a; }
inline native i16**** *(i16***** a) { a;i32.load; }
inline native void set(i16***** a, i16**** b) { a;b;i32.store; }
inline native u16* cast_u16*(void***** a) { a; }
inline native void***** cast_void*****(u16* a) { a; }
inline native u16** cast_u16**(void***** a) { a; }
inline native void***** cast_void*****(u16** a) { a; }
inline native u16*** cast_u16***(void***** a) { a; }
inline native void***** cast_void*****(u16*** a) { a; }
inline native u16**** cast_u16****(void***** a) { a; }
inline native void***** cast_void*****(u16**** a) { a; }
inline native u16***** cast_u16*****(void***** a) { a; }
inline native void***** cast_void*****(u16***** a) { a; }
inline native u16****** cast_u16******(void***** a) { a; }
inline native void***** cast_void*****(u16****** a) { a; }
inline native u16**** *(u16***** a) { a;i32.load; }
inline native void set(u16***** a, u16**** b) { a;b;i32.store; }
inline native i32* cast_i32*(void***** a) { a; }
inline native void***** cast_void*****(i32* a) { a; }
inline native i32** cast_i32**(void***** a) { a; }
inline native void***** cast_void*****(i32** a) { a; }
inline native i32*** cast_i32***(void***** a) { a; }
inline native void***** cast_void*****(i32*** a) { a; }
inline native i32**** cast_i32****(void***** a) { a; }
inline native void***** cast_void*****(i32**** a) { a; }
inline native i32***** cast_i32*****(void***** a) { a; }
inline native void***** cast_void*****(i32***** a) { a; }
inline native i32****** cast_i32******(void***** a) { a; }
inline native void***** cast_void*****(i32****** a) { a; }
inline native i32**** *(i32***** a) { a;i32.load; }
inline native void set(i32***** a, i32**** b) { a;b;i32.store; }
inline native u32* cast_u32*(void***** a) { a; }
inline native void***** cast_void*****(u32* a) { a; }
inline native u32** cast_u32**(void***** a) { a; }
inline native void***** cast_void*****(u32** a) { a; }
inline native u32*** cast_u32***(void***** a) { a; }
inline native void***** cast_void*****(u32*** a) { a; }
inline native u32**** cast_u32****(void***** a) { a; }
inline native void***** cast_void*****(u32**** a) { a; }
inline native u32***** cast_u32*****(void***** a) { a; }
inline native void***** cast_void*****(u32***** a) { a; }
inline native u32****** cast_u32******(void***** a) { a; }
inline native void***** cast_void*****(u32****** a) { a; }
inline native u32**** *(u32***** a) { a;i32.load; }
inline native void set(u32***** a, u32**** b) { a;b;i32.store; }
inline native i64* cast_i64*(void***** a) { a; }
inline native void***** cast_void*****(i64* a) { a; }
inline native i64** cast_i64**(void***** a) { a; }
inline native void***** cast_void*****(i64** a) { a; }
inline native i64*** cast_i64***(void***** a) { a; }
inline native void***** cast_void*****(i64*** a) { a; }
inline native i64**** cast_i64****(void***** a) { a; }
inline native void***** cast_void*****(i64**** a) { a; }
inline native i64***** cast_i64*****(void***** a) { a; }
inline native void***** cast_void*****(i64***** a) { a; }
inline native i64****** cast_i64******(void***** a) { a; }
inline native void***** cast_void*****(i64****** a) { a; }
inline native i64**** *(i64***** a) { a;i32.load; }
inline native void set(i64***** a, i64**** b) { a;b;i32.store; }
inline native u64* cast_u64*(void***** a) { a; }
inline native void***** cast_void*****(u64* a) { a; }
inline native u64** cast_u64**(void***** a) { a; }
inline native void***** cast_void*****(u64** a) { a; }
inline native u64*** cast_u64***(void***** a) { a; }
inline native void***** cast_void*****(u64*** a) { a; }
inline native u64**** cast_u64****(void***** a) { a; }
inline native void***** cast_void*****(u64**** a) { a; }
inline native u64***** cast_u64*****(void***** a) { a; }
inline native void***** cast_void*****(u64***** a) { a; }
inline native u64****** cast_u64******(void***** a) { a; }
inline native void***** cast_void*****(u64****** a) { a; }
inline native u64**** *(u64***** a) { a;i32.load; }
inline native void set(u64***** a, u64**** b) { a;b;i32.store; }
inline native f32* cast_f32*(void***** a) { a; }
inline native void***** cast_void*****(f32* a) { a; }
inline native f32** cast_f32**(void***** a) { a; }
inline native void***** cast_void*****(f32** a) { a; }
inline native f32*** cast_f32***(void***** a) { a; }
inline native void***** cast_void*****(f32*** a) { a; }
inline native f32**** cast_f32****(void***** a) { a; }
inline native void***** cast_void*****(f32**** a) { a; }
inline native f32***** cast_f32*****(void***** a) { a; }
inline native void***** cast_void*****(f32***** a) { a; }
inline native f32****** cast_f32******(void***** a) { a; }
inline native void***** cast_void*****(f32****** a) { a; }
inline native f32**** *(f32***** a) { a;i32.load; }
inline native void set(f32***** a, f32**** b) { a;b;i32.store; }
inline native f64* cast_f64*(void***** a) { a; }
inline native void***** cast_void*****(f64* a) { a; }
inline native f64** cast_f64**(void***** a) { a; }
inline native void***** cast_void*****(f64** a) { a; }
inline native f64*** cast_f64***(void***** a) { a; }
inline native void***** cast_void*****(f64*** a) { a; }
inline native f64**** cast_f64****(void***** a) { a; }
inline native void***** cast_void*****(f64**** a) { a; }
inline native f64***** cast_f64*****(void***** a) { a; }
inline native void***** cast_void*****(f64***** a) { a; }
inline native f64****** cast_f64******(void***** a) { a; }
inline native void***** cast_void*****(f64****** a) { a; }
inline native f64**** *(f64***** a) { a;i32.load; }
inline native void set(f64***** a, f64**** b) { a;b;i32.store; }
inline native void* cast_void*(void***** a) { a; }
inline native void***** cast_void*****(void* a) { a; }
inline native void** cast_void**(void***** a) { a; }
inline native void***** cast_void*****(void** a) { a; }
inline native void*** cast_void***(void***** a) { a; }
inline native void***** cast_void*****(void*** a) { a; }
inline native void**** cast_void****(void***** a) { a; }
inline native void***** cast_void*****(void**** a) { a; }
inline native void***** cast_void*****(void***** a) { a; }
inline native void***** cast_void*****(void***** a) { a; }
inline native void****** cast_void******(void***** a) { a; }
inline native void***** cast_void*****(void****** a) { a; }
inline native void**** *(void***** a) { a;i32.load; }
inline native void set(void***** a, void**** b) { a;b;i32.store; }
inline native void* *(void****** a){ a;i32.load; }
inline native void** *(void****** a){ a;i32.load; }
inline native void*** *(void****** a){ a;i32.load; }
inline native void**** *(void****** a){ a;i32.load; }
inline native void***** *(void****** a){ a;i32.load; }
inline native i8* cast_i8*(void****** a) { a; }
inline native void****** cast_void******(i8* a) { a; }
inline native i8** cast_i8**(void****** a) { a; }
inline native void****** cast_void******(i8** a) { a; }
inline native i8*** cast_i8***(void****** a) { a; }
inline native void****** cast_void******(i8*** a) { a; }
inline native i8**** cast_i8****(void****** a) { a; }
inline native void****** cast_void******(i8**** a) { a; }
inline native i8***** cast_i8*****(void****** a) { a; }
inline native void****** cast_void******(i8***** a) { a; }
inline native i8****** cast_i8******(void****** a) { a; }
inline native void****** cast_void******(i8****** a) { a; }
inline native i8***** *(i8****** a) { a;i32.load; }
inline native void set(i8****** a, i8***** b) { a;b;i32.store; }
inline native u8* cast_u8*(void****** a) { a; }
inline native void****** cast_void******(u8* a) { a; }
inline native u8** cast_u8**(void****** a) { a; }
inline native void****** cast_void******(u8** a) { a; }
inline native u8*** cast_u8***(void****** a) { a; }
inline native void****** cast_void******(u8*** a) { a; }
inline native u8**** cast_u8****(void****** a) { a; }
inline native void****** cast_void******(u8**** a) { a; }
inline native u8***** cast_u8*****(void****** a) { a; }
inline native void****** cast_void******(u8***** a) { a; }
inline native u8****** cast_u8******(void****** a) { a; }
inline native void****** cast_void******(u8****** a) { a; }
inline native u8***** *(u8****** a) { a;i32.load; }
inline native void set(u8****** a, u8***** b) { a;b;i32.store; }
inline native i16* cast_i16*(void****** a) { a; }
inline native void****** cast_void******(i16* a) { a; }
inline native i16** cast_i16**(void****** a) { a; }
inline native void****** cast_void******(i16** a) { a; }
inline native i16*** cast_i16***(void****** a) { a; }
inline native void****** cast_void******(i16*** a) { a; }
inline native i16**** cast_i16****(void****** a) { a; }
inline native void****** cast_void******(i16**** a) { a; }
inline native i16***** cast_i16*****(void****** a) { a; }
inline native void****** cast_void******(i16***** a) { a; }
inline native i16****** cast_i16******(void****** a) { a; }
inline native void****** cast_void******(i16****** a) { a; }
inline native i16***** *(i16****** a) { a;i32.load; }
inline native void set(i16****** a, i16***** b) { a;b;i32.store; }
inline native u16* cast_u16*(void****** a) { a; }
inline native void****** cast_void******(u16* a) { a; }
inline native u16** cast_u16**(void****** a) { a; }
inline native void****** cast_void******(u16** a) { a; }
inline native u16*** cast_u16***(void****** a) { a; }
inline native void****** cast_void******(u16*** a) { a; }
inline native u16**** cast_u16****(void****** a) { a; }
inline native void****** cast_void******(u16**** a) { a; }
inline native u16***** cast_u16*****(void****** a) { a; }
inline native void****** cast_void******(u16***** a) { a; }
inline native u16****** cast_u16******(void****** a) { a; }
inline native void****** cast_void******(u16****** a) { a; }
inline native u16***** *(u16****** a) { a;i32.load; }
inline native void set(u16****** a, u16***** b) { a;b;i32.store; }
inline native i32* cast_i32*(void****** a) { a; }
inline native void****** cast_void******(i32* a) { a; }
inline native i32** cast_i32**(void****** a) { a; }
inline native void****** cast_void******(i32** a) { a; }
inline native i32*** cast_i32***(void****** a) { a; }
inline native void****** cast_void******(i32*** a) { a; }
inline native i32**** cast_i32****(void****** a) { a; }
inline native void****** cast_void******(i32**** a) { a; }
inline native i32***** cast_i32*****(void****** a) { a; }
inline native void****** cast_void******(i32***** a) { a; }
inline native i32****** cast_i32******(void****** a) { a; }
inline native void****** cast_void******(i32****** a) { a; }
inline native i32***** *(i32****** a) { a;i32.load; }
inline native void set(i32****** a, i32***** b) { a;b;i32.store; }
inline native u32* cast_u32*(void****** a) { a; }
inline native void****** cast_void******(u32* a) { a; }
inline native u32** cast_u32**(void****** a) { a; }
inline native void****** cast_void******(u32** a) { a; }
inline native u32*** cast_u32***(void****** a) { a; }
inline native void****** cast_void******(u32*** a) { a; }
inline native u32**** cast_u32****(void****** a) { a; }
inline native void****** cast_void******(u32**** a) { a; }
inline native u32***** cast_u32*****(void****** a) { a; }
inline native void****** cast_void******(u32***** a) { a; }
inline native u32****** cast_u32******(void****** a) { a; }
inline native void****** cast_void******(u32****** a) { a; }
inline native u32***** *(u32****** a) { a;i32.load; }
inline native void set(u32****** a, u32***** b) { a;b;i32.store; }
inline native i64* cast_i64*(void****** a) { a; }
inline native void****** cast_void******(i64* a) { a; }
inline native i64** cast_i64**(void****** a) { a; }
inline native void****** cast_void******(i64** a) { a; }
inline native i64*** cast_i64***(void****** a) { a; }
inline native void****** cast_void******(i64*** a) { a; }
inline native i64**** cast_i64****(void****** a) { a; }
inline native void****** cast_void******(i64**** a) { a; }
inline native i64***** cast_i64*****(void****** a) { a; }
inline native void****** cast_void******(i64***** a) { a; }
inline native i64****** cast_i64******(void****** a) { a; }
inline native void****** cast_void******(i64****** a) { a; }
inline native i64***** *(i64****** a) { a;i32.load; }
inline native void set(i64****** a, i64***** b) { a;b;i32.store; }
inline native u64* cast_u64*(void****** a) { a; }
inline native void****** cast_void******(u64* a) { a; }
inline native u64** cast_u64**(void****** a) { a; }
inline native void****** cast_void******(u64** a) { a; }
inline native u64*** cast_u64***(void****** a) { a; }
inline native void****** cast_void******(u64*** a) { a; }
inline native u64**** cast_u64****(void****** a) { a; }
inline native void****** cast_void******(u64**** a) { a; }
inline native u64***** cast_u64*****(void****** a) { a; }
inline native void****** cast_void******(u64***** a) { a; }
inline native u64****** cast_u64******(void****** a) { a; }
inline native void****** cast_void******(u64****** a) { a; }
inline native u64***** *(u64****** a) { a;i32.load; }
inline native void set(u64****** a, u64***** b) { a;b;i32.store; }
inline native f32* cast_f32*(void****** a) { a; }
inline native void****** cast_void******(f32* a) { a; }
inline native f32** cast_f32**(void****** a) { a; }
inline native void****** cast_void******(f32** a) { a; }
inline native f32*** cast_f32***(void****** a) { a; }
inline native void****** cast_void******(f32*** a) { a; }
inline native f32**** cast_f32****(void****** a) { a; }
inline native void****** cast_void******(f32**** a) { a; }
inline native f32***** cast_f32*****(void****** a) { a; }
inline native void****** cast_void******(f32***** a) { a; }
inline native f32****** cast_f32******(void****** a) { a; }
inline native void****** cast_void******(f32****** a) { a; }
inline native f32***** *(f32****** a) { a;i32.load; }
inline native void set(f32****** a, f32***** b) { a;b;i32.store; }
inline native f64* cast_f64*(void****** a) { a; }
inline native void****** cast_void******(f64* a) { a; }
inline native f64** cast_f64**(void****** a) { a; }
inline native void****** cast_void******(f64** a) { a; }
inline native f64*** cast_f64***(void****** a) { a; }
inline native void****** cast_void******(f64*** a) { a; }
inline native f64**** cast_f64****(void****** a) { a; }
inline native void****** cast_void******(f64**** a) { a; }
inline native f64***** cast_f64*****(void****** a) { a; }
inline native void****** cast_void******(f64***** a) { a; }
inline native f64****** cast_f64******(void****** a) { a; }
inline native void****** cast_void******(f64****** a) { a; }
inline native f64***** *(f64****** a) { a;i32.load; }
inline native void set(f64****** a, f64***** b) { a;b;i32.store; }
inline native void* cast_void*(void****** a) { a; }
inline native void****** cast_void******(void* a) { a; }
inline native void** cast_void**(void****** a) { a; }
inline native void****** cast_void******(void** a) { a; }
inline native void*** cast_void***(void****** a) { a; }
inline native void****** cast_void******(void*** a) { a; }
inline native void**** cast_void****(void****** a) { a; }
inline native void****** cast_void******(void**** a) { a; }
inline native void***** cast_void*****(void****** a) { a; }
inline native void****** cast_void******(void***** a) { a; }
inline native void****** cast_void******(void****** a) { a; }
inline native void****** cast_void******(void****** a) { a; }
inline native void***** *(void****** a) { a;i32.load; }
inline native void set(void****** a, void***** b) { a;b;i32.store; }
inline native i8 cast_i8(void* a) { a;i32.extend8_s; }
inline native void* cast_void*(i8 a) { a;i32.extend8_s; }
inline native i8 cast_i8(void** a) { a;i32.extend8_s; }
inline native void** cast_void**(i8 a) { a;i32.extend8_s; }
inline native i8 cast_i8(void*** a) { a;i32.extend8_s; }
inline native void*** cast_void***(i8 a) { a;i32.extend8_s; }
inline native i8 cast_i8(void**** a) { a;i32.extend8_s; }
inline native void**** cast_void****(i8 a) { a;i32.extend8_s; }
inline native i8 cast_i8(void***** a) { a;i32.extend8_s; }
inline native void***** cast_void*****(i8 a) { a;i32.extend8_s; }
inline native i8 cast_i8(void****** a) { a;i32.extend8_s; }
inline native void****** cast_void******(i8 a) { a;i32.extend8_s; }
inline native u8 cast_u8(void* a) { a;i32.const 0xff;i32.and; }
inline native void* cast_void*(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8 cast_u8(void** a) { a;i32.const 0xff;i32.and; }
inline native void** cast_void**(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8 cast_u8(void*** a) { a;i32.const 0xff;i32.and; }
inline native void*** cast_void***(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8 cast_u8(void**** a) { a;i32.const 0xff;i32.and; }
inline native void**** cast_void****(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8 cast_u8(void***** a) { a;i32.const 0xff;i32.and; }
inline native void***** cast_void*****(u8 a) { a;i32.const 0xff;i32.and; }
inline native u8 cast_u8(void****** a) { a;i32.const 0xff;i32.and; }
inline native void****** cast_void******(u8 a) { a;i32.const 0xff;i32.and; }
inline native i16 cast_i16(void* a) { a;i32.extend16_s; }
inline native void* cast_void*(i16 a) { a;i32.extend16_s; }
inline native i16 cast_i16(void** a) { a;i32.extend16_s; }
inline native void** cast_void**(i16 a) { a;i32.extend16_s; }
inline native i16 cast_i16(void*** a) { a;i32.extend16_s; }
inline native void*** cast_void***(i16 a) { a;i32.extend16_s; }
inline native i16 cast_i16(void**** a) { a;i32.extend16_s; }
inline native void**** cast_void****(i16 a) { a;i32.extend16_s; }
inline native i16 cast_i16(void***** a) { a;i32.extend16_s; }
inline native void***** cast_void*****(i16 a) { a;i32.extend16_s; }
inline native i16 cast_i16(void****** a) { a;i32.extend16_s; }
inline native void****** cast_void******(i16 a) { a;i32.extend16_s; }
inline native u16 cast_u16(void* a) { a;i32.const 0xffff;i32.and; }
inline native void* cast_void*(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16 cast_u16(void** a) { a;i32.const 0xffff;i32.and; }
inline native void** cast_void**(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16 cast_u16(void*** a) { a;i32.const 0xffff;i32.and; }
inline native void*** cast_void***(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16 cast_u16(void**** a) { a;i32.const 0xffff;i32.and; }
inline native void**** cast_void****(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16 cast_u16(void***** a) { a;i32.const 0xffff;i32.and; }
inline native void***** cast_void*****(u16 a) { a;i32.const 0xffff;i32.and; }
inline native u16 cast_u16(void****** a) { a;i32.const 0xffff;i32.and; }
inline native void****** cast_void******(u16 a) { a;i32.const 0xffff;i32.and; }
inline native i32 cast_i32(void* a) { a; }
inline native void* cast_void*(i32 a) { a; }
inline native i32 cast_i32(void** a) { a; }
inline native void** cast_void**(i32 a) { a; }
inline native i32 cast_i32(void*** a) { a; }
inline native void*** cast_void***(i32 a) { a; }
inline native i32 cast_i32(void**** a) { a; }
inline native void**** cast_void****(i32 a) { a; }
inline native i32 cast_i32(void***** a) { a; }
inline native void***** cast_void*****(i32 a) { a; }
inline native i32 cast_i32(void****** a) { a; }
inline native void****** cast_void******(i32 a) { a; }
inline native u32 cast_u32(void* a) { a; }
inline native void* cast_void*(u32 a) { a; }
inline native u32 cast_u32(void** a) { a; }
inline native void** cast_void**(u32 a) { a; }
inline native u32 cast_u32(void*** a) { a; }
inline native void*** cast_void***(u32 a) { a; }
inline native u32 cast_u32(void**** a) { a; }
inline native void**** cast_void****(u32 a) { a; }
inline native u32 cast_u32(void***** a) { a; }
inline native void***** cast_void*****(u32 a) { a; }
inline native u32 cast_u32(void****** a) { a; }
inline native void****** cast_void******(u32 a) { a; }
inline native i64 cast_i64(void* a) { a;i32.wrap_i64; }
inline native void* cast_void*(i64 a) { a;i32.wrap_i64; }
inline native i64 cast_i64(void** a) { a;i32.wrap_i64; }
inline native void** cast_void**(i64 a) { a;i32.wrap_i64; }
inline native i64 cast_i64(void*** a) { a;i32.wrap_i64; }
inline native void*** cast_void***(i64 a) { a;i32.wrap_i64; }
inline native i64 cast_i64(void**** a) { a;i32.wrap_i64; }
inline native void**** cast_void****(i64 a) { a;i32.wrap_i64; }
inline native i64 cast_i64(void***** a) { a;i32.wrap_i64; }
inline native void***** cast_void*****(i64 a) { a;i32.wrap_i64; }
inline native i64 cast_i64(void****** a) { a;i32.wrap_i64; }
inline native void****** cast_void******(i64 a) { a;i32.wrap_i64; }
inline native u64 cast_u64(void* a) { a;i32.wrap_i64; }
inline native void* cast_void*(u64 a) { a;i32.wrap_i64; }
inline native u64 cast_u64(void** a) { a;i32.wrap_i64; }
inline native void** cast_void**(u64 a) { a;i32.wrap_i64; }
inline native u64 cast_u64(void*** a) { a;i32.wrap_i64; }
inline native void*** cast_void***(u64 a) { a;i32.wrap_i64; }
inline native u64 cast_u64(void**** a) { a;i32.wrap_i64; }
inline native void**** cast_void****(u64 a) { a;i32.wrap_i64; }
inline native u64 cast_u64(void***** a) { a;i32.wrap_i64; }
inline native void***** cast_void*****(u64 a) { a;i32.wrap_i64; }
inline native u64 cast_u64(void****** a) { a;i32.wrap_i64; }
inline native void****** cast_void******(u64 a) { a;i32.wrap_i64; }
inline native i32 &&(i32 a, i32 b) { a;i32.const 0;i32.ne;if i32;b;i32.const 0;i32.ne;else;i32.const 0;end; }
inline native i32 ||(i32 a, i32 b) { a;i32.const 0;i32.ne;if i32;i32.const 1;else;b;i32.const 0;i32.ne;end; }
inline native i32 memory_size(){ memory.size; }
inline native i32 memory_grow(i32 a){ a;memory.grow; }
