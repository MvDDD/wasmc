// --- Binary numeric operators ---
native inline i8 +(i8 a, i8 b) { a; b; i32.add; i32.extend8_s; }
native inline i8 -(i8 a, i8 b) { a; b; i32.sub; i32.extend8_s; }
native inline i8 *(i8 a, i8 b) { a; b; i32.mul; i32.extend8_s; }
native inline i8 /(i8 a, i8 b) { a; b; i32.div_s; i32.extend8_s; }
native inline i8 %(i8 a, i8 b) { a; b; i32.rem_s; i32.extend8_s; }
native inline i8 &(i8 a, i8 b) { a; b; i32.and; i32.extend8_s; }
native inline i8 ^(i8 a, i8 b) { a; b; i32.xor; i32.extend8_s; }
native inline i8 |(i8 a, i8 b) { a; b; i32.or; i32.extend8_s; }
native inline i8 &&(i8 a, i8 b) { a; b; i32.and; i32.extend8_s; }
native inline i8 ||(i8 a, i8 b) { a; b; i32.or; i32.extend8_s; }
native inline i8 <(i8 a, i8 b) { a; b; i32.lt_s; i32.extend8_s; }
native inline i8 >(i8 a, i8 b) { a; b; i32.gt_s; i32.extend8_s; }
native inline i8 <=(i8 a, i8 b) { a; b; i32.le_s; i32.extend8_s; }
native inline i8 >=(i8 a, i8 b) { a; b; i32.ge_s; i32.extend8_s; }
native inline i8 ==(i8 a, i8 b) { a; b; i32.eq; i32.extend8_s; }
native inline i8 !=(i8 a, i8 b) { a; b; i32.ne; i32.extend8_s; }
native inline u8 +(u8 a, u8 b) { a; b; i32.add; i32.and i32.const 0xFF; }
native inline u8 -(u8 a, u8 b) { a; b; i32.sub; i32.and i32.const 0xFF; }
native inline u8 *(u8 a, u8 b) { a; b; i32.mul; i32.and i32.const 0xFF; }
native inline u8 /(u8 a, u8 b) { a; b; i32.div_s; i32.and i32.const 0xFF; }
native inline u8 %(u8 a, u8 b) { a; b; i32.rem_s; i32.and i32.const 0xFF; }
native inline u8 &(u8 a, u8 b) { a; b; i32.and; i32.and i32.const 0xFF; }
native inline u8 ^(u8 a, u8 b) { a; b; i32.xor; i32.and i32.const 0xFF; }
native inline u8 |(u8 a, u8 b) { a; b; i32.or; i32.and i32.const 0xFF; }
native inline u8 &&(u8 a, u8 b) { a; b; i32.and; i32.and i32.const 0xFF; }
native inline u8 ||(u8 a, u8 b) { a; b; i32.or; i32.and i32.const 0xFF; }
native inline u8 <(u8 a, u8 b) { a; b; i32.lt_u; i32.and i32.const 0xFF; }
native inline u8 >(u8 a, u8 b) { a; b; i32.gt_u; i32.and i32.const 0xFF; }
native inline u8 <=(u8 a, u8 b) { a; b; i32.le_u; i32.and i32.const 0xFF; }
native inline u8 >=(u8 a, u8 b) { a; b; i32.ge_u; i32.and i32.const 0xFF; }
native inline u8 ==(u8 a, u8 b) { a; b; i32.eq; i32.and i32.const 0xFF; }
native inline u8 !=(u8 a, u8 b) { a; b; i32.ne; i32.and i32.const 0xFF; }
native inline i16 +(i16 a, i16 b) { a; b; i32.add; i32.extend16_s; }
native inline i16 -(i16 a, i16 b) { a; b; i32.sub; i32.extend16_s; }
native inline i16 *(i16 a, i16 b) { a; b; i32.mul; i32.extend16_s; }
native inline i16 /(i16 a, i16 b) { a; b; i32.div_s; i32.extend16_s; }
native inline i16 %(i16 a, i16 b) { a; b; i32.rem_s; i32.extend16_s; }
native inline i16 &(i16 a, i16 b) { a; b; i32.and; i32.extend16_s; }
native inline i16 ^(i16 a, i16 b) { a; b; i32.xor; i32.extend16_s; }
native inline i16 |(i16 a, i16 b) { a; b; i32.or; i32.extend16_s; }
native inline i16 &&(i16 a, i16 b) { a; b; i32.and; i32.extend16_s; }
native inline i16 ||(i16 a, i16 b) { a; b; i32.or; i32.extend16_s; }
native inline i16 <(i16 a, i16 b) { a; b; i32.lt_s; i32.extend16_s; }
native inline i16 >(i16 a, i16 b) { a; b; i32.gt_s; i32.extend16_s; }
native inline i16 <=(i16 a, i16 b) { a; b; i32.le_s; i32.extend16_s; }
native inline i16 >=(i16 a, i16 b) { a; b; i32.ge_s; i32.extend16_s; }
native inline i16 ==(i16 a, i16 b) { a; b; i32.eq; i32.extend16_s; }
native inline i16 !=(i16 a, i16 b) { a; b; i32.ne; i32.extend16_s; }
native inline u16 +(u16 a, u16 b) { a; b; i32.add; i32.and i32.const 0xFFFF; }
native inline u16 -(u16 a, u16 b) { a; b; i32.sub; i32.and i32.const 0xFFFF; }
native inline u16 *(u16 a, u16 b) { a; b; i32.mul; i32.and i32.const 0xFFFF; }
native inline u16 /(u16 a, u16 b) { a; b; i32.div_s; i32.and i32.const 0xFFFF; }
native inline u16 %(u16 a, u16 b) { a; b; i32.rem_s; i32.and i32.const 0xFFFF; }
native inline u16 &(u16 a, u16 b) { a; b; i32.and; i32.and i32.const 0xFFFF; }
native inline u16 ^(u16 a, u16 b) { a; b; i32.xor; i32.and i32.const 0xFFFF; }
native inline u16 |(u16 a, u16 b) { a; b; i32.or; i32.and i32.const 0xFFFF; }
native inline u16 &&(u16 a, u16 b) { a; b; i32.and; i32.and i32.const 0xFFFF; }
native inline u16 ||(u16 a, u16 b) { a; b; i32.or; i32.and i32.const 0xFFFF; }
native inline u16 <(u16 a, u16 b) { a; b; i32.lt_u; i32.and i32.const 0xFFFF; }
native inline u16 >(u16 a, u16 b) { a; b; i32.gt_u; i32.and i32.const 0xFFFF; }
native inline u16 <=(u16 a, u16 b) { a; b; i32.le_u; i32.and i32.const 0xFFFF; }
native inline u16 >=(u16 a, u16 b) { a; b; i32.ge_u; i32.and i32.const 0xFFFF; }
native inline u16 ==(u16 a, u16 b) { a; b; i32.eq; i32.and i32.const 0xFFFF; }
native inline u16 !=(u16 a, u16 b) { a; b; i32.ne; i32.and i32.const 0xFFFF; }
native inline i32 +(i32 a, i32 b) { a; b; i32.add; }
native inline i32 -(i32 a, i32 b) { a; b; i32.sub; }
native inline i32 *(i32 a, i32 b) { a; b; i32.mul; }
native inline i32 /(i32 a, i32 b) { a; b; i32.div_s; }
native inline i32 %(i32 a, i32 b) { a; b; i32.rem_s; }
native inline i32 &(i32 a, i32 b) { a; b; i32.and; }
native inline i32 ^(i32 a, i32 b) { a; b; i32.xor; }
native inline i32 |(i32 a, i32 b) { a; b; i32.or; }
native inline i32 &&(i32 a, i32 b) { a; b; i32.and; }
native inline i32 ||(i32 a, i32 b) { a; b; i32.or; }
native inline i32 <(i32 a, i32 b) { a; b; i32.lt_s; }
native inline i32 >(i32 a, i32 b) { a; b; i32.gt_s; }
native inline i32 <=(i32 a, i32 b) { a; b; i32.le_s; }
native inline i32 >=(i32 a, i32 b) { a; b; i32.ge_s; }
native inline i32 ==(i32 a, i32 b) { a; b; i32.eq; }
native inline i32 !=(i32 a, i32 b) { a; b; i32.ne; }
native inline u32 +(u32 a, u32 b) { a; b; i32.add; }
native inline u32 -(u32 a, u32 b) { a; b; i32.sub; }
native inline u32 *(u32 a, u32 b) { a; b; i32.mul; }
native inline u32 /(u32 a, u32 b) { a; b; i32.div_s; }
native inline u32 %(u32 a, u32 b) { a; b; i32.rem_s; }
native inline u32 &(u32 a, u32 b) { a; b; i32.and; }
native inline u32 ^(u32 a, u32 b) { a; b; i32.xor; }
native inline u32 |(u32 a, u32 b) { a; b; i32.or; }
native inline u32 &&(u32 a, u32 b) { a; b; i32.and; }
native inline u32 ||(u32 a, u32 b) { a; b; i32.or; }
native inline u32 <(u32 a, u32 b) { a; b; i32.lt_u; }
native inline u32 >(u32 a, u32 b) { a; b; i32.gt_u; }
native inline u32 <=(u32 a, u32 b) { a; b; i32.le_u; }
native inline u32 >=(u32 a, u32 b) { a; b; i32.ge_u; }
native inline u32 ==(u32 a, u32 b) { a; b; i32.eq; }
native inline u32 !=(u32 a, u32 b) { a; b; i32.ne; }
native inline i64 +(i64 a, i64 b) { a; b; i64.add; }
native inline i64 -(i64 a, i64 b) { a; b; i64.sub; }
native inline i64 *(i64 a, i64 b) { a; b; i64.mul; }
native inline i64 /(i64 a, i64 b) { a; b; i64.div_s; }
native inline i64 %(i64 a, i64 b) { a; b; i64.rem_s; }
native inline i64 &(i64 a, i64 b) { a; b; i64.and; }
native inline i64 ^(i64 a, i64 b) { a; b; i64.xor; }
native inline i64 |(i64 a, i64 b) { a; b; i64.or; }
native inline i64 &&(i64 a, i64 b) { a; b; i64.and; }
native inline i64 ||(i64 a, i64 b) { a; b; i64.or; }
native inline i64 <(i64 a, i64 b) { a; b; i64.lt_s; }
native inline i64 >(i64 a, i64 b) { a; b; i64.gt_s; }
native inline i64 <=(i64 a, i64 b) { a; b; i64.le_s; }
native inline i64 >=(i64 a, i64 b) { a; b; i64.ge_s; }
native inline i64 ==(i64 a, i64 b) { a; b; i64.eq; }
native inline i64 !=(i64 a, i64 b) { a; b; i64.ne; }
native inline u64 +(u64 a, u64 b) { a; b; i64.add; }
native inline u64 -(u64 a, u64 b) { a; b; i64.sub; }
native inline u64 *(u64 a, u64 b) { a; b; i64.mul; }
native inline u64 /(u64 a, u64 b) { a; b; i64.div_s; }
native inline u64 %(u64 a, u64 b) { a; b; i64.rem_s; }
native inline u64 &(u64 a, u64 b) { a; b; i64.and; }
native inline u64 ^(u64 a, u64 b) { a; b; i64.xor; }
native inline u64 |(u64 a, u64 b) { a; b; i64.or; }
native inline u64 &&(u64 a, u64 b) { a; b; i64.and; }
native inline u64 ||(u64 a, u64 b) { a; b; i64.or; }
native inline u64 <(u64 a, u64 b) { a; b; i64.lt_u; }
native inline u64 >(u64 a, u64 b) { a; b; i64.gt_u; }
native inline u64 <=(u64 a, u64 b) { a; b; i64.le_u; }
native inline u64 >=(u64 a, u64 b) { a; b; i64.ge_u; }
native inline u64 ==(u64 a, u64 b) { a; b; i64.eq; }
native inline u64 !=(u64 a, u64 b) { a; b; i64.ne; }
native inline f32 +(f32 a, f32 b) { a; b; f32.add; }
native inline f32 -(f32 a, f32 b) { a; b; f32.sub; }
native inline f32 *(f32 a, f32 b) { a; b; f32.mul; }
native inline f32 /(f32 a, f32 b) { a; b; f32.div; }
native inline f64 +(f64 a, f64 b) { a; b; f64.add; }
native inline f64 -(f64 a, f64 b) { a; b; f64.sub; }
native inline f64 *(f64 a, f64 b) { a; b; f64.mul; }
native inline f64 /(f64 a, f64 b) { a; b; f64.div; }
// --- Unary numeric operators ---
native inline i8 -( i8 a) { i32.const 0; a; i32.sub; i32.extend8_s; }
native inline i8 ~( i8 a) { i32.const -1; a; i32.xor; i32.extend8_s; }
native inline i8 !( i8 a) { i32.eqz; }
native inline u8 -( u8 a) { i32.const 0; a; i32.sub; i32.and i32.const 0xFF; }
native inline u8 ~( u8 a) { i32.const -1; a; i32.xor; i32.and i32.const 0xFF; }
native inline u8 !( u8 a) { i32.eqz; }
native inline i16 -( i16 a) { i32.const 0; a; i32.sub; i32.extend16_s; }
native inline i16 ~( i16 a) { i32.const -1; a; i32.xor; i32.extend16_s; }
native inline i16 !( i16 a) { i32.eqz; }
native inline u16 -( u16 a) { i32.const 0; a; i32.sub; i32.and i32.const 0xFFFF; }
native inline u16 ~( u16 a) { i32.const -1; a; i32.xor; i32.and i32.const 0xFFFF; }
native inline u16 !( u16 a) { i32.eqz; }
native inline i32 -( i32 a) { i32.const 0; a; i32.sub; }
native inline i32 ~( i32 a) { i32.const -1; a; i32.xor; }
native inline i32 !( i32 a) { i32.eqz; }
native inline u32 -( u32 a) { i32.const 0; a; i32.sub; }
native inline u32 ~( u32 a) { i32.const -1; a; i32.xor; }
native inline u32 !( u32 a) { i32.eqz; }
native inline i64 -( i64 a) { i64.const 0; a; i64.sub; }
native inline i64 ~( i64 a) { i64.const -1; a; i64.xor; }
native inline i64 !( i64 a) { i64.eqz; }
native inline u64 -( u64 a) { i64.const 0; a; i64.sub; }
native inline u64 ~( u64 a) { i64.const -1; a; i64.xor; }
native inline u64 !( u64 a) { i64.eqz; }
native inline f32 -( f32 a) { f32.neg; }
native inline f64 -( f64 a) { f64.neg; }
// --- Pointer arithmetic (+,-) ---
native inline i8 +(i8 a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i8 -(i8 a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i8* +(i8* a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i8* -(i8* a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i8** +(i8** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i8** -(i8** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i8*** +(i8*** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i8*** -(i8*** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i8**** +(i8**** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i8**** -(i8**** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i8***** +(i8***** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i8***** -(i8***** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i8****** +(i8****** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i8****** -(i8****** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u8 +(u8 a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u8 -(u8 a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u8* +(u8* a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u8* -(u8* a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u8** +(u8** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u8** -(u8** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u8*** +(u8*** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u8*** -(u8*** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u8**** +(u8**** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u8**** -(u8**** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u8***** +(u8***** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u8***** -(u8***** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u8****** +(u8****** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u8****** -(u8****** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i16 +(i16 a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i16 -(i16 a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i16* +(i16* a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i16* -(i16* a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i16** +(i16** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i16** -(i16** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i16*** +(i16*** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i16*** -(i16*** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i16**** +(i16**** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i16**** -(i16**** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i16***** +(i16***** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i16***** -(i16***** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i16****** +(i16****** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i16****** -(i16****** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u16 +(u16 a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u16 -(u16 a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u16* +(u16* a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u16* -(u16* a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u16** +(u16** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u16** -(u16** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u16*** +(u16*** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u16*** -(u16*** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u16**** +(u16**** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u16**** -(u16**** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u16***** +(u16***** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u16***** -(u16***** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u16****** +(u16****** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u16****** -(u16****** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i32 +(i32 a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i32 -(i32 a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i32* +(i32* a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i32* -(i32* a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i32** +(i32** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i32** -(i32** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i32*** +(i32*** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i32*** -(i32*** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i32**** +(i32**** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i32**** -(i32**** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i32***** +(i32***** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i32***** -(i32***** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i32****** +(i32****** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i32****** -(i32****** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u32 +(u32 a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u32 -(u32 a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u32* +(u32* a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u32* -(u32* a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u32** +(u32** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u32** -(u32** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u32*** +(u32*** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u32*** -(u32*** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u32**** +(u32**** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u32**** -(u32**** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u32***** +(u32***** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u32***** -(u32***** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u32****** +(u32****** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u32****** -(u32****** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i64 +(i64 a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i64 -(i64 a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i64* +(i64* a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i64* -(i64* a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i64** +(i64** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i64** -(i64** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i64*** +(i64*** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i64*** -(i64*** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i64**** +(i64**** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i64**** -(i64**** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i64***** +(i64***** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i64***** -(i64***** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline i64****** +(i64****** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline i64****** -(i64****** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u64 +(u64 a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u64 -(u64 a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u64* +(u64* a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u64* -(u64* a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u64** +(u64** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u64** -(u64** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u64*** +(u64*** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u64*** -(u64*** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u64**** +(u64**** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u64**** -(u64**** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u64***** +(u64***** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u64***** -(u64***** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline u64****** +(u64****** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline u64****** -(u64****** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline f32 +(f32 a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline f32 -(f32 a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline f32* +(f32* a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline f32* -(f32* a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline f32** +(f32** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline f32** -(f32** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline f32*** +(f32*** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline f32*** -(f32*** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline f32**** +(f32**** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline f32**** -(f32**** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline f32***** +(f32***** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline f32***** -(f32***** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline f32****** +(f32****** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline f32****** -(f32****** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline f64 +(f64 a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline f64 -(f64 a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline f64* +(f64* a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline f64* -(f64* a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline f64** +(f64** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline f64** -(f64** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline f64*** +(f64*** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline f64*** -(f64*** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline f64**** +(f64**** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline f64**** -(f64**** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline f64***** +(f64***** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline f64***** -(f64***** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
native inline f64****** +(f64****** a, i32 b) { a; b; i32.const 4; i32.mul; i32.add; }
native inline f64****** -(f64****** a, i32 b) { a; b; i32.const 4; i32.mul; i32.sub; }
// --- Pointer dereference (*) ---
native inline i8 *( i8* a) { a; i32.load8_s; }
native inline i8* *( i8** a) { a; i32.load; }
native inline i8** *( i8*** a) { a; i32.load; }
native inline i8*** *( i8**** a) { a; i32.load; }
native inline i8**** *( i8***** a) { a; i32.load; }
native inline i8***** *( i8****** a) { a; i32.load; }
native inline u8 *( u8* a) { a; i32.load8_u; }
native inline u8* *( u8** a) { a; i32.load; }
native inline u8** *( u8*** a) { a; i32.load; }
native inline u8*** *( u8**** a) { a; i32.load; }
native inline u8**** *( u8***** a) { a; i32.load; }
native inline u8***** *( u8****** a) { a; i32.load; }
native inline i16 *( i16* a) { a; i32.load16_s; }
native inline i16* *( i16** a) { a; i32.load; }
native inline i16** *( i16*** a) { a; i32.load; }
native inline i16*** *( i16**** a) { a; i32.load; }
native inline i16**** *( i16***** a) { a; i32.load; }
native inline i16***** *( i16****** a) { a; i32.load; }
native inline u16 *( u16* a) { a; i32.load16_u; }
native inline u16* *( u16** a) { a; i32.load; }
native inline u16** *( u16*** a) { a; i32.load; }
native inline u16*** *( u16**** a) { a; i32.load; }
native inline u16**** *( u16***** a) { a; i32.load; }
native inline u16***** *( u16****** a) { a; i32.load; }
native inline i32 *( i32* a) { a; i32.load; }
native inline i32* *( i32** a) { a; i32.load; }
native inline i32** *( i32*** a) { a; i32.load; }
native inline i32*** *( i32**** a) { a; i32.load; }
native inline i32**** *( i32***** a) { a; i32.load; }
native inline i32***** *( i32****** a) { a; i32.load; }
native inline u32 *( u32* a) { a; i32.load; }
native inline u32* *( u32** a) { a; i32.load; }
native inline u32** *( u32*** a) { a; i32.load; }
native inline u32*** *( u32**** a) { a; i32.load; }
native inline u32**** *( u32***** a) { a; i32.load; }
native inline u32***** *( u32****** a) { a; i32.load; }
native inline i64 *( i64* a) { a; i64.load; }
native inline i64* *( i64** a) { a; i32.load; }
native inline i64** *( i64*** a) { a; i32.load; }
native inline i64*** *( i64**** a) { a; i32.load; }
native inline i64**** *( i64***** a) { a; i32.load; }
native inline i64***** *( i64****** a) { a; i32.load; }
native inline u64 *( u64* a) { a; i64.load; }
native inline u64* *( u64** a) { a; i32.load; }
native inline u64** *( u64*** a) { a; i32.load; }
native inline u64*** *( u64**** a) { a; i32.load; }
native inline u64**** *( u64***** a) { a; i32.load; }
native inline u64***** *( u64****** a) { a; i32.load; }
native inline f32 *( f32* a) { a; f32.load; }
native inline f32* *( f32** a) { a; i32.load; }
native inline f32** *( f32*** a) { a; i32.load; }
native inline f32*** *( f32**** a) { a; i32.load; }
native inline f32**** *( f32***** a) { a; i32.load; }
native inline f32***** *( f32****** a) { a; i32.load; }
native inline f64 *( f64* a) { a; f64.load; }
native inline f64* *( f64** a) { a; i32.load; }
native inline f64** *( f64*** a) { a; i32.load; }
native inline f64*** *( f64**** a) { a; i32.load; }
native inline f64**** *( f64***** a) { a; i32.load; }
native inline f64***** *( f64****** a) { a; i32.load; }
// --- All casts ---
native inline i8 cast_i8(i8 a) { a; }
native inline i8 cast_i8(i8 a) { a; }
native inline i8* cast_i8*(i8 a) { a; }
native inline i8** cast_i8**(i8 a) { a; }
native inline i8*** cast_i8***(i8 a) { a; }
native inline i8**** cast_i8****(i8 a) { a; }
native inline i8***** cast_i8*****(i8 a) { a; }
native inline i8****** cast_i8******(i8 a) { a; }
native inline u8 cast_u8(i8 a) { a; }
native inline u8 cast_u8(i8 a) { a; }
native inline u8* cast_u8*(i8 a) { a; }
native inline u8** cast_u8**(i8 a) { a; }
native inline u8*** cast_u8***(i8 a) { a; }
native inline u8**** cast_u8****(i8 a) { a; }
native inline u8***** cast_u8*****(i8 a) { a; }
native inline u8****** cast_u8******(i8 a) { a; }
native inline i16 cast_i16(i8 a) { a; i32.extend_i64_s }
native inline i16 cast_i16(i8 a) { a; i32.extend_i64_s }
native inline i16* cast_i16*(i8 a) { a; }
native inline i16** cast_i16**(i8 a) { a; }
native inline i16*** cast_i16***(i8 a) { a; }
native inline i16**** cast_i16****(i8 a) { a; }
native inline i16***** cast_i16*****(i8 a) { a; }
native inline i16****** cast_i16******(i8 a) { a; }
native inline u16 cast_u16(i8 a) { a; i32.extend_i64_s }
native inline u16 cast_u16(i8 a) { a; i32.extend_i64_s }
native inline u16* cast_u16*(i8 a) { a; }
native inline u16** cast_u16**(i8 a) { a; }
native inline u16*** cast_u16***(i8 a) { a; }
native inline u16**** cast_u16****(i8 a) { a; }
native inline u16***** cast_u16*****(i8 a) { a; }
native inline u16****** cast_u16******(i8 a) { a; }
native inline i32 cast_i32(i8 a) { a; i32.extend_i64_s }
native inline i32 cast_i32(i8 a) { a; i32.extend_i64_s }
native inline i32* cast_i32*(i8 a) { a; }
native inline i32** cast_i32**(i8 a) { a; }
native inline i32*** cast_i32***(i8 a) { a; }
native inline i32**** cast_i32****(i8 a) { a; }
native inline i32***** cast_i32*****(i8 a) { a; }
native inline i32****** cast_i32******(i8 a) { a; }
native inline u32 cast_u32(i8 a) { a; i32.extend_i64_s }
native inline u32 cast_u32(i8 a) { a; i32.extend_i64_s }
native inline u32* cast_u32*(i8 a) { a; }
native inline u32** cast_u32**(i8 a) { a; }
native inline u32*** cast_u32***(i8 a) { a; }
native inline u32**** cast_u32****(i8 a) { a; }
native inline u32***** cast_u32*****(i8 a) { a; }
native inline u32****** cast_u32******(i8 a) { a; }
native inline i64 cast_i64(i8 a) { a; i64.extend_i64_s }
native inline i64 cast_i64(i8 a) { a; i64.extend_i64_s }
native inline i64* cast_i64*(i8 a) { a; }
native inline i64** cast_i64**(i8 a) { a; }
native inline i64*** cast_i64***(i8 a) { a; }
native inline i64**** cast_i64****(i8 a) { a; }
native inline i64***** cast_i64*****(i8 a) { a; }
native inline i64****** cast_i64******(i8 a) { a; }
native inline u64 cast_u64(i8 a) { a; i64.extend_i64_s }
native inline u64 cast_u64(i8 a) { a; i64.extend_i64_s }
native inline u64* cast_u64*(i8 a) { a; }
native inline u64** cast_u64**(i8 a) { a; }
native inline u64*** cast_u64***(i8 a) { a; }
native inline u64**** cast_u64****(i8 a) { a; }
native inline u64***** cast_u64*****(i8 a) { a; }
native inline u64****** cast_u64******(i8 a) { a; }
native inline f32 cast_f32(i8 a) { a; f32.convert_i32_s }
native inline f32 cast_f32(i8 a) { a; f32.convert_i32_s }
native inline f32* cast_f32*(i8 a) { a; }
native inline f32** cast_f32**(i8 a) { a; }
native inline f32*** cast_f32***(i8 a) { a; }
native inline f32**** cast_f32****(i8 a) { a; }
native inline f32***** cast_f32*****(i8 a) { a; }
native inline f32****** cast_f32******(i8 a) { a; }
native inline f64 cast_f64(i8 a) { a; f64.convert_i32_s }
native inline f64 cast_f64(i8 a) { a; f64.convert_i32_s }
native inline f64* cast_f64*(i8 a) { a; }
native inline f64** cast_f64**(i8 a) { a; }
native inline f64*** cast_f64***(i8 a) { a; }
native inline f64**** cast_f64****(i8 a) { a; }
native inline f64***** cast_f64*****(i8 a) { a; }
native inline f64****** cast_f64******(i8 a) { a; }
native inline i8 cast_i8(i8* a) { i32.extend8_s }
native inline i8 cast_i8(i8* a) { i32.extend8_s }
native inline i8* cast_i8*(i8* a) { a; }
native inline i8** cast_i8**(i8* a) { a; }
native inline i8*** cast_i8***(i8* a) { a; }
native inline i8**** cast_i8****(i8* a) { a; }
native inline i8***** cast_i8*****(i8* a) { a; }
native inline i8****** cast_i8******(i8* a) { a; }
native inline u8 cast_u8(i8* a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(i8* a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(i8* a) { a; }
native inline u8** cast_u8**(i8* a) { a; }
native inline u8*** cast_u8***(i8* a) { a; }
native inline u8**** cast_u8****(i8* a) { a; }
native inline u8***** cast_u8*****(i8* a) { a; }
native inline u8****** cast_u8******(i8* a) { a; }
native inline i16 cast_i16(i8* a) { i32.extend16_s }
native inline i16 cast_i16(i8* a) { i32.extend16_s }
native inline i16* cast_i16*(i8* a) { a; }
native inline i16** cast_i16**(i8* a) { a; }
native inline i16*** cast_i16***(i8* a) { a; }
native inline i16**** cast_i16****(i8* a) { a; }
native inline i16***** cast_i16*****(i8* a) { a; }
native inline i16****** cast_i16******(i8* a) { a; }
native inline u16 cast_u16(i8* a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(i8* a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(i8* a) { a; }
native inline u16** cast_u16**(i8* a) { a; }
native inline u16*** cast_u16***(i8* a) { a; }
native inline u16**** cast_u16****(i8* a) { a; }
native inline u16***** cast_u16*****(i8* a) { a; }
native inline u16****** cast_u16******(i8* a) { a; }
native inline i32 cast_i32(i8* a) { a; }
native inline i32 cast_i32(i8* a) { a; }
native inline i32* cast_i32*(i8* a) { a; }
native inline i32** cast_i32**(i8* a) { a; }
native inline i32*** cast_i32***(i8* a) { a; }
native inline i32**** cast_i32****(i8* a) { a; }
native inline i32***** cast_i32*****(i8* a) { a; }
native inline i32****** cast_i32******(i8* a) { a; }
native inline u32 cast_u32(i8* a) { a; }
native inline u32 cast_u32(i8* a) { a; }
native inline u32* cast_u32*(i8* a) { a; }
native inline u32** cast_u32**(i8* a) { a; }
native inline u32*** cast_u32***(i8* a) { a; }
native inline u32**** cast_u32****(i8* a) { a; }
native inline u32***** cast_u32*****(i8* a) { a; }
native inline u32****** cast_u32******(i8* a) { a; }
native inline i64 cast_i64(i8* a) { a; i64.extend_i32_s }
native inline i64 cast_i64(i8* a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(i8* a) { a; }
native inline i64** cast_i64**(i8* a) { a; }
native inline i64*** cast_i64***(i8* a) { a; }
native inline i64**** cast_i64****(i8* a) { a; }
native inline i64***** cast_i64*****(i8* a) { a; }
native inline i64****** cast_i64******(i8* a) { a; }
native inline u64 cast_u64(i8* a) { a; i64.extend_i32_u }
native inline u64 cast_u64(i8* a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(i8* a) { a; }
native inline u64** cast_u64**(i8* a) { a; }
native inline u64*** cast_u64***(i8* a) { a; }
native inline u64**** cast_u64****(i8* a) { a; }
native inline u64***** cast_u64*****(i8* a) { a; }
native inline u64****** cast_u64******(i8* a) { a; }
native inline f32 cast_f32(i8* a) { a; }
native inline f32 cast_f32(i8* a) { a; }
native inline f32* cast_f32*(i8* a) { a; }
native inline f32** cast_f32**(i8* a) { a; }
native inline f32*** cast_f32***(i8* a) { a; }
native inline f32**** cast_f32****(i8* a) { a; }
native inline f32***** cast_f32*****(i8* a) { a; }
native inline f32****** cast_f32******(i8* a) { a; }
native inline f64 cast_f64(i8* a) { a; i64.extend_i32_u }
native inline f64 cast_f64(i8* a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(i8* a) { a; }
native inline f64** cast_f64**(i8* a) { a; }
native inline f64*** cast_f64***(i8* a) { a; }
native inline f64**** cast_f64****(i8* a) { a; }
native inline f64***** cast_f64*****(i8* a) { a; }
native inline f64****** cast_f64******(i8* a) { a; }
native inline i8 cast_i8(i8** a) { i32.extend8_s }
native inline i8 cast_i8(i8** a) { i32.extend8_s }
native inline i8* cast_i8*(i8** a) { a; }
native inline i8** cast_i8**(i8** a) { a; }
native inline i8*** cast_i8***(i8** a) { a; }
native inline i8**** cast_i8****(i8** a) { a; }
native inline i8***** cast_i8*****(i8** a) { a; }
native inline i8****** cast_i8******(i8** a) { a; }
native inline u8 cast_u8(i8** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(i8** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(i8** a) { a; }
native inline u8** cast_u8**(i8** a) { a; }
native inline u8*** cast_u8***(i8** a) { a; }
native inline u8**** cast_u8****(i8** a) { a; }
native inline u8***** cast_u8*****(i8** a) { a; }
native inline u8****** cast_u8******(i8** a) { a; }
native inline i16 cast_i16(i8** a) { i32.extend16_s }
native inline i16 cast_i16(i8** a) { i32.extend16_s }
native inline i16* cast_i16*(i8** a) { a; }
native inline i16** cast_i16**(i8** a) { a; }
native inline i16*** cast_i16***(i8** a) { a; }
native inline i16**** cast_i16****(i8** a) { a; }
native inline i16***** cast_i16*****(i8** a) { a; }
native inline i16****** cast_i16******(i8** a) { a; }
native inline u16 cast_u16(i8** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(i8** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(i8** a) { a; }
native inline u16** cast_u16**(i8** a) { a; }
native inline u16*** cast_u16***(i8** a) { a; }
native inline u16**** cast_u16****(i8** a) { a; }
native inline u16***** cast_u16*****(i8** a) { a; }
native inline u16****** cast_u16******(i8** a) { a; }
native inline i32 cast_i32(i8** a) { a; }
native inline i32 cast_i32(i8** a) { a; }
native inline i32* cast_i32*(i8** a) { a; }
native inline i32** cast_i32**(i8** a) { a; }
native inline i32*** cast_i32***(i8** a) { a; }
native inline i32**** cast_i32****(i8** a) { a; }
native inline i32***** cast_i32*****(i8** a) { a; }
native inline i32****** cast_i32******(i8** a) { a; }
native inline u32 cast_u32(i8** a) { a; }
native inline u32 cast_u32(i8** a) { a; }
native inline u32* cast_u32*(i8** a) { a; }
native inline u32** cast_u32**(i8** a) { a; }
native inline u32*** cast_u32***(i8** a) { a; }
native inline u32**** cast_u32****(i8** a) { a; }
native inline u32***** cast_u32*****(i8** a) { a; }
native inline u32****** cast_u32******(i8** a) { a; }
native inline i64 cast_i64(i8** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(i8** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(i8** a) { a; }
native inline i64** cast_i64**(i8** a) { a; }
native inline i64*** cast_i64***(i8** a) { a; }
native inline i64**** cast_i64****(i8** a) { a; }
native inline i64***** cast_i64*****(i8** a) { a; }
native inline i64****** cast_i64******(i8** a) { a; }
native inline u64 cast_u64(i8** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(i8** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(i8** a) { a; }
native inline u64** cast_u64**(i8** a) { a; }
native inline u64*** cast_u64***(i8** a) { a; }
native inline u64**** cast_u64****(i8** a) { a; }
native inline u64***** cast_u64*****(i8** a) { a; }
native inline u64****** cast_u64******(i8** a) { a; }
native inline f32 cast_f32(i8** a) { a; }
native inline f32 cast_f32(i8** a) { a; }
native inline f32* cast_f32*(i8** a) { a; }
native inline f32** cast_f32**(i8** a) { a; }
native inline f32*** cast_f32***(i8** a) { a; }
native inline f32**** cast_f32****(i8** a) { a; }
native inline f32***** cast_f32*****(i8** a) { a; }
native inline f32****** cast_f32******(i8** a) { a; }
native inline f64 cast_f64(i8** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(i8** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(i8** a) { a; }
native inline f64** cast_f64**(i8** a) { a; }
native inline f64*** cast_f64***(i8** a) { a; }
native inline f64**** cast_f64****(i8** a) { a; }
native inline f64***** cast_f64*****(i8** a) { a; }
native inline f64****** cast_f64******(i8** a) { a; }
native inline i8 cast_i8(i8*** a) { i32.extend8_s }
native inline i8 cast_i8(i8*** a) { i32.extend8_s }
native inline i8* cast_i8*(i8*** a) { a; }
native inline i8** cast_i8**(i8*** a) { a; }
native inline i8*** cast_i8***(i8*** a) { a; }
native inline i8**** cast_i8****(i8*** a) { a; }
native inline i8***** cast_i8*****(i8*** a) { a; }
native inline i8****** cast_i8******(i8*** a) { a; }
native inline u8 cast_u8(i8*** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(i8*** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(i8*** a) { a; }
native inline u8** cast_u8**(i8*** a) { a; }
native inline u8*** cast_u8***(i8*** a) { a; }
native inline u8**** cast_u8****(i8*** a) { a; }
native inline u8***** cast_u8*****(i8*** a) { a; }
native inline u8****** cast_u8******(i8*** a) { a; }
native inline i16 cast_i16(i8*** a) { i32.extend16_s }
native inline i16 cast_i16(i8*** a) { i32.extend16_s }
native inline i16* cast_i16*(i8*** a) { a; }
native inline i16** cast_i16**(i8*** a) { a; }
native inline i16*** cast_i16***(i8*** a) { a; }
native inline i16**** cast_i16****(i8*** a) { a; }
native inline i16***** cast_i16*****(i8*** a) { a; }
native inline i16****** cast_i16******(i8*** a) { a; }
native inline u16 cast_u16(i8*** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(i8*** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(i8*** a) { a; }
native inline u16** cast_u16**(i8*** a) { a; }
native inline u16*** cast_u16***(i8*** a) { a; }
native inline u16**** cast_u16****(i8*** a) { a; }
native inline u16***** cast_u16*****(i8*** a) { a; }
native inline u16****** cast_u16******(i8*** a) { a; }
native inline i32 cast_i32(i8*** a) { a; }
native inline i32 cast_i32(i8*** a) { a; }
native inline i32* cast_i32*(i8*** a) { a; }
native inline i32** cast_i32**(i8*** a) { a; }
native inline i32*** cast_i32***(i8*** a) { a; }
native inline i32**** cast_i32****(i8*** a) { a; }
native inline i32***** cast_i32*****(i8*** a) { a; }
native inline i32****** cast_i32******(i8*** a) { a; }
native inline u32 cast_u32(i8*** a) { a; }
native inline u32 cast_u32(i8*** a) { a; }
native inline u32* cast_u32*(i8*** a) { a; }
native inline u32** cast_u32**(i8*** a) { a; }
native inline u32*** cast_u32***(i8*** a) { a; }
native inline u32**** cast_u32****(i8*** a) { a; }
native inline u32***** cast_u32*****(i8*** a) { a; }
native inline u32****** cast_u32******(i8*** a) { a; }
native inline i64 cast_i64(i8*** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(i8*** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(i8*** a) { a; }
native inline i64** cast_i64**(i8*** a) { a; }
native inline i64*** cast_i64***(i8*** a) { a; }
native inline i64**** cast_i64****(i8*** a) { a; }
native inline i64***** cast_i64*****(i8*** a) { a; }
native inline i64****** cast_i64******(i8*** a) { a; }
native inline u64 cast_u64(i8*** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(i8*** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(i8*** a) { a; }
native inline u64** cast_u64**(i8*** a) { a; }
native inline u64*** cast_u64***(i8*** a) { a; }
native inline u64**** cast_u64****(i8*** a) { a; }
native inline u64***** cast_u64*****(i8*** a) { a; }
native inline u64****** cast_u64******(i8*** a) { a; }
native inline f32 cast_f32(i8*** a) { a; }
native inline f32 cast_f32(i8*** a) { a; }
native inline f32* cast_f32*(i8*** a) { a; }
native inline f32** cast_f32**(i8*** a) { a; }
native inline f32*** cast_f32***(i8*** a) { a; }
native inline f32**** cast_f32****(i8*** a) { a; }
native inline f32***** cast_f32*****(i8*** a) { a; }
native inline f32****** cast_f32******(i8*** a) { a; }
native inline f64 cast_f64(i8*** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(i8*** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(i8*** a) { a; }
native inline f64** cast_f64**(i8*** a) { a; }
native inline f64*** cast_f64***(i8*** a) { a; }
native inline f64**** cast_f64****(i8*** a) { a; }
native inline f64***** cast_f64*****(i8*** a) { a; }
native inline f64****** cast_f64******(i8*** a) { a; }
native inline i8 cast_i8(i8**** a) { i32.extend8_s }
native inline i8 cast_i8(i8**** a) { i32.extend8_s }
native inline i8* cast_i8*(i8**** a) { a; }
native inline i8** cast_i8**(i8**** a) { a; }
native inline i8*** cast_i8***(i8**** a) { a; }
native inline i8**** cast_i8****(i8**** a) { a; }
native inline i8***** cast_i8*****(i8**** a) { a; }
native inline i8****** cast_i8******(i8**** a) { a; }
native inline u8 cast_u8(i8**** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(i8**** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(i8**** a) { a; }
native inline u8** cast_u8**(i8**** a) { a; }
native inline u8*** cast_u8***(i8**** a) { a; }
native inline u8**** cast_u8****(i8**** a) { a; }
native inline u8***** cast_u8*****(i8**** a) { a; }
native inline u8****** cast_u8******(i8**** a) { a; }
native inline i16 cast_i16(i8**** a) { i32.extend16_s }
native inline i16 cast_i16(i8**** a) { i32.extend16_s }
native inline i16* cast_i16*(i8**** a) { a; }
native inline i16** cast_i16**(i8**** a) { a; }
native inline i16*** cast_i16***(i8**** a) { a; }
native inline i16**** cast_i16****(i8**** a) { a; }
native inline i16***** cast_i16*****(i8**** a) { a; }
native inline i16****** cast_i16******(i8**** a) { a; }
native inline u16 cast_u16(i8**** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(i8**** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(i8**** a) { a; }
native inline u16** cast_u16**(i8**** a) { a; }
native inline u16*** cast_u16***(i8**** a) { a; }
native inline u16**** cast_u16****(i8**** a) { a; }
native inline u16***** cast_u16*****(i8**** a) { a; }
native inline u16****** cast_u16******(i8**** a) { a; }
native inline i32 cast_i32(i8**** a) { a; }
native inline i32 cast_i32(i8**** a) { a; }
native inline i32* cast_i32*(i8**** a) { a; }
native inline i32** cast_i32**(i8**** a) { a; }
native inline i32*** cast_i32***(i8**** a) { a; }
native inline i32**** cast_i32****(i8**** a) { a; }
native inline i32***** cast_i32*****(i8**** a) { a; }
native inline i32****** cast_i32******(i8**** a) { a; }
native inline u32 cast_u32(i8**** a) { a; }
native inline u32 cast_u32(i8**** a) { a; }
native inline u32* cast_u32*(i8**** a) { a; }
native inline u32** cast_u32**(i8**** a) { a; }
native inline u32*** cast_u32***(i8**** a) { a; }
native inline u32**** cast_u32****(i8**** a) { a; }
native inline u32***** cast_u32*****(i8**** a) { a; }
native inline u32****** cast_u32******(i8**** a) { a; }
native inline i64 cast_i64(i8**** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(i8**** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(i8**** a) { a; }
native inline i64** cast_i64**(i8**** a) { a; }
native inline i64*** cast_i64***(i8**** a) { a; }
native inline i64**** cast_i64****(i8**** a) { a; }
native inline i64***** cast_i64*****(i8**** a) { a; }
native inline i64****** cast_i64******(i8**** a) { a; }
native inline u64 cast_u64(i8**** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(i8**** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(i8**** a) { a; }
native inline u64** cast_u64**(i8**** a) { a; }
native inline u64*** cast_u64***(i8**** a) { a; }
native inline u64**** cast_u64****(i8**** a) { a; }
native inline u64***** cast_u64*****(i8**** a) { a; }
native inline u64****** cast_u64******(i8**** a) { a; }
native inline f32 cast_f32(i8**** a) { a; }
native inline f32 cast_f32(i8**** a) { a; }
native inline f32* cast_f32*(i8**** a) { a; }
native inline f32** cast_f32**(i8**** a) { a; }
native inline f32*** cast_f32***(i8**** a) { a; }
native inline f32**** cast_f32****(i8**** a) { a; }
native inline f32***** cast_f32*****(i8**** a) { a; }
native inline f32****** cast_f32******(i8**** a) { a; }
native inline f64 cast_f64(i8**** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(i8**** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(i8**** a) { a; }
native inline f64** cast_f64**(i8**** a) { a; }
native inline f64*** cast_f64***(i8**** a) { a; }
native inline f64**** cast_f64****(i8**** a) { a; }
native inline f64***** cast_f64*****(i8**** a) { a; }
native inline f64****** cast_f64******(i8**** a) { a; }
native inline i8 cast_i8(i8***** a) { i32.extend8_s }
native inline i8 cast_i8(i8***** a) { i32.extend8_s }
native inline i8* cast_i8*(i8***** a) { a; }
native inline i8** cast_i8**(i8***** a) { a; }
native inline i8*** cast_i8***(i8***** a) { a; }
native inline i8**** cast_i8****(i8***** a) { a; }
native inline i8***** cast_i8*****(i8***** a) { a; }
native inline i8****** cast_i8******(i8***** a) { a; }
native inline u8 cast_u8(i8***** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(i8***** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(i8***** a) { a; }
native inline u8** cast_u8**(i8***** a) { a; }
native inline u8*** cast_u8***(i8***** a) { a; }
native inline u8**** cast_u8****(i8***** a) { a; }
native inline u8***** cast_u8*****(i8***** a) { a; }
native inline u8****** cast_u8******(i8***** a) { a; }
native inline i16 cast_i16(i8***** a) { i32.extend16_s }
native inline i16 cast_i16(i8***** a) { i32.extend16_s }
native inline i16* cast_i16*(i8***** a) { a; }
native inline i16** cast_i16**(i8***** a) { a; }
native inline i16*** cast_i16***(i8***** a) { a; }
native inline i16**** cast_i16****(i8***** a) { a; }
native inline i16***** cast_i16*****(i8***** a) { a; }
native inline i16****** cast_i16******(i8***** a) { a; }
native inline u16 cast_u16(i8***** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(i8***** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(i8***** a) { a; }
native inline u16** cast_u16**(i8***** a) { a; }
native inline u16*** cast_u16***(i8***** a) { a; }
native inline u16**** cast_u16****(i8***** a) { a; }
native inline u16***** cast_u16*****(i8***** a) { a; }
native inline u16****** cast_u16******(i8***** a) { a; }
native inline i32 cast_i32(i8***** a) { a; }
native inline i32 cast_i32(i8***** a) { a; }
native inline i32* cast_i32*(i8***** a) { a; }
native inline i32** cast_i32**(i8***** a) { a; }
native inline i32*** cast_i32***(i8***** a) { a; }
native inline i32**** cast_i32****(i8***** a) { a; }
native inline i32***** cast_i32*****(i8***** a) { a; }
native inline i32****** cast_i32******(i8***** a) { a; }
native inline u32 cast_u32(i8***** a) { a; }
native inline u32 cast_u32(i8***** a) { a; }
native inline u32* cast_u32*(i8***** a) { a; }
native inline u32** cast_u32**(i8***** a) { a; }
native inline u32*** cast_u32***(i8***** a) { a; }
native inline u32**** cast_u32****(i8***** a) { a; }
native inline u32***** cast_u32*****(i8***** a) { a; }
native inline u32****** cast_u32******(i8***** a) { a; }
native inline i64 cast_i64(i8***** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(i8***** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(i8***** a) { a; }
native inline i64** cast_i64**(i8***** a) { a; }
native inline i64*** cast_i64***(i8***** a) { a; }
native inline i64**** cast_i64****(i8***** a) { a; }
native inline i64***** cast_i64*****(i8***** a) { a; }
native inline i64****** cast_i64******(i8***** a) { a; }
native inline u64 cast_u64(i8***** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(i8***** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(i8***** a) { a; }
native inline u64** cast_u64**(i8***** a) { a; }
native inline u64*** cast_u64***(i8***** a) { a; }
native inline u64**** cast_u64****(i8***** a) { a; }
native inline u64***** cast_u64*****(i8***** a) { a; }
native inline u64****** cast_u64******(i8***** a) { a; }
native inline f32 cast_f32(i8***** a) { a; }
native inline f32 cast_f32(i8***** a) { a; }
native inline f32* cast_f32*(i8***** a) { a; }
native inline f32** cast_f32**(i8***** a) { a; }
native inline f32*** cast_f32***(i8***** a) { a; }
native inline f32**** cast_f32****(i8***** a) { a; }
native inline f32***** cast_f32*****(i8***** a) { a; }
native inline f32****** cast_f32******(i8***** a) { a; }
native inline f64 cast_f64(i8***** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(i8***** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(i8***** a) { a; }
native inline f64** cast_f64**(i8***** a) { a; }
native inline f64*** cast_f64***(i8***** a) { a; }
native inline f64**** cast_f64****(i8***** a) { a; }
native inline f64***** cast_f64*****(i8***** a) { a; }
native inline f64****** cast_f64******(i8***** a) { a; }
native inline i8 cast_i8(i8****** a) { i32.extend8_s }
native inline i8 cast_i8(i8****** a) { i32.extend8_s }
native inline i8* cast_i8*(i8****** a) { a; }
native inline i8** cast_i8**(i8****** a) { a; }
native inline i8*** cast_i8***(i8****** a) { a; }
native inline i8**** cast_i8****(i8****** a) { a; }
native inline i8***** cast_i8*****(i8****** a) { a; }
native inline i8****** cast_i8******(i8****** a) { a; }
native inline u8 cast_u8(i8****** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(i8****** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(i8****** a) { a; }
native inline u8** cast_u8**(i8****** a) { a; }
native inline u8*** cast_u8***(i8****** a) { a; }
native inline u8**** cast_u8****(i8****** a) { a; }
native inline u8***** cast_u8*****(i8****** a) { a; }
native inline u8****** cast_u8******(i8****** a) { a; }
native inline i16 cast_i16(i8****** a) { i32.extend16_s }
native inline i16 cast_i16(i8****** a) { i32.extend16_s }
native inline i16* cast_i16*(i8****** a) { a; }
native inline i16** cast_i16**(i8****** a) { a; }
native inline i16*** cast_i16***(i8****** a) { a; }
native inline i16**** cast_i16****(i8****** a) { a; }
native inline i16***** cast_i16*****(i8****** a) { a; }
native inline i16****** cast_i16******(i8****** a) { a; }
native inline u16 cast_u16(i8****** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(i8****** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(i8****** a) { a; }
native inline u16** cast_u16**(i8****** a) { a; }
native inline u16*** cast_u16***(i8****** a) { a; }
native inline u16**** cast_u16****(i8****** a) { a; }
native inline u16***** cast_u16*****(i8****** a) { a; }
native inline u16****** cast_u16******(i8****** a) { a; }
native inline i32 cast_i32(i8****** a) { a; }
native inline i32 cast_i32(i8****** a) { a; }
native inline i32* cast_i32*(i8****** a) { a; }
native inline i32** cast_i32**(i8****** a) { a; }
native inline i32*** cast_i32***(i8****** a) { a; }
native inline i32**** cast_i32****(i8****** a) { a; }
native inline i32***** cast_i32*****(i8****** a) { a; }
native inline i32****** cast_i32******(i8****** a) { a; }
native inline u32 cast_u32(i8****** a) { a; }
native inline u32 cast_u32(i8****** a) { a; }
native inline u32* cast_u32*(i8****** a) { a; }
native inline u32** cast_u32**(i8****** a) { a; }
native inline u32*** cast_u32***(i8****** a) { a; }
native inline u32**** cast_u32****(i8****** a) { a; }
native inline u32***** cast_u32*****(i8****** a) { a; }
native inline u32****** cast_u32******(i8****** a) { a; }
native inline i64 cast_i64(i8****** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(i8****** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(i8****** a) { a; }
native inline i64** cast_i64**(i8****** a) { a; }
native inline i64*** cast_i64***(i8****** a) { a; }
native inline i64**** cast_i64****(i8****** a) { a; }
native inline i64***** cast_i64*****(i8****** a) { a; }
native inline i64****** cast_i64******(i8****** a) { a; }
native inline u64 cast_u64(i8****** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(i8****** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(i8****** a) { a; }
native inline u64** cast_u64**(i8****** a) { a; }
native inline u64*** cast_u64***(i8****** a) { a; }
native inline u64**** cast_u64****(i8****** a) { a; }
native inline u64***** cast_u64*****(i8****** a) { a; }
native inline u64****** cast_u64******(i8****** a) { a; }
native inline f32 cast_f32(i8****** a) { a; }
native inline f32 cast_f32(i8****** a) { a; }
native inline f32* cast_f32*(i8****** a) { a; }
native inline f32** cast_f32**(i8****** a) { a; }
native inline f32*** cast_f32***(i8****** a) { a; }
native inline f32**** cast_f32****(i8****** a) { a; }
native inline f32***** cast_f32*****(i8****** a) { a; }
native inline f32****** cast_f32******(i8****** a) { a; }
native inline f64 cast_f64(i8****** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(i8****** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(i8****** a) { a; }
native inline f64** cast_f64**(i8****** a) { a; }
native inline f64*** cast_f64***(i8****** a) { a; }
native inline f64**** cast_f64****(i8****** a) { a; }
native inline f64***** cast_f64*****(i8****** a) { a; }
native inline f64****** cast_f64******(i8****** a) { a; }
native inline i8 cast_i8(u8 a) { a; }
native inline i8 cast_i8(u8 a) { a; }
native inline i8* cast_i8*(u8 a) { a; }
native inline i8** cast_i8**(u8 a) { a; }
native inline i8*** cast_i8***(u8 a) { a; }
native inline i8**** cast_i8****(u8 a) { a; }
native inline i8***** cast_i8*****(u8 a) { a; }
native inline i8****** cast_i8******(u8 a) { a; }
native inline u8 cast_u8(u8 a) { a; }
native inline u8 cast_u8(u8 a) { a; }
native inline u8* cast_u8*(u8 a) { a; }
native inline u8** cast_u8**(u8 a) { a; }
native inline u8*** cast_u8***(u8 a) { a; }
native inline u8**** cast_u8****(u8 a) { a; }
native inline u8***** cast_u8*****(u8 a) { a; }
native inline u8****** cast_u8******(u8 a) { a; }
native inline i16 cast_i16(u8 a) { a; i32.extend_i64_u }
native inline i16 cast_i16(u8 a) { a; i32.extend_i64_u }
native inline i16* cast_i16*(u8 a) { a; }
native inline i16** cast_i16**(u8 a) { a; }
native inline i16*** cast_i16***(u8 a) { a; }
native inline i16**** cast_i16****(u8 a) { a; }
native inline i16***** cast_i16*****(u8 a) { a; }
native inline i16****** cast_i16******(u8 a) { a; }
native inline u16 cast_u16(u8 a) { a; i32.extend_i64_u }
native inline u16 cast_u16(u8 a) { a; i32.extend_i64_u }
native inline u16* cast_u16*(u8 a) { a; }
native inline u16** cast_u16**(u8 a) { a; }
native inline u16*** cast_u16***(u8 a) { a; }
native inline u16**** cast_u16****(u8 a) { a; }
native inline u16***** cast_u16*****(u8 a) { a; }
native inline u16****** cast_u16******(u8 a) { a; }
native inline i32 cast_i32(u8 a) { a; i32.extend_i64_u }
native inline i32 cast_i32(u8 a) { a; i32.extend_i64_u }
native inline i32* cast_i32*(u8 a) { a; }
native inline i32** cast_i32**(u8 a) { a; }
native inline i32*** cast_i32***(u8 a) { a; }
native inline i32**** cast_i32****(u8 a) { a; }
native inline i32***** cast_i32*****(u8 a) { a; }
native inline i32****** cast_i32******(u8 a) { a; }
native inline u32 cast_u32(u8 a) { a; i32.extend_i64_u }
native inline u32 cast_u32(u8 a) { a; i32.extend_i64_u }
native inline u32* cast_u32*(u8 a) { a; }
native inline u32** cast_u32**(u8 a) { a; }
native inline u32*** cast_u32***(u8 a) { a; }
native inline u32**** cast_u32****(u8 a) { a; }
native inline u32***** cast_u32*****(u8 a) { a; }
native inline u32****** cast_u32******(u8 a) { a; }
native inline i64 cast_i64(u8 a) { a; i64.extend_i64_u }
native inline i64 cast_i64(u8 a) { a; i64.extend_i64_u }
native inline i64* cast_i64*(u8 a) { a; }
native inline i64** cast_i64**(u8 a) { a; }
native inline i64*** cast_i64***(u8 a) { a; }
native inline i64**** cast_i64****(u8 a) { a; }
native inline i64***** cast_i64*****(u8 a) { a; }
native inline i64****** cast_i64******(u8 a) { a; }
native inline u64 cast_u64(u8 a) { a; i64.extend_i64_u }
native inline u64 cast_u64(u8 a) { a; i64.extend_i64_u }
native inline u64* cast_u64*(u8 a) { a; }
native inline u64** cast_u64**(u8 a) { a; }
native inline u64*** cast_u64***(u8 a) { a; }
native inline u64**** cast_u64****(u8 a) { a; }
native inline u64***** cast_u64*****(u8 a) { a; }
native inline u64****** cast_u64******(u8 a) { a; }
native inline f32 cast_f32(u8 a) { a; f32.convert_i32_u }
native inline f32 cast_f32(u8 a) { a; f32.convert_i32_u }
native inline f32* cast_f32*(u8 a) { a; }
native inline f32** cast_f32**(u8 a) { a; }
native inline f32*** cast_f32***(u8 a) { a; }
native inline f32**** cast_f32****(u8 a) { a; }
native inline f32***** cast_f32*****(u8 a) { a; }
native inline f32****** cast_f32******(u8 a) { a; }
native inline f64 cast_f64(u8 a) { a; f64.convert_i32_u }
native inline f64 cast_f64(u8 a) { a; f64.convert_i32_u }
native inline f64* cast_f64*(u8 a) { a; }
native inline f64** cast_f64**(u8 a) { a; }
native inline f64*** cast_f64***(u8 a) { a; }
native inline f64**** cast_f64****(u8 a) { a; }
native inline f64***** cast_f64*****(u8 a) { a; }
native inline f64****** cast_f64******(u8 a) { a; }
native inline i8 cast_i8(u8* a) { i32.extend8_s }
native inline i8 cast_i8(u8* a) { i32.extend8_s }
native inline i8* cast_i8*(u8* a) { a; }
native inline i8** cast_i8**(u8* a) { a; }
native inline i8*** cast_i8***(u8* a) { a; }
native inline i8**** cast_i8****(u8* a) { a; }
native inline i8***** cast_i8*****(u8* a) { a; }
native inline i8****** cast_i8******(u8* a) { a; }
native inline u8 cast_u8(u8* a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(u8* a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(u8* a) { a; }
native inline u8** cast_u8**(u8* a) { a; }
native inline u8*** cast_u8***(u8* a) { a; }
native inline u8**** cast_u8****(u8* a) { a; }
native inline u8***** cast_u8*****(u8* a) { a; }
native inline u8****** cast_u8******(u8* a) { a; }
native inline i16 cast_i16(u8* a) { i32.extend16_s }
native inline i16 cast_i16(u8* a) { i32.extend16_s }
native inline i16* cast_i16*(u8* a) { a; }
native inline i16** cast_i16**(u8* a) { a; }
native inline i16*** cast_i16***(u8* a) { a; }
native inline i16**** cast_i16****(u8* a) { a; }
native inline i16***** cast_i16*****(u8* a) { a; }
native inline i16****** cast_i16******(u8* a) { a; }
native inline u16 cast_u16(u8* a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u8* a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u8* a) { a; }
native inline u16** cast_u16**(u8* a) { a; }
native inline u16*** cast_u16***(u8* a) { a; }
native inline u16**** cast_u16****(u8* a) { a; }
native inline u16***** cast_u16*****(u8* a) { a; }
native inline u16****** cast_u16******(u8* a) { a; }
native inline i32 cast_i32(u8* a) { a; }
native inline i32 cast_i32(u8* a) { a; }
native inline i32* cast_i32*(u8* a) { a; }
native inline i32** cast_i32**(u8* a) { a; }
native inline i32*** cast_i32***(u8* a) { a; }
native inline i32**** cast_i32****(u8* a) { a; }
native inline i32***** cast_i32*****(u8* a) { a; }
native inline i32****** cast_i32******(u8* a) { a; }
native inline u32 cast_u32(u8* a) { a; }
native inline u32 cast_u32(u8* a) { a; }
native inline u32* cast_u32*(u8* a) { a; }
native inline u32** cast_u32**(u8* a) { a; }
native inline u32*** cast_u32***(u8* a) { a; }
native inline u32**** cast_u32****(u8* a) { a; }
native inline u32***** cast_u32*****(u8* a) { a; }
native inline u32****** cast_u32******(u8* a) { a; }
native inline i64 cast_i64(u8* a) { a; i64.extend_i32_s }
native inline i64 cast_i64(u8* a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(u8* a) { a; }
native inline i64** cast_i64**(u8* a) { a; }
native inline i64*** cast_i64***(u8* a) { a; }
native inline i64**** cast_i64****(u8* a) { a; }
native inline i64***** cast_i64*****(u8* a) { a; }
native inline i64****** cast_i64******(u8* a) { a; }
native inline u64 cast_u64(u8* a) { a; i64.extend_i32_u }
native inline u64 cast_u64(u8* a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(u8* a) { a; }
native inline u64** cast_u64**(u8* a) { a; }
native inline u64*** cast_u64***(u8* a) { a; }
native inline u64**** cast_u64****(u8* a) { a; }
native inline u64***** cast_u64*****(u8* a) { a; }
native inline u64****** cast_u64******(u8* a) { a; }
native inline f32 cast_f32(u8* a) { a; }
native inline f32 cast_f32(u8* a) { a; }
native inline f32* cast_f32*(u8* a) { a; }
native inline f32** cast_f32**(u8* a) { a; }
native inline f32*** cast_f32***(u8* a) { a; }
native inline f32**** cast_f32****(u8* a) { a; }
native inline f32***** cast_f32*****(u8* a) { a; }
native inline f32****** cast_f32******(u8* a) { a; }
native inline f64 cast_f64(u8* a) { a; i64.extend_i32_u }
native inline f64 cast_f64(u8* a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(u8* a) { a; }
native inline f64** cast_f64**(u8* a) { a; }
native inline f64*** cast_f64***(u8* a) { a; }
native inline f64**** cast_f64****(u8* a) { a; }
native inline f64***** cast_f64*****(u8* a) { a; }
native inline f64****** cast_f64******(u8* a) { a; }
native inline i8 cast_i8(u8** a) { i32.extend8_s }
native inline i8 cast_i8(u8** a) { i32.extend8_s }
native inline i8* cast_i8*(u8** a) { a; }
native inline i8** cast_i8**(u8** a) { a; }
native inline i8*** cast_i8***(u8** a) { a; }
native inline i8**** cast_i8****(u8** a) { a; }
native inline i8***** cast_i8*****(u8** a) { a; }
native inline i8****** cast_i8******(u8** a) { a; }
native inline u8 cast_u8(u8** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(u8** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(u8** a) { a; }
native inline u8** cast_u8**(u8** a) { a; }
native inline u8*** cast_u8***(u8** a) { a; }
native inline u8**** cast_u8****(u8** a) { a; }
native inline u8***** cast_u8*****(u8** a) { a; }
native inline u8****** cast_u8******(u8** a) { a; }
native inline i16 cast_i16(u8** a) { i32.extend16_s }
native inline i16 cast_i16(u8** a) { i32.extend16_s }
native inline i16* cast_i16*(u8** a) { a; }
native inline i16** cast_i16**(u8** a) { a; }
native inline i16*** cast_i16***(u8** a) { a; }
native inline i16**** cast_i16****(u8** a) { a; }
native inline i16***** cast_i16*****(u8** a) { a; }
native inline i16****** cast_i16******(u8** a) { a; }
native inline u16 cast_u16(u8** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u8** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u8** a) { a; }
native inline u16** cast_u16**(u8** a) { a; }
native inline u16*** cast_u16***(u8** a) { a; }
native inline u16**** cast_u16****(u8** a) { a; }
native inline u16***** cast_u16*****(u8** a) { a; }
native inline u16****** cast_u16******(u8** a) { a; }
native inline i32 cast_i32(u8** a) { a; }
native inline i32 cast_i32(u8** a) { a; }
native inline i32* cast_i32*(u8** a) { a; }
native inline i32** cast_i32**(u8** a) { a; }
native inline i32*** cast_i32***(u8** a) { a; }
native inline i32**** cast_i32****(u8** a) { a; }
native inline i32***** cast_i32*****(u8** a) { a; }
native inline i32****** cast_i32******(u8** a) { a; }
native inline u32 cast_u32(u8** a) { a; }
native inline u32 cast_u32(u8** a) { a; }
native inline u32* cast_u32*(u8** a) { a; }
native inline u32** cast_u32**(u8** a) { a; }
native inline u32*** cast_u32***(u8** a) { a; }
native inline u32**** cast_u32****(u8** a) { a; }
native inline u32***** cast_u32*****(u8** a) { a; }
native inline u32****** cast_u32******(u8** a) { a; }
native inline i64 cast_i64(u8** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(u8** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(u8** a) { a; }
native inline i64** cast_i64**(u8** a) { a; }
native inline i64*** cast_i64***(u8** a) { a; }
native inline i64**** cast_i64****(u8** a) { a; }
native inline i64***** cast_i64*****(u8** a) { a; }
native inline i64****** cast_i64******(u8** a) { a; }
native inline u64 cast_u64(u8** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(u8** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(u8** a) { a; }
native inline u64** cast_u64**(u8** a) { a; }
native inline u64*** cast_u64***(u8** a) { a; }
native inline u64**** cast_u64****(u8** a) { a; }
native inline u64***** cast_u64*****(u8** a) { a; }
native inline u64****** cast_u64******(u8** a) { a; }
native inline f32 cast_f32(u8** a) { a; }
native inline f32 cast_f32(u8** a) { a; }
native inline f32* cast_f32*(u8** a) { a; }
native inline f32** cast_f32**(u8** a) { a; }
native inline f32*** cast_f32***(u8** a) { a; }
native inline f32**** cast_f32****(u8** a) { a; }
native inline f32***** cast_f32*****(u8** a) { a; }
native inline f32****** cast_f32******(u8** a) { a; }
native inline f64 cast_f64(u8** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(u8** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(u8** a) { a; }
native inline f64** cast_f64**(u8** a) { a; }
native inline f64*** cast_f64***(u8** a) { a; }
native inline f64**** cast_f64****(u8** a) { a; }
native inline f64***** cast_f64*****(u8** a) { a; }
native inline f64****** cast_f64******(u8** a) { a; }
native inline i8 cast_i8(u8*** a) { i32.extend8_s }
native inline i8 cast_i8(u8*** a) { i32.extend8_s }
native inline i8* cast_i8*(u8*** a) { a; }
native inline i8** cast_i8**(u8*** a) { a; }
native inline i8*** cast_i8***(u8*** a) { a; }
native inline i8**** cast_i8****(u8*** a) { a; }
native inline i8***** cast_i8*****(u8*** a) { a; }
native inline i8****** cast_i8******(u8*** a) { a; }
native inline u8 cast_u8(u8*** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(u8*** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(u8*** a) { a; }
native inline u8** cast_u8**(u8*** a) { a; }
native inline u8*** cast_u8***(u8*** a) { a; }
native inline u8**** cast_u8****(u8*** a) { a; }
native inline u8***** cast_u8*****(u8*** a) { a; }
native inline u8****** cast_u8******(u8*** a) { a; }
native inline i16 cast_i16(u8*** a) { i32.extend16_s }
native inline i16 cast_i16(u8*** a) { i32.extend16_s }
native inline i16* cast_i16*(u8*** a) { a; }
native inline i16** cast_i16**(u8*** a) { a; }
native inline i16*** cast_i16***(u8*** a) { a; }
native inline i16**** cast_i16****(u8*** a) { a; }
native inline i16***** cast_i16*****(u8*** a) { a; }
native inline i16****** cast_i16******(u8*** a) { a; }
native inline u16 cast_u16(u8*** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u8*** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u8*** a) { a; }
native inline u16** cast_u16**(u8*** a) { a; }
native inline u16*** cast_u16***(u8*** a) { a; }
native inline u16**** cast_u16****(u8*** a) { a; }
native inline u16***** cast_u16*****(u8*** a) { a; }
native inline u16****** cast_u16******(u8*** a) { a; }
native inline i32 cast_i32(u8*** a) { a; }
native inline i32 cast_i32(u8*** a) { a; }
native inline i32* cast_i32*(u8*** a) { a; }
native inline i32** cast_i32**(u8*** a) { a; }
native inline i32*** cast_i32***(u8*** a) { a; }
native inline i32**** cast_i32****(u8*** a) { a; }
native inline i32***** cast_i32*****(u8*** a) { a; }
native inline i32****** cast_i32******(u8*** a) { a; }
native inline u32 cast_u32(u8*** a) { a; }
native inline u32 cast_u32(u8*** a) { a; }
native inline u32* cast_u32*(u8*** a) { a; }
native inline u32** cast_u32**(u8*** a) { a; }
native inline u32*** cast_u32***(u8*** a) { a; }
native inline u32**** cast_u32****(u8*** a) { a; }
native inline u32***** cast_u32*****(u8*** a) { a; }
native inline u32****** cast_u32******(u8*** a) { a; }
native inline i64 cast_i64(u8*** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(u8*** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(u8*** a) { a; }
native inline i64** cast_i64**(u8*** a) { a; }
native inline i64*** cast_i64***(u8*** a) { a; }
native inline i64**** cast_i64****(u8*** a) { a; }
native inline i64***** cast_i64*****(u8*** a) { a; }
native inline i64****** cast_i64******(u8*** a) { a; }
native inline u64 cast_u64(u8*** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(u8*** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(u8*** a) { a; }
native inline u64** cast_u64**(u8*** a) { a; }
native inline u64*** cast_u64***(u8*** a) { a; }
native inline u64**** cast_u64****(u8*** a) { a; }
native inline u64***** cast_u64*****(u8*** a) { a; }
native inline u64****** cast_u64******(u8*** a) { a; }
native inline f32 cast_f32(u8*** a) { a; }
native inline f32 cast_f32(u8*** a) { a; }
native inline f32* cast_f32*(u8*** a) { a; }
native inline f32** cast_f32**(u8*** a) { a; }
native inline f32*** cast_f32***(u8*** a) { a; }
native inline f32**** cast_f32****(u8*** a) { a; }
native inline f32***** cast_f32*****(u8*** a) { a; }
native inline f32****** cast_f32******(u8*** a) { a; }
native inline f64 cast_f64(u8*** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(u8*** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(u8*** a) { a; }
native inline f64** cast_f64**(u8*** a) { a; }
native inline f64*** cast_f64***(u8*** a) { a; }
native inline f64**** cast_f64****(u8*** a) { a; }
native inline f64***** cast_f64*****(u8*** a) { a; }
native inline f64****** cast_f64******(u8*** a) { a; }
native inline i8 cast_i8(u8**** a) { i32.extend8_s }
native inline i8 cast_i8(u8**** a) { i32.extend8_s }
native inline i8* cast_i8*(u8**** a) { a; }
native inline i8** cast_i8**(u8**** a) { a; }
native inline i8*** cast_i8***(u8**** a) { a; }
native inline i8**** cast_i8****(u8**** a) { a; }
native inline i8***** cast_i8*****(u8**** a) { a; }
native inline i8****** cast_i8******(u8**** a) { a; }
native inline u8 cast_u8(u8**** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(u8**** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(u8**** a) { a; }
native inline u8** cast_u8**(u8**** a) { a; }
native inline u8*** cast_u8***(u8**** a) { a; }
native inline u8**** cast_u8****(u8**** a) { a; }
native inline u8***** cast_u8*****(u8**** a) { a; }
native inline u8****** cast_u8******(u8**** a) { a; }
native inline i16 cast_i16(u8**** a) { i32.extend16_s }
native inline i16 cast_i16(u8**** a) { i32.extend16_s }
native inline i16* cast_i16*(u8**** a) { a; }
native inline i16** cast_i16**(u8**** a) { a; }
native inline i16*** cast_i16***(u8**** a) { a; }
native inline i16**** cast_i16****(u8**** a) { a; }
native inline i16***** cast_i16*****(u8**** a) { a; }
native inline i16****** cast_i16******(u8**** a) { a; }
native inline u16 cast_u16(u8**** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u8**** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u8**** a) { a; }
native inline u16** cast_u16**(u8**** a) { a; }
native inline u16*** cast_u16***(u8**** a) { a; }
native inline u16**** cast_u16****(u8**** a) { a; }
native inline u16***** cast_u16*****(u8**** a) { a; }
native inline u16****** cast_u16******(u8**** a) { a; }
native inline i32 cast_i32(u8**** a) { a; }
native inline i32 cast_i32(u8**** a) { a; }
native inline i32* cast_i32*(u8**** a) { a; }
native inline i32** cast_i32**(u8**** a) { a; }
native inline i32*** cast_i32***(u8**** a) { a; }
native inline i32**** cast_i32****(u8**** a) { a; }
native inline i32***** cast_i32*****(u8**** a) { a; }
native inline i32****** cast_i32******(u8**** a) { a; }
native inline u32 cast_u32(u8**** a) { a; }
native inline u32 cast_u32(u8**** a) { a; }
native inline u32* cast_u32*(u8**** a) { a; }
native inline u32** cast_u32**(u8**** a) { a; }
native inline u32*** cast_u32***(u8**** a) { a; }
native inline u32**** cast_u32****(u8**** a) { a; }
native inline u32***** cast_u32*****(u8**** a) { a; }
native inline u32****** cast_u32******(u8**** a) { a; }
native inline i64 cast_i64(u8**** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(u8**** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(u8**** a) { a; }
native inline i64** cast_i64**(u8**** a) { a; }
native inline i64*** cast_i64***(u8**** a) { a; }
native inline i64**** cast_i64****(u8**** a) { a; }
native inline i64***** cast_i64*****(u8**** a) { a; }
native inline i64****** cast_i64******(u8**** a) { a; }
native inline u64 cast_u64(u8**** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(u8**** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(u8**** a) { a; }
native inline u64** cast_u64**(u8**** a) { a; }
native inline u64*** cast_u64***(u8**** a) { a; }
native inline u64**** cast_u64****(u8**** a) { a; }
native inline u64***** cast_u64*****(u8**** a) { a; }
native inline u64****** cast_u64******(u8**** a) { a; }
native inline f32 cast_f32(u8**** a) { a; }
native inline f32 cast_f32(u8**** a) { a; }
native inline f32* cast_f32*(u8**** a) { a; }
native inline f32** cast_f32**(u8**** a) { a; }
native inline f32*** cast_f32***(u8**** a) { a; }
native inline f32**** cast_f32****(u8**** a) { a; }
native inline f32***** cast_f32*****(u8**** a) { a; }
native inline f32****** cast_f32******(u8**** a) { a; }
native inline f64 cast_f64(u8**** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(u8**** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(u8**** a) { a; }
native inline f64** cast_f64**(u8**** a) { a; }
native inline f64*** cast_f64***(u8**** a) { a; }
native inline f64**** cast_f64****(u8**** a) { a; }
native inline f64***** cast_f64*****(u8**** a) { a; }
native inline f64****** cast_f64******(u8**** a) { a; }
native inline i8 cast_i8(u8***** a) { i32.extend8_s }
native inline i8 cast_i8(u8***** a) { i32.extend8_s }
native inline i8* cast_i8*(u8***** a) { a; }
native inline i8** cast_i8**(u8***** a) { a; }
native inline i8*** cast_i8***(u8***** a) { a; }
native inline i8**** cast_i8****(u8***** a) { a; }
native inline i8***** cast_i8*****(u8***** a) { a; }
native inline i8****** cast_i8******(u8***** a) { a; }
native inline u8 cast_u8(u8***** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(u8***** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(u8***** a) { a; }
native inline u8** cast_u8**(u8***** a) { a; }
native inline u8*** cast_u8***(u8***** a) { a; }
native inline u8**** cast_u8****(u8***** a) { a; }
native inline u8***** cast_u8*****(u8***** a) { a; }
native inline u8****** cast_u8******(u8***** a) { a; }
native inline i16 cast_i16(u8***** a) { i32.extend16_s }
native inline i16 cast_i16(u8***** a) { i32.extend16_s }
native inline i16* cast_i16*(u8***** a) { a; }
native inline i16** cast_i16**(u8***** a) { a; }
native inline i16*** cast_i16***(u8***** a) { a; }
native inline i16**** cast_i16****(u8***** a) { a; }
native inline i16***** cast_i16*****(u8***** a) { a; }
native inline i16****** cast_i16******(u8***** a) { a; }
native inline u16 cast_u16(u8***** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u8***** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u8***** a) { a; }
native inline u16** cast_u16**(u8***** a) { a; }
native inline u16*** cast_u16***(u8***** a) { a; }
native inline u16**** cast_u16****(u8***** a) { a; }
native inline u16***** cast_u16*****(u8***** a) { a; }
native inline u16****** cast_u16******(u8***** a) { a; }
native inline i32 cast_i32(u8***** a) { a; }
native inline i32 cast_i32(u8***** a) { a; }
native inline i32* cast_i32*(u8***** a) { a; }
native inline i32** cast_i32**(u8***** a) { a; }
native inline i32*** cast_i32***(u8***** a) { a; }
native inline i32**** cast_i32****(u8***** a) { a; }
native inline i32***** cast_i32*****(u8***** a) { a; }
native inline i32****** cast_i32******(u8***** a) { a; }
native inline u32 cast_u32(u8***** a) { a; }
native inline u32 cast_u32(u8***** a) { a; }
native inline u32* cast_u32*(u8***** a) { a; }
native inline u32** cast_u32**(u8***** a) { a; }
native inline u32*** cast_u32***(u8***** a) { a; }
native inline u32**** cast_u32****(u8***** a) { a; }
native inline u32***** cast_u32*****(u8***** a) { a; }
native inline u32****** cast_u32******(u8***** a) { a; }
native inline i64 cast_i64(u8***** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(u8***** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(u8***** a) { a; }
native inline i64** cast_i64**(u8***** a) { a; }
native inline i64*** cast_i64***(u8***** a) { a; }
native inline i64**** cast_i64****(u8***** a) { a; }
native inline i64***** cast_i64*****(u8***** a) { a; }
native inline i64****** cast_i64******(u8***** a) { a; }
native inline u64 cast_u64(u8***** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(u8***** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(u8***** a) { a; }
native inline u64** cast_u64**(u8***** a) { a; }
native inline u64*** cast_u64***(u8***** a) { a; }
native inline u64**** cast_u64****(u8***** a) { a; }
native inline u64***** cast_u64*****(u8***** a) { a; }
native inline u64****** cast_u64******(u8***** a) { a; }
native inline f32 cast_f32(u8***** a) { a; }
native inline f32 cast_f32(u8***** a) { a; }
native inline f32* cast_f32*(u8***** a) { a; }
native inline f32** cast_f32**(u8***** a) { a; }
native inline f32*** cast_f32***(u8***** a) { a; }
native inline f32**** cast_f32****(u8***** a) { a; }
native inline f32***** cast_f32*****(u8***** a) { a; }
native inline f32****** cast_f32******(u8***** a) { a; }
native inline f64 cast_f64(u8***** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(u8***** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(u8***** a) { a; }
native inline f64** cast_f64**(u8***** a) { a; }
native inline f64*** cast_f64***(u8***** a) { a; }
native inline f64**** cast_f64****(u8***** a) { a; }
native inline f64***** cast_f64*****(u8***** a) { a; }
native inline f64****** cast_f64******(u8***** a) { a; }
native inline i8 cast_i8(u8****** a) { i32.extend8_s }
native inline i8 cast_i8(u8****** a) { i32.extend8_s }
native inline i8* cast_i8*(u8****** a) { a; }
native inline i8** cast_i8**(u8****** a) { a; }
native inline i8*** cast_i8***(u8****** a) { a; }
native inline i8**** cast_i8****(u8****** a) { a; }
native inline i8***** cast_i8*****(u8****** a) { a; }
native inline i8****** cast_i8******(u8****** a) { a; }
native inline u8 cast_u8(u8****** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(u8****** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(u8****** a) { a; }
native inline u8** cast_u8**(u8****** a) { a; }
native inline u8*** cast_u8***(u8****** a) { a; }
native inline u8**** cast_u8****(u8****** a) { a; }
native inline u8***** cast_u8*****(u8****** a) { a; }
native inline u8****** cast_u8******(u8****** a) { a; }
native inline i16 cast_i16(u8****** a) { i32.extend16_s }
native inline i16 cast_i16(u8****** a) { i32.extend16_s }
native inline i16* cast_i16*(u8****** a) { a; }
native inline i16** cast_i16**(u8****** a) { a; }
native inline i16*** cast_i16***(u8****** a) { a; }
native inline i16**** cast_i16****(u8****** a) { a; }
native inline i16***** cast_i16*****(u8****** a) { a; }
native inline i16****** cast_i16******(u8****** a) { a; }
native inline u16 cast_u16(u8****** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u8****** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u8****** a) { a; }
native inline u16** cast_u16**(u8****** a) { a; }
native inline u16*** cast_u16***(u8****** a) { a; }
native inline u16**** cast_u16****(u8****** a) { a; }
native inline u16***** cast_u16*****(u8****** a) { a; }
native inline u16****** cast_u16******(u8****** a) { a; }
native inline i32 cast_i32(u8****** a) { a; }
native inline i32 cast_i32(u8****** a) { a; }
native inline i32* cast_i32*(u8****** a) { a; }
native inline i32** cast_i32**(u8****** a) { a; }
native inline i32*** cast_i32***(u8****** a) { a; }
native inline i32**** cast_i32****(u8****** a) { a; }
native inline i32***** cast_i32*****(u8****** a) { a; }
native inline i32****** cast_i32******(u8****** a) { a; }
native inline u32 cast_u32(u8****** a) { a; }
native inline u32 cast_u32(u8****** a) { a; }
native inline u32* cast_u32*(u8****** a) { a; }
native inline u32** cast_u32**(u8****** a) { a; }
native inline u32*** cast_u32***(u8****** a) { a; }
native inline u32**** cast_u32****(u8****** a) { a; }
native inline u32***** cast_u32*****(u8****** a) { a; }
native inline u32****** cast_u32******(u8****** a) { a; }
native inline i64 cast_i64(u8****** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(u8****** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(u8****** a) { a; }
native inline i64** cast_i64**(u8****** a) { a; }
native inline i64*** cast_i64***(u8****** a) { a; }
native inline i64**** cast_i64****(u8****** a) { a; }
native inline i64***** cast_i64*****(u8****** a) { a; }
native inline i64****** cast_i64******(u8****** a) { a; }
native inline u64 cast_u64(u8****** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(u8****** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(u8****** a) { a; }
native inline u64** cast_u64**(u8****** a) { a; }
native inline u64*** cast_u64***(u8****** a) { a; }
native inline u64**** cast_u64****(u8****** a) { a; }
native inline u64***** cast_u64*****(u8****** a) { a; }
native inline u64****** cast_u64******(u8****** a) { a; }
native inline f32 cast_f32(u8****** a) { a; }
native inline f32 cast_f32(u8****** a) { a; }
native inline f32* cast_f32*(u8****** a) { a; }
native inline f32** cast_f32**(u8****** a) { a; }
native inline f32*** cast_f32***(u8****** a) { a; }
native inline f32**** cast_f32****(u8****** a) { a; }
native inline f32***** cast_f32*****(u8****** a) { a; }
native inline f32****** cast_f32******(u8****** a) { a; }
native inline f64 cast_f64(u8****** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(u8****** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(u8****** a) { a; }
native inline f64** cast_f64**(u8****** a) { a; }
native inline f64*** cast_f64***(u8****** a) { a; }
native inline f64**** cast_f64****(u8****** a) { a; }
native inline f64***** cast_f64*****(u8****** a) { a; }
native inline f64****** cast_f64******(u8****** a) { a; }
native inline i8 cast_i8(i16 a) { a; i32.extend8_s }
native inline i8 cast_i8(i16 a) { a; i32.extend8_s }
native inline i8* cast_i8*(i16 a) { a; }
native inline i8** cast_i8**(i16 a) { a; }
native inline i8*** cast_i8***(i16 a) { a; }
native inline i8**** cast_i8****(i16 a) { a; }
native inline i8***** cast_i8*****(i16 a) { a; }
native inline i8****** cast_i8******(i16 a) { a; }
native inline u8 cast_u8(i16 a) { a; i32.extend8_s }
native inline u8 cast_u8(i16 a) { a; i32.extend8_s }
native inline u8* cast_u8*(i16 a) { a; }
native inline u8** cast_u8**(i16 a) { a; }
native inline u8*** cast_u8***(i16 a) { a; }
native inline u8**** cast_u8****(i16 a) { a; }
native inline u8***** cast_u8*****(i16 a) { a; }
native inline u8****** cast_u8******(i16 a) { a; }
native inline i16 cast_i16(i16 a) { a; }
native inline i16 cast_i16(i16 a) { a; }
native inline i16* cast_i16*(i16 a) { a; }
native inline i16** cast_i16**(i16 a) { a; }
native inline i16*** cast_i16***(i16 a) { a; }
native inline i16**** cast_i16****(i16 a) { a; }
native inline i16***** cast_i16*****(i16 a) { a; }
native inline i16****** cast_i16******(i16 a) { a; }
native inline u16 cast_u16(i16 a) { a; }
native inline u16 cast_u16(i16 a) { a; }
native inline u16* cast_u16*(i16 a) { a; }
native inline u16** cast_u16**(i16 a) { a; }
native inline u16*** cast_u16***(i16 a) { a; }
native inline u16**** cast_u16****(i16 a) { a; }
native inline u16***** cast_u16*****(i16 a) { a; }
native inline u16****** cast_u16******(i16 a) { a; }
native inline i32 cast_i32(i16 a) { a; i32.extend_i64_s }
native inline i32 cast_i32(i16 a) { a; i32.extend_i64_s }
native inline i32* cast_i32*(i16 a) { a; }
native inline i32** cast_i32**(i16 a) { a; }
native inline i32*** cast_i32***(i16 a) { a; }
native inline i32**** cast_i32****(i16 a) { a; }
native inline i32***** cast_i32*****(i16 a) { a; }
native inline i32****** cast_i32******(i16 a) { a; }
native inline u32 cast_u32(i16 a) { a; i32.extend_i64_s }
native inline u32 cast_u32(i16 a) { a; i32.extend_i64_s }
native inline u32* cast_u32*(i16 a) { a; }
native inline u32** cast_u32**(i16 a) { a; }
native inline u32*** cast_u32***(i16 a) { a; }
native inline u32**** cast_u32****(i16 a) { a; }
native inline u32***** cast_u32*****(i16 a) { a; }
native inline u32****** cast_u32******(i16 a) { a; }
native inline i64 cast_i64(i16 a) { a; i64.extend_i64_s }
native inline i64 cast_i64(i16 a) { a; i64.extend_i64_s }
native inline i64* cast_i64*(i16 a) { a; }
native inline i64** cast_i64**(i16 a) { a; }
native inline i64*** cast_i64***(i16 a) { a; }
native inline i64**** cast_i64****(i16 a) { a; }
native inline i64***** cast_i64*****(i16 a) { a; }
native inline i64****** cast_i64******(i16 a) { a; }
native inline u64 cast_u64(i16 a) { a; i64.extend_i64_s }
native inline u64 cast_u64(i16 a) { a; i64.extend_i64_s }
native inline u64* cast_u64*(i16 a) { a; }
native inline u64** cast_u64**(i16 a) { a; }
native inline u64*** cast_u64***(i16 a) { a; }
native inline u64**** cast_u64****(i16 a) { a; }
native inline u64***** cast_u64*****(i16 a) { a; }
native inline u64****** cast_u64******(i16 a) { a; }
native inline f32 cast_f32(i16 a) { a; f32.convert_i32_s }
native inline f32 cast_f32(i16 a) { a; f32.convert_i32_s }
native inline f32* cast_f32*(i16 a) { a; }
native inline f32** cast_f32**(i16 a) { a; }
native inline f32*** cast_f32***(i16 a) { a; }
native inline f32**** cast_f32****(i16 a) { a; }
native inline f32***** cast_f32*****(i16 a) { a; }
native inline f32****** cast_f32******(i16 a) { a; }
native inline f64 cast_f64(i16 a) { a; f64.convert_i32_s }
native inline f64 cast_f64(i16 a) { a; f64.convert_i32_s }
native inline f64* cast_f64*(i16 a) { a; }
native inline f64** cast_f64**(i16 a) { a; }
native inline f64*** cast_f64***(i16 a) { a; }
native inline f64**** cast_f64****(i16 a) { a; }
native inline f64***** cast_f64*****(i16 a) { a; }
native inline f64****** cast_f64******(i16 a) { a; }
native inline i8 cast_i8(i16* a) { i32.extend8_s }
native inline i8 cast_i8(i16* a) { i32.extend8_s }
native inline i8* cast_i8*(i16* a) { a; }
native inline i8** cast_i8**(i16* a) { a; }
native inline i8*** cast_i8***(i16* a) { a; }
native inline i8**** cast_i8****(i16* a) { a; }
native inline i8***** cast_i8*****(i16* a) { a; }
native inline i8****** cast_i8******(i16* a) { a; }
native inline u8 cast_u8(i16* a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(i16* a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(i16* a) { a; }
native inline u8** cast_u8**(i16* a) { a; }
native inline u8*** cast_u8***(i16* a) { a; }
native inline u8**** cast_u8****(i16* a) { a; }
native inline u8***** cast_u8*****(i16* a) { a; }
native inline u8****** cast_u8******(i16* a) { a; }
native inline i16 cast_i16(i16* a) { i32.extend16_s }
native inline i16 cast_i16(i16* a) { i32.extend16_s }
native inline i16* cast_i16*(i16* a) { a; }
native inline i16** cast_i16**(i16* a) { a; }
native inline i16*** cast_i16***(i16* a) { a; }
native inline i16**** cast_i16****(i16* a) { a; }
native inline i16***** cast_i16*****(i16* a) { a; }
native inline i16****** cast_i16******(i16* a) { a; }
native inline u16 cast_u16(i16* a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(i16* a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(i16* a) { a; }
native inline u16** cast_u16**(i16* a) { a; }
native inline u16*** cast_u16***(i16* a) { a; }
native inline u16**** cast_u16****(i16* a) { a; }
native inline u16***** cast_u16*****(i16* a) { a; }
native inline u16****** cast_u16******(i16* a) { a; }
native inline i32 cast_i32(i16* a) { a; }
native inline i32 cast_i32(i16* a) { a; }
native inline i32* cast_i32*(i16* a) { a; }
native inline i32** cast_i32**(i16* a) { a; }
native inline i32*** cast_i32***(i16* a) { a; }
native inline i32**** cast_i32****(i16* a) { a; }
native inline i32***** cast_i32*****(i16* a) { a; }
native inline i32****** cast_i32******(i16* a) { a; }
native inline u32 cast_u32(i16* a) { a; }
native inline u32 cast_u32(i16* a) { a; }
native inline u32* cast_u32*(i16* a) { a; }
native inline u32** cast_u32**(i16* a) { a; }
native inline u32*** cast_u32***(i16* a) { a; }
native inline u32**** cast_u32****(i16* a) { a; }
native inline u32***** cast_u32*****(i16* a) { a; }
native inline u32****** cast_u32******(i16* a) { a; }
native inline i64 cast_i64(i16* a) { a; i64.extend_i32_s }
native inline i64 cast_i64(i16* a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(i16* a) { a; }
native inline i64** cast_i64**(i16* a) { a; }
native inline i64*** cast_i64***(i16* a) { a; }
native inline i64**** cast_i64****(i16* a) { a; }
native inline i64***** cast_i64*****(i16* a) { a; }
native inline i64****** cast_i64******(i16* a) { a; }
native inline u64 cast_u64(i16* a) { a; i64.extend_i32_u }
native inline u64 cast_u64(i16* a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(i16* a) { a; }
native inline u64** cast_u64**(i16* a) { a; }
native inline u64*** cast_u64***(i16* a) { a; }
native inline u64**** cast_u64****(i16* a) { a; }
native inline u64***** cast_u64*****(i16* a) { a; }
native inline u64****** cast_u64******(i16* a) { a; }
native inline f32 cast_f32(i16* a) { a; }
native inline f32 cast_f32(i16* a) { a; }
native inline f32* cast_f32*(i16* a) { a; }
native inline f32** cast_f32**(i16* a) { a; }
native inline f32*** cast_f32***(i16* a) { a; }
native inline f32**** cast_f32****(i16* a) { a; }
native inline f32***** cast_f32*****(i16* a) { a; }
native inline f32****** cast_f32******(i16* a) { a; }
native inline f64 cast_f64(i16* a) { a; i64.extend_i32_u }
native inline f64 cast_f64(i16* a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(i16* a) { a; }
native inline f64** cast_f64**(i16* a) { a; }
native inline f64*** cast_f64***(i16* a) { a; }
native inline f64**** cast_f64****(i16* a) { a; }
native inline f64***** cast_f64*****(i16* a) { a; }
native inline f64****** cast_f64******(i16* a) { a; }
native inline i8 cast_i8(i16** a) { i32.extend8_s }
native inline i8 cast_i8(i16** a) { i32.extend8_s }
native inline i8* cast_i8*(i16** a) { a; }
native inline i8** cast_i8**(i16** a) { a; }
native inline i8*** cast_i8***(i16** a) { a; }
native inline i8**** cast_i8****(i16** a) { a; }
native inline i8***** cast_i8*****(i16** a) { a; }
native inline i8****** cast_i8******(i16** a) { a; }
native inline u8 cast_u8(i16** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(i16** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(i16** a) { a; }
native inline u8** cast_u8**(i16** a) { a; }
native inline u8*** cast_u8***(i16** a) { a; }
native inline u8**** cast_u8****(i16** a) { a; }
native inline u8***** cast_u8*****(i16** a) { a; }
native inline u8****** cast_u8******(i16** a) { a; }
native inline i16 cast_i16(i16** a) { i32.extend16_s }
native inline i16 cast_i16(i16** a) { i32.extend16_s }
native inline i16* cast_i16*(i16** a) { a; }
native inline i16** cast_i16**(i16** a) { a; }
native inline i16*** cast_i16***(i16** a) { a; }
native inline i16**** cast_i16****(i16** a) { a; }
native inline i16***** cast_i16*****(i16** a) { a; }
native inline i16****** cast_i16******(i16** a) { a; }
native inline u16 cast_u16(i16** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(i16** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(i16** a) { a; }
native inline u16** cast_u16**(i16** a) { a; }
native inline u16*** cast_u16***(i16** a) { a; }
native inline u16**** cast_u16****(i16** a) { a; }
native inline u16***** cast_u16*****(i16** a) { a; }
native inline u16****** cast_u16******(i16** a) { a; }
native inline i32 cast_i32(i16** a) { a; }
native inline i32 cast_i32(i16** a) { a; }
native inline i32* cast_i32*(i16** a) { a; }
native inline i32** cast_i32**(i16** a) { a; }
native inline i32*** cast_i32***(i16** a) { a; }
native inline i32**** cast_i32****(i16** a) { a; }
native inline i32***** cast_i32*****(i16** a) { a; }
native inline i32****** cast_i32******(i16** a) { a; }
native inline u32 cast_u32(i16** a) { a; }
native inline u32 cast_u32(i16** a) { a; }
native inline u32* cast_u32*(i16** a) { a; }
native inline u32** cast_u32**(i16** a) { a; }
native inline u32*** cast_u32***(i16** a) { a; }
native inline u32**** cast_u32****(i16** a) { a; }
native inline u32***** cast_u32*****(i16** a) { a; }
native inline u32****** cast_u32******(i16** a) { a; }
native inline i64 cast_i64(i16** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(i16** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(i16** a) { a; }
native inline i64** cast_i64**(i16** a) { a; }
native inline i64*** cast_i64***(i16** a) { a; }
native inline i64**** cast_i64****(i16** a) { a; }
native inline i64***** cast_i64*****(i16** a) { a; }
native inline i64****** cast_i64******(i16** a) { a; }
native inline u64 cast_u64(i16** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(i16** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(i16** a) { a; }
native inline u64** cast_u64**(i16** a) { a; }
native inline u64*** cast_u64***(i16** a) { a; }
native inline u64**** cast_u64****(i16** a) { a; }
native inline u64***** cast_u64*****(i16** a) { a; }
native inline u64****** cast_u64******(i16** a) { a; }
native inline f32 cast_f32(i16** a) { a; }
native inline f32 cast_f32(i16** a) { a; }
native inline f32* cast_f32*(i16** a) { a; }
native inline f32** cast_f32**(i16** a) { a; }
native inline f32*** cast_f32***(i16** a) { a; }
native inline f32**** cast_f32****(i16** a) { a; }
native inline f32***** cast_f32*****(i16** a) { a; }
native inline f32****** cast_f32******(i16** a) { a; }
native inline f64 cast_f64(i16** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(i16** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(i16** a) { a; }
native inline f64** cast_f64**(i16** a) { a; }
native inline f64*** cast_f64***(i16** a) { a; }
native inline f64**** cast_f64****(i16** a) { a; }
native inline f64***** cast_f64*****(i16** a) { a; }
native inline f64****** cast_f64******(i16** a) { a; }
native inline i8 cast_i8(i16*** a) { i32.extend8_s }
native inline i8 cast_i8(i16*** a) { i32.extend8_s }
native inline i8* cast_i8*(i16*** a) { a; }
native inline i8** cast_i8**(i16*** a) { a; }
native inline i8*** cast_i8***(i16*** a) { a; }
native inline i8**** cast_i8****(i16*** a) { a; }
native inline i8***** cast_i8*****(i16*** a) { a; }
native inline i8****** cast_i8******(i16*** a) { a; }
native inline u8 cast_u8(i16*** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(i16*** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(i16*** a) { a; }
native inline u8** cast_u8**(i16*** a) { a; }
native inline u8*** cast_u8***(i16*** a) { a; }
native inline u8**** cast_u8****(i16*** a) { a; }
native inline u8***** cast_u8*****(i16*** a) { a; }
native inline u8****** cast_u8******(i16*** a) { a; }
native inline i16 cast_i16(i16*** a) { i32.extend16_s }
native inline i16 cast_i16(i16*** a) { i32.extend16_s }
native inline i16* cast_i16*(i16*** a) { a; }
native inline i16** cast_i16**(i16*** a) { a; }
native inline i16*** cast_i16***(i16*** a) { a; }
native inline i16**** cast_i16****(i16*** a) { a; }
native inline i16***** cast_i16*****(i16*** a) { a; }
native inline i16****** cast_i16******(i16*** a) { a; }
native inline u16 cast_u16(i16*** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(i16*** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(i16*** a) { a; }
native inline u16** cast_u16**(i16*** a) { a; }
native inline u16*** cast_u16***(i16*** a) { a; }
native inline u16**** cast_u16****(i16*** a) { a; }
native inline u16***** cast_u16*****(i16*** a) { a; }
native inline u16****** cast_u16******(i16*** a) { a; }
native inline i32 cast_i32(i16*** a) { a; }
native inline i32 cast_i32(i16*** a) { a; }
native inline i32* cast_i32*(i16*** a) { a; }
native inline i32** cast_i32**(i16*** a) { a; }
native inline i32*** cast_i32***(i16*** a) { a; }
native inline i32**** cast_i32****(i16*** a) { a; }
native inline i32***** cast_i32*****(i16*** a) { a; }
native inline i32****** cast_i32******(i16*** a) { a; }
native inline u32 cast_u32(i16*** a) { a; }
native inline u32 cast_u32(i16*** a) { a; }
native inline u32* cast_u32*(i16*** a) { a; }
native inline u32** cast_u32**(i16*** a) { a; }
native inline u32*** cast_u32***(i16*** a) { a; }
native inline u32**** cast_u32****(i16*** a) { a; }
native inline u32***** cast_u32*****(i16*** a) { a; }
native inline u32****** cast_u32******(i16*** a) { a; }
native inline i64 cast_i64(i16*** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(i16*** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(i16*** a) { a; }
native inline i64** cast_i64**(i16*** a) { a; }
native inline i64*** cast_i64***(i16*** a) { a; }
native inline i64**** cast_i64****(i16*** a) { a; }
native inline i64***** cast_i64*****(i16*** a) { a; }
native inline i64****** cast_i64******(i16*** a) { a; }
native inline u64 cast_u64(i16*** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(i16*** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(i16*** a) { a; }
native inline u64** cast_u64**(i16*** a) { a; }
native inline u64*** cast_u64***(i16*** a) { a; }
native inline u64**** cast_u64****(i16*** a) { a; }
native inline u64***** cast_u64*****(i16*** a) { a; }
native inline u64****** cast_u64******(i16*** a) { a; }
native inline f32 cast_f32(i16*** a) { a; }
native inline f32 cast_f32(i16*** a) { a; }
native inline f32* cast_f32*(i16*** a) { a; }
native inline f32** cast_f32**(i16*** a) { a; }
native inline f32*** cast_f32***(i16*** a) { a; }
native inline f32**** cast_f32****(i16*** a) { a; }
native inline f32***** cast_f32*****(i16*** a) { a; }
native inline f32****** cast_f32******(i16*** a) { a; }
native inline f64 cast_f64(i16*** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(i16*** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(i16*** a) { a; }
native inline f64** cast_f64**(i16*** a) { a; }
native inline f64*** cast_f64***(i16*** a) { a; }
native inline f64**** cast_f64****(i16*** a) { a; }
native inline f64***** cast_f64*****(i16*** a) { a; }
native inline f64****** cast_f64******(i16*** a) { a; }
native inline i8 cast_i8(i16**** a) { i32.extend8_s }
native inline i8 cast_i8(i16**** a) { i32.extend8_s }
native inline i8* cast_i8*(i16**** a) { a; }
native inline i8** cast_i8**(i16**** a) { a; }
native inline i8*** cast_i8***(i16**** a) { a; }
native inline i8**** cast_i8****(i16**** a) { a; }
native inline i8***** cast_i8*****(i16**** a) { a; }
native inline i8****** cast_i8******(i16**** a) { a; }
native inline u8 cast_u8(i16**** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(i16**** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(i16**** a) { a; }
native inline u8** cast_u8**(i16**** a) { a; }
native inline u8*** cast_u8***(i16**** a) { a; }
native inline u8**** cast_u8****(i16**** a) { a; }
native inline u8***** cast_u8*****(i16**** a) { a; }
native inline u8****** cast_u8******(i16**** a) { a; }
native inline i16 cast_i16(i16**** a) { i32.extend16_s }
native inline i16 cast_i16(i16**** a) { i32.extend16_s }
native inline i16* cast_i16*(i16**** a) { a; }
native inline i16** cast_i16**(i16**** a) { a; }
native inline i16*** cast_i16***(i16**** a) { a; }
native inline i16**** cast_i16****(i16**** a) { a; }
native inline i16***** cast_i16*****(i16**** a) { a; }
native inline i16****** cast_i16******(i16**** a) { a; }
native inline u16 cast_u16(i16**** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(i16**** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(i16**** a) { a; }
native inline u16** cast_u16**(i16**** a) { a; }
native inline u16*** cast_u16***(i16**** a) { a; }
native inline u16**** cast_u16****(i16**** a) { a; }
native inline u16***** cast_u16*****(i16**** a) { a; }
native inline u16****** cast_u16******(i16**** a) { a; }
native inline i32 cast_i32(i16**** a) { a; }
native inline i32 cast_i32(i16**** a) { a; }
native inline i32* cast_i32*(i16**** a) { a; }
native inline i32** cast_i32**(i16**** a) { a; }
native inline i32*** cast_i32***(i16**** a) { a; }
native inline i32**** cast_i32****(i16**** a) { a; }
native inline i32***** cast_i32*****(i16**** a) { a; }
native inline i32****** cast_i32******(i16**** a) { a; }
native inline u32 cast_u32(i16**** a) { a; }
native inline u32 cast_u32(i16**** a) { a; }
native inline u32* cast_u32*(i16**** a) { a; }
native inline u32** cast_u32**(i16**** a) { a; }
native inline u32*** cast_u32***(i16**** a) { a; }
native inline u32**** cast_u32****(i16**** a) { a; }
native inline u32***** cast_u32*****(i16**** a) { a; }
native inline u32****** cast_u32******(i16**** a) { a; }
native inline i64 cast_i64(i16**** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(i16**** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(i16**** a) { a; }
native inline i64** cast_i64**(i16**** a) { a; }
native inline i64*** cast_i64***(i16**** a) { a; }
native inline i64**** cast_i64****(i16**** a) { a; }
native inline i64***** cast_i64*****(i16**** a) { a; }
native inline i64****** cast_i64******(i16**** a) { a; }
native inline u64 cast_u64(i16**** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(i16**** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(i16**** a) { a; }
native inline u64** cast_u64**(i16**** a) { a; }
native inline u64*** cast_u64***(i16**** a) { a; }
native inline u64**** cast_u64****(i16**** a) { a; }
native inline u64***** cast_u64*****(i16**** a) { a; }
native inline u64****** cast_u64******(i16**** a) { a; }
native inline f32 cast_f32(i16**** a) { a; }
native inline f32 cast_f32(i16**** a) { a; }
native inline f32* cast_f32*(i16**** a) { a; }
native inline f32** cast_f32**(i16**** a) { a; }
native inline f32*** cast_f32***(i16**** a) { a; }
native inline f32**** cast_f32****(i16**** a) { a; }
native inline f32***** cast_f32*****(i16**** a) { a; }
native inline f32****** cast_f32******(i16**** a) { a; }
native inline f64 cast_f64(i16**** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(i16**** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(i16**** a) { a; }
native inline f64** cast_f64**(i16**** a) { a; }
native inline f64*** cast_f64***(i16**** a) { a; }
native inline f64**** cast_f64****(i16**** a) { a; }
native inline f64***** cast_f64*****(i16**** a) { a; }
native inline f64****** cast_f64******(i16**** a) { a; }
native inline i8 cast_i8(i16***** a) { i32.extend8_s }
native inline i8 cast_i8(i16***** a) { i32.extend8_s }
native inline i8* cast_i8*(i16***** a) { a; }
native inline i8** cast_i8**(i16***** a) { a; }
native inline i8*** cast_i8***(i16***** a) { a; }
native inline i8**** cast_i8****(i16***** a) { a; }
native inline i8***** cast_i8*****(i16***** a) { a; }
native inline i8****** cast_i8******(i16***** a) { a; }
native inline u8 cast_u8(i16***** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(i16***** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(i16***** a) { a; }
native inline u8** cast_u8**(i16***** a) { a; }
native inline u8*** cast_u8***(i16***** a) { a; }
native inline u8**** cast_u8****(i16***** a) { a; }
native inline u8***** cast_u8*****(i16***** a) { a; }
native inline u8****** cast_u8******(i16***** a) { a; }
native inline i16 cast_i16(i16***** a) { i32.extend16_s }
native inline i16 cast_i16(i16***** a) { i32.extend16_s }
native inline i16* cast_i16*(i16***** a) { a; }
native inline i16** cast_i16**(i16***** a) { a; }
native inline i16*** cast_i16***(i16***** a) { a; }
native inline i16**** cast_i16****(i16***** a) { a; }
native inline i16***** cast_i16*****(i16***** a) { a; }
native inline i16****** cast_i16******(i16***** a) { a; }
native inline u16 cast_u16(i16***** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(i16***** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(i16***** a) { a; }
native inline u16** cast_u16**(i16***** a) { a; }
native inline u16*** cast_u16***(i16***** a) { a; }
native inline u16**** cast_u16****(i16***** a) { a; }
native inline u16***** cast_u16*****(i16***** a) { a; }
native inline u16****** cast_u16******(i16***** a) { a; }
native inline i32 cast_i32(i16***** a) { a; }
native inline i32 cast_i32(i16***** a) { a; }
native inline i32* cast_i32*(i16***** a) { a; }
native inline i32** cast_i32**(i16***** a) { a; }
native inline i32*** cast_i32***(i16***** a) { a; }
native inline i32**** cast_i32****(i16***** a) { a; }
native inline i32***** cast_i32*****(i16***** a) { a; }
native inline i32****** cast_i32******(i16***** a) { a; }
native inline u32 cast_u32(i16***** a) { a; }
native inline u32 cast_u32(i16***** a) { a; }
native inline u32* cast_u32*(i16***** a) { a; }
native inline u32** cast_u32**(i16***** a) { a; }
native inline u32*** cast_u32***(i16***** a) { a; }
native inline u32**** cast_u32****(i16***** a) { a; }
native inline u32***** cast_u32*****(i16***** a) { a; }
native inline u32****** cast_u32******(i16***** a) { a; }
native inline i64 cast_i64(i16***** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(i16***** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(i16***** a) { a; }
native inline i64** cast_i64**(i16***** a) { a; }
native inline i64*** cast_i64***(i16***** a) { a; }
native inline i64**** cast_i64****(i16***** a) { a; }
native inline i64***** cast_i64*****(i16***** a) { a; }
native inline i64****** cast_i64******(i16***** a) { a; }
native inline u64 cast_u64(i16***** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(i16***** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(i16***** a) { a; }
native inline u64** cast_u64**(i16***** a) { a; }
native inline u64*** cast_u64***(i16***** a) { a; }
native inline u64**** cast_u64****(i16***** a) { a; }
native inline u64***** cast_u64*****(i16***** a) { a; }
native inline u64****** cast_u64******(i16***** a) { a; }
native inline f32 cast_f32(i16***** a) { a; }
native inline f32 cast_f32(i16***** a) { a; }
native inline f32* cast_f32*(i16***** a) { a; }
native inline f32** cast_f32**(i16***** a) { a; }
native inline f32*** cast_f32***(i16***** a) { a; }
native inline f32**** cast_f32****(i16***** a) { a; }
native inline f32***** cast_f32*****(i16***** a) { a; }
native inline f32****** cast_f32******(i16***** a) { a; }
native inline f64 cast_f64(i16***** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(i16***** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(i16***** a) { a; }
native inline f64** cast_f64**(i16***** a) { a; }
native inline f64*** cast_f64***(i16***** a) { a; }
native inline f64**** cast_f64****(i16***** a) { a; }
native inline f64***** cast_f64*****(i16***** a) { a; }
native inline f64****** cast_f64******(i16***** a) { a; }
native inline i8 cast_i8(i16****** a) { i32.extend8_s }
native inline i8 cast_i8(i16****** a) { i32.extend8_s }
native inline i8* cast_i8*(i16****** a) { a; }
native inline i8** cast_i8**(i16****** a) { a; }
native inline i8*** cast_i8***(i16****** a) { a; }
native inline i8**** cast_i8****(i16****** a) { a; }
native inline i8***** cast_i8*****(i16****** a) { a; }
native inline i8****** cast_i8******(i16****** a) { a; }
native inline u8 cast_u8(i16****** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(i16****** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(i16****** a) { a; }
native inline u8** cast_u8**(i16****** a) { a; }
native inline u8*** cast_u8***(i16****** a) { a; }
native inline u8**** cast_u8****(i16****** a) { a; }
native inline u8***** cast_u8*****(i16****** a) { a; }
native inline u8****** cast_u8******(i16****** a) { a; }
native inline i16 cast_i16(i16****** a) { i32.extend16_s }
native inline i16 cast_i16(i16****** a) { i32.extend16_s }
native inline i16* cast_i16*(i16****** a) { a; }
native inline i16** cast_i16**(i16****** a) { a; }
native inline i16*** cast_i16***(i16****** a) { a; }
native inline i16**** cast_i16****(i16****** a) { a; }
native inline i16***** cast_i16*****(i16****** a) { a; }
native inline i16****** cast_i16******(i16****** a) { a; }
native inline u16 cast_u16(i16****** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(i16****** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(i16****** a) { a; }
native inline u16** cast_u16**(i16****** a) { a; }
native inline u16*** cast_u16***(i16****** a) { a; }
native inline u16**** cast_u16****(i16****** a) { a; }
native inline u16***** cast_u16*****(i16****** a) { a; }
native inline u16****** cast_u16******(i16****** a) { a; }
native inline i32 cast_i32(i16****** a) { a; }
native inline i32 cast_i32(i16****** a) { a; }
native inline i32* cast_i32*(i16****** a) { a; }
native inline i32** cast_i32**(i16****** a) { a; }
native inline i32*** cast_i32***(i16****** a) { a; }
native inline i32**** cast_i32****(i16****** a) { a; }
native inline i32***** cast_i32*****(i16****** a) { a; }
native inline i32****** cast_i32******(i16****** a) { a; }
native inline u32 cast_u32(i16****** a) { a; }
native inline u32 cast_u32(i16****** a) { a; }
native inline u32* cast_u32*(i16****** a) { a; }
native inline u32** cast_u32**(i16****** a) { a; }
native inline u32*** cast_u32***(i16****** a) { a; }
native inline u32**** cast_u32****(i16****** a) { a; }
native inline u32***** cast_u32*****(i16****** a) { a; }
native inline u32****** cast_u32******(i16****** a) { a; }
native inline i64 cast_i64(i16****** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(i16****** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(i16****** a) { a; }
native inline i64** cast_i64**(i16****** a) { a; }
native inline i64*** cast_i64***(i16****** a) { a; }
native inline i64**** cast_i64****(i16****** a) { a; }
native inline i64***** cast_i64*****(i16****** a) { a; }
native inline i64****** cast_i64******(i16****** a) { a; }
native inline u64 cast_u64(i16****** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(i16****** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(i16****** a) { a; }
native inline u64** cast_u64**(i16****** a) { a; }
native inline u64*** cast_u64***(i16****** a) { a; }
native inline u64**** cast_u64****(i16****** a) { a; }
native inline u64***** cast_u64*****(i16****** a) { a; }
native inline u64****** cast_u64******(i16****** a) { a; }
native inline f32 cast_f32(i16****** a) { a; }
native inline f32 cast_f32(i16****** a) { a; }
native inline f32* cast_f32*(i16****** a) { a; }
native inline f32** cast_f32**(i16****** a) { a; }
native inline f32*** cast_f32***(i16****** a) { a; }
native inline f32**** cast_f32****(i16****** a) { a; }
native inline f32***** cast_f32*****(i16****** a) { a; }
native inline f32****** cast_f32******(i16****** a) { a; }
native inline f64 cast_f64(i16****** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(i16****** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(i16****** a) { a; }
native inline f64** cast_f64**(i16****** a) { a; }
native inline f64*** cast_f64***(i16****** a) { a; }
native inline f64**** cast_f64****(i16****** a) { a; }
native inline f64***** cast_f64*****(i16****** a) { a; }
native inline f64****** cast_f64******(i16****** a) { a; }
native inline i8 cast_i8(u16 a) { a; i32.and i32.const 0xFF }
native inline i8 cast_i8(u16 a) { a; i32.and i32.const 0xFF }
native inline i8* cast_i8*(u16 a) { a; }
native inline i8** cast_i8**(u16 a) { a; }
native inline i8*** cast_i8***(u16 a) { a; }
native inline i8**** cast_i8****(u16 a) { a; }
native inline i8***** cast_i8*****(u16 a) { a; }
native inline i8****** cast_i8******(u16 a) { a; }
native inline u8 cast_u8(u16 a) { a; i32.and i32.const 0xFF }
native inline u8 cast_u8(u16 a) { a; i32.and i32.const 0xFF }
native inline u8* cast_u8*(u16 a) { a; }
native inline u8** cast_u8**(u16 a) { a; }
native inline u8*** cast_u8***(u16 a) { a; }
native inline u8**** cast_u8****(u16 a) { a; }
native inline u8***** cast_u8*****(u16 a) { a; }
native inline u8****** cast_u8******(u16 a) { a; }
native inline i16 cast_i16(u16 a) { a; }
native inline i16 cast_i16(u16 a) { a; }
native inline i16* cast_i16*(u16 a) { a; }
native inline i16** cast_i16**(u16 a) { a; }
native inline i16*** cast_i16***(u16 a) { a; }
native inline i16**** cast_i16****(u16 a) { a; }
native inline i16***** cast_i16*****(u16 a) { a; }
native inline i16****** cast_i16******(u16 a) { a; }
native inline u16 cast_u16(u16 a) { a; }
native inline u16 cast_u16(u16 a) { a; }
native inline u16* cast_u16*(u16 a) { a; }
native inline u16** cast_u16**(u16 a) { a; }
native inline u16*** cast_u16***(u16 a) { a; }
native inline u16**** cast_u16****(u16 a) { a; }
native inline u16***** cast_u16*****(u16 a) { a; }
native inline u16****** cast_u16******(u16 a) { a; }
native inline i32 cast_i32(u16 a) { a; i32.extend_i64_u }
native inline i32 cast_i32(u16 a) { a; i32.extend_i64_u }
native inline i32* cast_i32*(u16 a) { a; }
native inline i32** cast_i32**(u16 a) { a; }
native inline i32*** cast_i32***(u16 a) { a; }
native inline i32**** cast_i32****(u16 a) { a; }
native inline i32***** cast_i32*****(u16 a) { a; }
native inline i32****** cast_i32******(u16 a) { a; }
native inline u32 cast_u32(u16 a) { a; i32.extend_i64_u }
native inline u32 cast_u32(u16 a) { a; i32.extend_i64_u }
native inline u32* cast_u32*(u16 a) { a; }
native inline u32** cast_u32**(u16 a) { a; }
native inline u32*** cast_u32***(u16 a) { a; }
native inline u32**** cast_u32****(u16 a) { a; }
native inline u32***** cast_u32*****(u16 a) { a; }
native inline u32****** cast_u32******(u16 a) { a; }
native inline i64 cast_i64(u16 a) { a; i64.extend_i64_u }
native inline i64 cast_i64(u16 a) { a; i64.extend_i64_u }
native inline i64* cast_i64*(u16 a) { a; }
native inline i64** cast_i64**(u16 a) { a; }
native inline i64*** cast_i64***(u16 a) { a; }
native inline i64**** cast_i64****(u16 a) { a; }
native inline i64***** cast_i64*****(u16 a) { a; }
native inline i64****** cast_i64******(u16 a) { a; }
native inline u64 cast_u64(u16 a) { a; i64.extend_i64_u }
native inline u64 cast_u64(u16 a) { a; i64.extend_i64_u }
native inline u64* cast_u64*(u16 a) { a; }
native inline u64** cast_u64**(u16 a) { a; }
native inline u64*** cast_u64***(u16 a) { a; }
native inline u64**** cast_u64****(u16 a) { a; }
native inline u64***** cast_u64*****(u16 a) { a; }
native inline u64****** cast_u64******(u16 a) { a; }
native inline f32 cast_f32(u16 a) { a; f32.convert_i32_u }
native inline f32 cast_f32(u16 a) { a; f32.convert_i32_u }
native inline f32* cast_f32*(u16 a) { a; }
native inline f32** cast_f32**(u16 a) { a; }
native inline f32*** cast_f32***(u16 a) { a; }
native inline f32**** cast_f32****(u16 a) { a; }
native inline f32***** cast_f32*****(u16 a) { a; }
native inline f32****** cast_f32******(u16 a) { a; }
native inline f64 cast_f64(u16 a) { a; f64.convert_i32_u }
native inline f64 cast_f64(u16 a) { a; f64.convert_i32_u }
native inline f64* cast_f64*(u16 a) { a; }
native inline f64** cast_f64**(u16 a) { a; }
native inline f64*** cast_f64***(u16 a) { a; }
native inline f64**** cast_f64****(u16 a) { a; }
native inline f64***** cast_f64*****(u16 a) { a; }
native inline f64****** cast_f64******(u16 a) { a; }
native inline i8 cast_i8(u16* a) { i32.extend8_s }
native inline i8 cast_i8(u16* a) { i32.extend8_s }
native inline i8* cast_i8*(u16* a) { a; }
native inline i8** cast_i8**(u16* a) { a; }
native inline i8*** cast_i8***(u16* a) { a; }
native inline i8**** cast_i8****(u16* a) { a; }
native inline i8***** cast_i8*****(u16* a) { a; }
native inline i8****** cast_i8******(u16* a) { a; }
native inline u8 cast_u8(u16* a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(u16* a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(u16* a) { a; }
native inline u8** cast_u8**(u16* a) { a; }
native inline u8*** cast_u8***(u16* a) { a; }
native inline u8**** cast_u8****(u16* a) { a; }
native inline u8***** cast_u8*****(u16* a) { a; }
native inline u8****** cast_u8******(u16* a) { a; }
native inline i16 cast_i16(u16* a) { i32.extend16_s }
native inline i16 cast_i16(u16* a) { i32.extend16_s }
native inline i16* cast_i16*(u16* a) { a; }
native inline i16** cast_i16**(u16* a) { a; }
native inline i16*** cast_i16***(u16* a) { a; }
native inline i16**** cast_i16****(u16* a) { a; }
native inline i16***** cast_i16*****(u16* a) { a; }
native inline i16****** cast_i16******(u16* a) { a; }
native inline u16 cast_u16(u16* a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u16* a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u16* a) { a; }
native inline u16** cast_u16**(u16* a) { a; }
native inline u16*** cast_u16***(u16* a) { a; }
native inline u16**** cast_u16****(u16* a) { a; }
native inline u16***** cast_u16*****(u16* a) { a; }
native inline u16****** cast_u16******(u16* a) { a; }
native inline i32 cast_i32(u16* a) { a; }
native inline i32 cast_i32(u16* a) { a; }
native inline i32* cast_i32*(u16* a) { a; }
native inline i32** cast_i32**(u16* a) { a; }
native inline i32*** cast_i32***(u16* a) { a; }
native inline i32**** cast_i32****(u16* a) { a; }
native inline i32***** cast_i32*****(u16* a) { a; }
native inline i32****** cast_i32******(u16* a) { a; }
native inline u32 cast_u32(u16* a) { a; }
native inline u32 cast_u32(u16* a) { a; }
native inline u32* cast_u32*(u16* a) { a; }
native inline u32** cast_u32**(u16* a) { a; }
native inline u32*** cast_u32***(u16* a) { a; }
native inline u32**** cast_u32****(u16* a) { a; }
native inline u32***** cast_u32*****(u16* a) { a; }
native inline u32****** cast_u32******(u16* a) { a; }
native inline i64 cast_i64(u16* a) { a; i64.extend_i32_s }
native inline i64 cast_i64(u16* a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(u16* a) { a; }
native inline i64** cast_i64**(u16* a) { a; }
native inline i64*** cast_i64***(u16* a) { a; }
native inline i64**** cast_i64****(u16* a) { a; }
native inline i64***** cast_i64*****(u16* a) { a; }
native inline i64****** cast_i64******(u16* a) { a; }
native inline u64 cast_u64(u16* a) { a; i64.extend_i32_u }
native inline u64 cast_u64(u16* a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(u16* a) { a; }
native inline u64** cast_u64**(u16* a) { a; }
native inline u64*** cast_u64***(u16* a) { a; }
native inline u64**** cast_u64****(u16* a) { a; }
native inline u64***** cast_u64*****(u16* a) { a; }
native inline u64****** cast_u64******(u16* a) { a; }
native inline f32 cast_f32(u16* a) { a; }
native inline f32 cast_f32(u16* a) { a; }
native inline f32* cast_f32*(u16* a) { a; }
native inline f32** cast_f32**(u16* a) { a; }
native inline f32*** cast_f32***(u16* a) { a; }
native inline f32**** cast_f32****(u16* a) { a; }
native inline f32***** cast_f32*****(u16* a) { a; }
native inline f32****** cast_f32******(u16* a) { a; }
native inline f64 cast_f64(u16* a) { a; i64.extend_i32_u }
native inline f64 cast_f64(u16* a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(u16* a) { a; }
native inline f64** cast_f64**(u16* a) { a; }
native inline f64*** cast_f64***(u16* a) { a; }
native inline f64**** cast_f64****(u16* a) { a; }
native inline f64***** cast_f64*****(u16* a) { a; }
native inline f64****** cast_f64******(u16* a) { a; }
native inline i8 cast_i8(u16** a) { i32.extend8_s }
native inline i8 cast_i8(u16** a) { i32.extend8_s }
native inline i8* cast_i8*(u16** a) { a; }
native inline i8** cast_i8**(u16** a) { a; }
native inline i8*** cast_i8***(u16** a) { a; }
native inline i8**** cast_i8****(u16** a) { a; }
native inline i8***** cast_i8*****(u16** a) { a; }
native inline i8****** cast_i8******(u16** a) { a; }
native inline u8 cast_u8(u16** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(u16** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(u16** a) { a; }
native inline u8** cast_u8**(u16** a) { a; }
native inline u8*** cast_u8***(u16** a) { a; }
native inline u8**** cast_u8****(u16** a) { a; }
native inline u8***** cast_u8*****(u16** a) { a; }
native inline u8****** cast_u8******(u16** a) { a; }
native inline i16 cast_i16(u16** a) { i32.extend16_s }
native inline i16 cast_i16(u16** a) { i32.extend16_s }
native inline i16* cast_i16*(u16** a) { a; }
native inline i16** cast_i16**(u16** a) { a; }
native inline i16*** cast_i16***(u16** a) { a; }
native inline i16**** cast_i16****(u16** a) { a; }
native inline i16***** cast_i16*****(u16** a) { a; }
native inline i16****** cast_i16******(u16** a) { a; }
native inline u16 cast_u16(u16** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u16** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u16** a) { a; }
native inline u16** cast_u16**(u16** a) { a; }
native inline u16*** cast_u16***(u16** a) { a; }
native inline u16**** cast_u16****(u16** a) { a; }
native inline u16***** cast_u16*****(u16** a) { a; }
native inline u16****** cast_u16******(u16** a) { a; }
native inline i32 cast_i32(u16** a) { a; }
native inline i32 cast_i32(u16** a) { a; }
native inline i32* cast_i32*(u16** a) { a; }
native inline i32** cast_i32**(u16** a) { a; }
native inline i32*** cast_i32***(u16** a) { a; }
native inline i32**** cast_i32****(u16** a) { a; }
native inline i32***** cast_i32*****(u16** a) { a; }
native inline i32****** cast_i32******(u16** a) { a; }
native inline u32 cast_u32(u16** a) { a; }
native inline u32 cast_u32(u16** a) { a; }
native inline u32* cast_u32*(u16** a) { a; }
native inline u32** cast_u32**(u16** a) { a; }
native inline u32*** cast_u32***(u16** a) { a; }
native inline u32**** cast_u32****(u16** a) { a; }
native inline u32***** cast_u32*****(u16** a) { a; }
native inline u32****** cast_u32******(u16** a) { a; }
native inline i64 cast_i64(u16** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(u16** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(u16** a) { a; }
native inline i64** cast_i64**(u16** a) { a; }
native inline i64*** cast_i64***(u16** a) { a; }
native inline i64**** cast_i64****(u16** a) { a; }
native inline i64***** cast_i64*****(u16** a) { a; }
native inline i64****** cast_i64******(u16** a) { a; }
native inline u64 cast_u64(u16** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(u16** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(u16** a) { a; }
native inline u64** cast_u64**(u16** a) { a; }
native inline u64*** cast_u64***(u16** a) { a; }
native inline u64**** cast_u64****(u16** a) { a; }
native inline u64***** cast_u64*****(u16** a) { a; }
native inline u64****** cast_u64******(u16** a) { a; }
native inline f32 cast_f32(u16** a) { a; }
native inline f32 cast_f32(u16** a) { a; }
native inline f32* cast_f32*(u16** a) { a; }
native inline f32** cast_f32**(u16** a) { a; }
native inline f32*** cast_f32***(u16** a) { a; }
native inline f32**** cast_f32****(u16** a) { a; }
native inline f32***** cast_f32*****(u16** a) { a; }
native inline f32****** cast_f32******(u16** a) { a; }
native inline f64 cast_f64(u16** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(u16** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(u16** a) { a; }
native inline f64** cast_f64**(u16** a) { a; }
native inline f64*** cast_f64***(u16** a) { a; }
native inline f64**** cast_f64****(u16** a) { a; }
native inline f64***** cast_f64*****(u16** a) { a; }
native inline f64****** cast_f64******(u16** a) { a; }
native inline i8 cast_i8(u16*** a) { i32.extend8_s }
native inline i8 cast_i8(u16*** a) { i32.extend8_s }
native inline i8* cast_i8*(u16*** a) { a; }
native inline i8** cast_i8**(u16*** a) { a; }
native inline i8*** cast_i8***(u16*** a) { a; }
native inline i8**** cast_i8****(u16*** a) { a; }
native inline i8***** cast_i8*****(u16*** a) { a; }
native inline i8****** cast_i8******(u16*** a) { a; }
native inline u8 cast_u8(u16*** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(u16*** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(u16*** a) { a; }
native inline u8** cast_u8**(u16*** a) { a; }
native inline u8*** cast_u8***(u16*** a) { a; }
native inline u8**** cast_u8****(u16*** a) { a; }
native inline u8***** cast_u8*****(u16*** a) { a; }
native inline u8****** cast_u8******(u16*** a) { a; }
native inline i16 cast_i16(u16*** a) { i32.extend16_s }
native inline i16 cast_i16(u16*** a) { i32.extend16_s }
native inline i16* cast_i16*(u16*** a) { a; }
native inline i16** cast_i16**(u16*** a) { a; }
native inline i16*** cast_i16***(u16*** a) { a; }
native inline i16**** cast_i16****(u16*** a) { a; }
native inline i16***** cast_i16*****(u16*** a) { a; }
native inline i16****** cast_i16******(u16*** a) { a; }
native inline u16 cast_u16(u16*** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u16*** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u16*** a) { a; }
native inline u16** cast_u16**(u16*** a) { a; }
native inline u16*** cast_u16***(u16*** a) { a; }
native inline u16**** cast_u16****(u16*** a) { a; }
native inline u16***** cast_u16*****(u16*** a) { a; }
native inline u16****** cast_u16******(u16*** a) { a; }
native inline i32 cast_i32(u16*** a) { a; }
native inline i32 cast_i32(u16*** a) { a; }
native inline i32* cast_i32*(u16*** a) { a; }
native inline i32** cast_i32**(u16*** a) { a; }
native inline i32*** cast_i32***(u16*** a) { a; }
native inline i32**** cast_i32****(u16*** a) { a; }
native inline i32***** cast_i32*****(u16*** a) { a; }
native inline i32****** cast_i32******(u16*** a) { a; }
native inline u32 cast_u32(u16*** a) { a; }
native inline u32 cast_u32(u16*** a) { a; }
native inline u32* cast_u32*(u16*** a) { a; }
native inline u32** cast_u32**(u16*** a) { a; }
native inline u32*** cast_u32***(u16*** a) { a; }
native inline u32**** cast_u32****(u16*** a) { a; }
native inline u32***** cast_u32*****(u16*** a) { a; }
native inline u32****** cast_u32******(u16*** a) { a; }
native inline i64 cast_i64(u16*** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(u16*** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(u16*** a) { a; }
native inline i64** cast_i64**(u16*** a) { a; }
native inline i64*** cast_i64***(u16*** a) { a; }
native inline i64**** cast_i64****(u16*** a) { a; }
native inline i64***** cast_i64*****(u16*** a) { a; }
native inline i64****** cast_i64******(u16*** a) { a; }
native inline u64 cast_u64(u16*** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(u16*** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(u16*** a) { a; }
native inline u64** cast_u64**(u16*** a) { a; }
native inline u64*** cast_u64***(u16*** a) { a; }
native inline u64**** cast_u64****(u16*** a) { a; }
native inline u64***** cast_u64*****(u16*** a) { a; }
native inline u64****** cast_u64******(u16*** a) { a; }
native inline f32 cast_f32(u16*** a) { a; }
native inline f32 cast_f32(u16*** a) { a; }
native inline f32* cast_f32*(u16*** a) { a; }
native inline f32** cast_f32**(u16*** a) { a; }
native inline f32*** cast_f32***(u16*** a) { a; }
native inline f32**** cast_f32****(u16*** a) { a; }
native inline f32***** cast_f32*****(u16*** a) { a; }
native inline f32****** cast_f32******(u16*** a) { a; }
native inline f64 cast_f64(u16*** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(u16*** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(u16*** a) { a; }
native inline f64** cast_f64**(u16*** a) { a; }
native inline f64*** cast_f64***(u16*** a) { a; }
native inline f64**** cast_f64****(u16*** a) { a; }
native inline f64***** cast_f64*****(u16*** a) { a; }
native inline f64****** cast_f64******(u16*** a) { a; }
native inline i8 cast_i8(u16**** a) { i32.extend8_s }
native inline i8 cast_i8(u16**** a) { i32.extend8_s }
native inline i8* cast_i8*(u16**** a) { a; }
native inline i8** cast_i8**(u16**** a) { a; }
native inline i8*** cast_i8***(u16**** a) { a; }
native inline i8**** cast_i8****(u16**** a) { a; }
native inline i8***** cast_i8*****(u16**** a) { a; }
native inline i8****** cast_i8******(u16**** a) { a; }
native inline u8 cast_u8(u16**** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(u16**** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(u16**** a) { a; }
native inline u8** cast_u8**(u16**** a) { a; }
native inline u8*** cast_u8***(u16**** a) { a; }
native inline u8**** cast_u8****(u16**** a) { a; }
native inline u8***** cast_u8*****(u16**** a) { a; }
native inline u8****** cast_u8******(u16**** a) { a; }
native inline i16 cast_i16(u16**** a) { i32.extend16_s }
native inline i16 cast_i16(u16**** a) { i32.extend16_s }
native inline i16* cast_i16*(u16**** a) { a; }
native inline i16** cast_i16**(u16**** a) { a; }
native inline i16*** cast_i16***(u16**** a) { a; }
native inline i16**** cast_i16****(u16**** a) { a; }
native inline i16***** cast_i16*****(u16**** a) { a; }
native inline i16****** cast_i16******(u16**** a) { a; }
native inline u16 cast_u16(u16**** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u16**** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u16**** a) { a; }
native inline u16** cast_u16**(u16**** a) { a; }
native inline u16*** cast_u16***(u16**** a) { a; }
native inline u16**** cast_u16****(u16**** a) { a; }
native inline u16***** cast_u16*****(u16**** a) { a; }
native inline u16****** cast_u16******(u16**** a) { a; }
native inline i32 cast_i32(u16**** a) { a; }
native inline i32 cast_i32(u16**** a) { a; }
native inline i32* cast_i32*(u16**** a) { a; }
native inline i32** cast_i32**(u16**** a) { a; }
native inline i32*** cast_i32***(u16**** a) { a; }
native inline i32**** cast_i32****(u16**** a) { a; }
native inline i32***** cast_i32*****(u16**** a) { a; }
native inline i32****** cast_i32******(u16**** a) { a; }
native inline u32 cast_u32(u16**** a) { a; }
native inline u32 cast_u32(u16**** a) { a; }
native inline u32* cast_u32*(u16**** a) { a; }
native inline u32** cast_u32**(u16**** a) { a; }
native inline u32*** cast_u32***(u16**** a) { a; }
native inline u32**** cast_u32****(u16**** a) { a; }
native inline u32***** cast_u32*****(u16**** a) { a; }
native inline u32****** cast_u32******(u16**** a) { a; }
native inline i64 cast_i64(u16**** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(u16**** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(u16**** a) { a; }
native inline i64** cast_i64**(u16**** a) { a; }
native inline i64*** cast_i64***(u16**** a) { a; }
native inline i64**** cast_i64****(u16**** a) { a; }
native inline i64***** cast_i64*****(u16**** a) { a; }
native inline i64****** cast_i64******(u16**** a) { a; }
native inline u64 cast_u64(u16**** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(u16**** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(u16**** a) { a; }
native inline u64** cast_u64**(u16**** a) { a; }
native inline u64*** cast_u64***(u16**** a) { a; }
native inline u64**** cast_u64****(u16**** a) { a; }
native inline u64***** cast_u64*****(u16**** a) { a; }
native inline u64****** cast_u64******(u16**** a) { a; }
native inline f32 cast_f32(u16**** a) { a; }
native inline f32 cast_f32(u16**** a) { a; }
native inline f32* cast_f32*(u16**** a) { a; }
native inline f32** cast_f32**(u16**** a) { a; }
native inline f32*** cast_f32***(u16**** a) { a; }
native inline f32**** cast_f32****(u16**** a) { a; }
native inline f32***** cast_f32*****(u16**** a) { a; }
native inline f32****** cast_f32******(u16**** a) { a; }
native inline f64 cast_f64(u16**** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(u16**** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(u16**** a) { a; }
native inline f64** cast_f64**(u16**** a) { a; }
native inline f64*** cast_f64***(u16**** a) { a; }
native inline f64**** cast_f64****(u16**** a) { a; }
native inline f64***** cast_f64*****(u16**** a) { a; }
native inline f64****** cast_f64******(u16**** a) { a; }
native inline i8 cast_i8(u16***** a) { i32.extend8_s }
native inline i8 cast_i8(u16***** a) { i32.extend8_s }
native inline i8* cast_i8*(u16***** a) { a; }
native inline i8** cast_i8**(u16***** a) { a; }
native inline i8*** cast_i8***(u16***** a) { a; }
native inline i8**** cast_i8****(u16***** a) { a; }
native inline i8***** cast_i8*****(u16***** a) { a; }
native inline i8****** cast_i8******(u16***** a) { a; }
native inline u8 cast_u8(u16***** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(u16***** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(u16***** a) { a; }
native inline u8** cast_u8**(u16***** a) { a; }
native inline u8*** cast_u8***(u16***** a) { a; }
native inline u8**** cast_u8****(u16***** a) { a; }
native inline u8***** cast_u8*****(u16***** a) { a; }
native inline u8****** cast_u8******(u16***** a) { a; }
native inline i16 cast_i16(u16***** a) { i32.extend16_s }
native inline i16 cast_i16(u16***** a) { i32.extend16_s }
native inline i16* cast_i16*(u16***** a) { a; }
native inline i16** cast_i16**(u16***** a) { a; }
native inline i16*** cast_i16***(u16***** a) { a; }
native inline i16**** cast_i16****(u16***** a) { a; }
native inline i16***** cast_i16*****(u16***** a) { a; }
native inline i16****** cast_i16******(u16***** a) { a; }
native inline u16 cast_u16(u16***** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u16***** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u16***** a) { a; }
native inline u16** cast_u16**(u16***** a) { a; }
native inline u16*** cast_u16***(u16***** a) { a; }
native inline u16**** cast_u16****(u16***** a) { a; }
native inline u16***** cast_u16*****(u16***** a) { a; }
native inline u16****** cast_u16******(u16***** a) { a; }
native inline i32 cast_i32(u16***** a) { a; }
native inline i32 cast_i32(u16***** a) { a; }
native inline i32* cast_i32*(u16***** a) { a; }
native inline i32** cast_i32**(u16***** a) { a; }
native inline i32*** cast_i32***(u16***** a) { a; }
native inline i32**** cast_i32****(u16***** a) { a; }
native inline i32***** cast_i32*****(u16***** a) { a; }
native inline i32****** cast_i32******(u16***** a) { a; }
native inline u32 cast_u32(u16***** a) { a; }
native inline u32 cast_u32(u16***** a) { a; }
native inline u32* cast_u32*(u16***** a) { a; }
native inline u32** cast_u32**(u16***** a) { a; }
native inline u32*** cast_u32***(u16***** a) { a; }
native inline u32**** cast_u32****(u16***** a) { a; }
native inline u32***** cast_u32*****(u16***** a) { a; }
native inline u32****** cast_u32******(u16***** a) { a; }
native inline i64 cast_i64(u16***** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(u16***** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(u16***** a) { a; }
native inline i64** cast_i64**(u16***** a) { a; }
native inline i64*** cast_i64***(u16***** a) { a; }
native inline i64**** cast_i64****(u16***** a) { a; }
native inline i64***** cast_i64*****(u16***** a) { a; }
native inline i64****** cast_i64******(u16***** a) { a; }
native inline u64 cast_u64(u16***** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(u16***** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(u16***** a) { a; }
native inline u64** cast_u64**(u16***** a) { a; }
native inline u64*** cast_u64***(u16***** a) { a; }
native inline u64**** cast_u64****(u16***** a) { a; }
native inline u64***** cast_u64*****(u16***** a) { a; }
native inline u64****** cast_u64******(u16***** a) { a; }
native inline f32 cast_f32(u16***** a) { a; }
native inline f32 cast_f32(u16***** a) { a; }
native inline f32* cast_f32*(u16***** a) { a; }
native inline f32** cast_f32**(u16***** a) { a; }
native inline f32*** cast_f32***(u16***** a) { a; }
native inline f32**** cast_f32****(u16***** a) { a; }
native inline f32***** cast_f32*****(u16***** a) { a; }
native inline f32****** cast_f32******(u16***** a) { a; }
native inline f64 cast_f64(u16***** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(u16***** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(u16***** a) { a; }
native inline f64** cast_f64**(u16***** a) { a; }
native inline f64*** cast_f64***(u16***** a) { a; }
native inline f64**** cast_f64****(u16***** a) { a; }
native inline f64***** cast_f64*****(u16***** a) { a; }
native inline f64****** cast_f64******(u16***** a) { a; }
native inline i8 cast_i8(u16****** a) { i32.extend8_s }
native inline i8 cast_i8(u16****** a) { i32.extend8_s }
native inline i8* cast_i8*(u16****** a) { a; }
native inline i8** cast_i8**(u16****** a) { a; }
native inline i8*** cast_i8***(u16****** a) { a; }
native inline i8**** cast_i8****(u16****** a) { a; }
native inline i8***** cast_i8*****(u16****** a) { a; }
native inline i8****** cast_i8******(u16****** a) { a; }
native inline u8 cast_u8(u16****** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(u16****** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(u16****** a) { a; }
native inline u8** cast_u8**(u16****** a) { a; }
native inline u8*** cast_u8***(u16****** a) { a; }
native inline u8**** cast_u8****(u16****** a) { a; }
native inline u8***** cast_u8*****(u16****** a) { a; }
native inline u8****** cast_u8******(u16****** a) { a; }
native inline i16 cast_i16(u16****** a) { i32.extend16_s }
native inline i16 cast_i16(u16****** a) { i32.extend16_s }
native inline i16* cast_i16*(u16****** a) { a; }
native inline i16** cast_i16**(u16****** a) { a; }
native inline i16*** cast_i16***(u16****** a) { a; }
native inline i16**** cast_i16****(u16****** a) { a; }
native inline i16***** cast_i16*****(u16****** a) { a; }
native inline i16****** cast_i16******(u16****** a) { a; }
native inline u16 cast_u16(u16****** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u16****** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u16****** a) { a; }
native inline u16** cast_u16**(u16****** a) { a; }
native inline u16*** cast_u16***(u16****** a) { a; }
native inline u16**** cast_u16****(u16****** a) { a; }
native inline u16***** cast_u16*****(u16****** a) { a; }
native inline u16****** cast_u16******(u16****** a) { a; }
native inline i32 cast_i32(u16****** a) { a; }
native inline i32 cast_i32(u16****** a) { a; }
native inline i32* cast_i32*(u16****** a) { a; }
native inline i32** cast_i32**(u16****** a) { a; }
native inline i32*** cast_i32***(u16****** a) { a; }
native inline i32**** cast_i32****(u16****** a) { a; }
native inline i32***** cast_i32*****(u16****** a) { a; }
native inline i32****** cast_i32******(u16****** a) { a; }
native inline u32 cast_u32(u16****** a) { a; }
native inline u32 cast_u32(u16****** a) { a; }
native inline u32* cast_u32*(u16****** a) { a; }
native inline u32** cast_u32**(u16****** a) { a; }
native inline u32*** cast_u32***(u16****** a) { a; }
native inline u32**** cast_u32****(u16****** a) { a; }
native inline u32***** cast_u32*****(u16****** a) { a; }
native inline u32****** cast_u32******(u16****** a) { a; }
native inline i64 cast_i64(u16****** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(u16****** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(u16****** a) { a; }
native inline i64** cast_i64**(u16****** a) { a; }
native inline i64*** cast_i64***(u16****** a) { a; }
native inline i64**** cast_i64****(u16****** a) { a; }
native inline i64***** cast_i64*****(u16****** a) { a; }
native inline i64****** cast_i64******(u16****** a) { a; }
native inline u64 cast_u64(u16****** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(u16****** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(u16****** a) { a; }
native inline u64** cast_u64**(u16****** a) { a; }
native inline u64*** cast_u64***(u16****** a) { a; }
native inline u64**** cast_u64****(u16****** a) { a; }
native inline u64***** cast_u64*****(u16****** a) { a; }
native inline u64****** cast_u64******(u16****** a) { a; }
native inline f32 cast_f32(u16****** a) { a; }
native inline f32 cast_f32(u16****** a) { a; }
native inline f32* cast_f32*(u16****** a) { a; }
native inline f32** cast_f32**(u16****** a) { a; }
native inline f32*** cast_f32***(u16****** a) { a; }
native inline f32**** cast_f32****(u16****** a) { a; }
native inline f32***** cast_f32*****(u16****** a) { a; }
native inline f32****** cast_f32******(u16****** a) { a; }
native inline f64 cast_f64(u16****** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(u16****** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(u16****** a) { a; }
native inline f64** cast_f64**(u16****** a) { a; }
native inline f64*** cast_f64***(u16****** a) { a; }
native inline f64**** cast_f64****(u16****** a) { a; }
native inline f64***** cast_f64*****(u16****** a) { a; }
native inline f64****** cast_f64******(u16****** a) { a; }
native inline i8 cast_i8(i32 a) { a; i32.extend8_s }
native inline i8 cast_i8(i32 a) { a; i32.extend8_s }
native inline i8* cast_i8*(i32 a) { a; }
native inline i8** cast_i8**(i32 a) { a; }
native inline i8*** cast_i8***(i32 a) { a; }
native inline i8**** cast_i8****(i32 a) { a; }
native inline i8***** cast_i8*****(i32 a) { a; }
native inline i8****** cast_i8******(i32 a) { a; }
native inline u8 cast_u8(i32 a) { a; i32.extend8_s }
native inline u8 cast_u8(i32 a) { a; i32.extend8_s }
native inline u8* cast_u8*(i32 a) { a; }
native inline u8** cast_u8**(i32 a) { a; }
native inline u8*** cast_u8***(i32 a) { a; }
native inline u8**** cast_u8****(i32 a) { a; }
native inline u8***** cast_u8*****(i32 a) { a; }
native inline u8****** cast_u8******(i32 a) { a; }
native inline i16 cast_i16(i32 a) { a; i32.extend16_s }
native inline i16 cast_i16(i32 a) { a; i32.extend16_s }
native inline i16* cast_i16*(i32 a) { a; }
native inline i16** cast_i16**(i32 a) { a; }
native inline i16*** cast_i16***(i32 a) { a; }
native inline i16**** cast_i16****(i32 a) { a; }
native inline i16***** cast_i16*****(i32 a) { a; }
native inline i16****** cast_i16******(i32 a) { a; }
native inline u16 cast_u16(i32 a) { a; i32.extend16_s }
native inline u16 cast_u16(i32 a) { a; i32.extend16_s }
native inline u16* cast_u16*(i32 a) { a; }
native inline u16** cast_u16**(i32 a) { a; }
native inline u16*** cast_u16***(i32 a) { a; }
native inline u16**** cast_u16****(i32 a) { a; }
native inline u16***** cast_u16*****(i32 a) { a; }
native inline u16****** cast_u16******(i32 a) { a; }
native inline i32 cast_i32(i32 a) { a; }
native inline i32 cast_i32(i32 a) { a; }
native inline i32* cast_i32*(i32 a) { a; }
native inline i32** cast_i32**(i32 a) { a; }
native inline i32*** cast_i32***(i32 a) { a; }
native inline i32**** cast_i32****(i32 a) { a; }
native inline i32***** cast_i32*****(i32 a) { a; }
native inline i32****** cast_i32******(i32 a) { a; }
native inline u32 cast_u32(i32 a) { a; }
native inline u32 cast_u32(i32 a) { a; }
native inline u32* cast_u32*(i32 a) { a; }
native inline u32** cast_u32**(i32 a) { a; }
native inline u32*** cast_u32***(i32 a) { a; }
native inline u32**** cast_u32****(i32 a) { a; }
native inline u32***** cast_u32*****(i32 a) { a; }
native inline u32****** cast_u32******(i32 a) { a; }
native inline i64 cast_i64(i32 a) { a; i64.extend_i32_s }
native inline i64 cast_i64(i32 a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(i32 a) { a; }
native inline i64** cast_i64**(i32 a) { a; }
native inline i64*** cast_i64***(i32 a) { a; }
native inline i64**** cast_i64****(i32 a) { a; }
native inline i64***** cast_i64*****(i32 a) { a; }
native inline i64****** cast_i64******(i32 a) { a; }
native inline u64 cast_u64(i32 a) { a; i64.extend_i32_s }
native inline u64 cast_u64(i32 a) { a; i64.extend_i32_s }
native inline u64* cast_u64*(i32 a) { a; }
native inline u64** cast_u64**(i32 a) { a; }
native inline u64*** cast_u64***(i32 a) { a; }
native inline u64**** cast_u64****(i32 a) { a; }
native inline u64***** cast_u64*****(i32 a) { a; }
native inline u64****** cast_u64******(i32 a) { a; }
native inline f32 cast_f32(i32 a) { a; f32.convert_i32_s }
native inline f32 cast_f32(i32 a) { a; f32.convert_i32_s }
native inline f32* cast_f32*(i32 a) { a; }
native inline f32** cast_f32**(i32 a) { a; }
native inline f32*** cast_f32***(i32 a) { a; }
native inline f32**** cast_f32****(i32 a) { a; }
native inline f32***** cast_f32*****(i32 a) { a; }
native inline f32****** cast_f32******(i32 a) { a; }
native inline f64 cast_f64(i32 a) { a; f64.convert_i32_s }
native inline f64 cast_f64(i32 a) { a; f64.convert_i32_s }
native inline f64* cast_f64*(i32 a) { a; }
native inline f64** cast_f64**(i32 a) { a; }
native inline f64*** cast_f64***(i32 a) { a; }
native inline f64**** cast_f64****(i32 a) { a; }
native inline f64***** cast_f64*****(i32 a) { a; }
native inline f64****** cast_f64******(i32 a) { a; }
native inline i8 cast_i8(i32* a) { i32.extend8_s }
native inline i8 cast_i8(i32* a) { i32.extend8_s }
native inline i8* cast_i8*(i32* a) { a; }
native inline i8** cast_i8**(i32* a) { a; }
native inline i8*** cast_i8***(i32* a) { a; }
native inline i8**** cast_i8****(i32* a) { a; }
native inline i8***** cast_i8*****(i32* a) { a; }
native inline i8****** cast_i8******(i32* a) { a; }
native inline u8 cast_u8(i32* a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(i32* a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(i32* a) { a; }
native inline u8** cast_u8**(i32* a) { a; }
native inline u8*** cast_u8***(i32* a) { a; }
native inline u8**** cast_u8****(i32* a) { a; }
native inline u8***** cast_u8*****(i32* a) { a; }
native inline u8****** cast_u8******(i32* a) { a; }
native inline i16 cast_i16(i32* a) { i32.extend16_s }
native inline i16 cast_i16(i32* a) { i32.extend16_s }
native inline i16* cast_i16*(i32* a) { a; }
native inline i16** cast_i16**(i32* a) { a; }
native inline i16*** cast_i16***(i32* a) { a; }
native inline i16**** cast_i16****(i32* a) { a; }
native inline i16***** cast_i16*****(i32* a) { a; }
native inline i16****** cast_i16******(i32* a) { a; }
native inline u16 cast_u16(i32* a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(i32* a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(i32* a) { a; }
native inline u16** cast_u16**(i32* a) { a; }
native inline u16*** cast_u16***(i32* a) { a; }
native inline u16**** cast_u16****(i32* a) { a; }
native inline u16***** cast_u16*****(i32* a) { a; }
native inline u16****** cast_u16******(i32* a) { a; }
native inline i32 cast_i32(i32* a) { a; }
native inline i32 cast_i32(i32* a) { a; }
native inline i32* cast_i32*(i32* a) { a; }
native inline i32** cast_i32**(i32* a) { a; }
native inline i32*** cast_i32***(i32* a) { a; }
native inline i32**** cast_i32****(i32* a) { a; }
native inline i32***** cast_i32*****(i32* a) { a; }
native inline i32****** cast_i32******(i32* a) { a; }
native inline u32 cast_u32(i32* a) { a; }
native inline u32 cast_u32(i32* a) { a; }
native inline u32* cast_u32*(i32* a) { a; }
native inline u32** cast_u32**(i32* a) { a; }
native inline u32*** cast_u32***(i32* a) { a; }
native inline u32**** cast_u32****(i32* a) { a; }
native inline u32***** cast_u32*****(i32* a) { a; }
native inline u32****** cast_u32******(i32* a) { a; }
native inline i64 cast_i64(i32* a) { a; i64.extend_i32_s }
native inline i64 cast_i64(i32* a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(i32* a) { a; }
native inline i64** cast_i64**(i32* a) { a; }
native inline i64*** cast_i64***(i32* a) { a; }
native inline i64**** cast_i64****(i32* a) { a; }
native inline i64***** cast_i64*****(i32* a) { a; }
native inline i64****** cast_i64******(i32* a) { a; }
native inline u64 cast_u64(i32* a) { a; i64.extend_i32_u }
native inline u64 cast_u64(i32* a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(i32* a) { a; }
native inline u64** cast_u64**(i32* a) { a; }
native inline u64*** cast_u64***(i32* a) { a; }
native inline u64**** cast_u64****(i32* a) { a; }
native inline u64***** cast_u64*****(i32* a) { a; }
native inline u64****** cast_u64******(i32* a) { a; }
native inline f32 cast_f32(i32* a) { a; }
native inline f32 cast_f32(i32* a) { a; }
native inline f32* cast_f32*(i32* a) { a; }
native inline f32** cast_f32**(i32* a) { a; }
native inline f32*** cast_f32***(i32* a) { a; }
native inline f32**** cast_f32****(i32* a) { a; }
native inline f32***** cast_f32*****(i32* a) { a; }
native inline f32****** cast_f32******(i32* a) { a; }
native inline f64 cast_f64(i32* a) { a; i64.extend_i32_u }
native inline f64 cast_f64(i32* a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(i32* a) { a; }
native inline f64** cast_f64**(i32* a) { a; }
native inline f64*** cast_f64***(i32* a) { a; }
native inline f64**** cast_f64****(i32* a) { a; }
native inline f64***** cast_f64*****(i32* a) { a; }
native inline f64****** cast_f64******(i32* a) { a; }
native inline i8 cast_i8(i32** a) { i32.extend8_s }
native inline i8 cast_i8(i32** a) { i32.extend8_s }
native inline i8* cast_i8*(i32** a) { a; }
native inline i8** cast_i8**(i32** a) { a; }
native inline i8*** cast_i8***(i32** a) { a; }
native inline i8**** cast_i8****(i32** a) { a; }
native inline i8***** cast_i8*****(i32** a) { a; }
native inline i8****** cast_i8******(i32** a) { a; }
native inline u8 cast_u8(i32** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(i32** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(i32** a) { a; }
native inline u8** cast_u8**(i32** a) { a; }
native inline u8*** cast_u8***(i32** a) { a; }
native inline u8**** cast_u8****(i32** a) { a; }
native inline u8***** cast_u8*****(i32** a) { a; }
native inline u8****** cast_u8******(i32** a) { a; }
native inline i16 cast_i16(i32** a) { i32.extend16_s }
native inline i16 cast_i16(i32** a) { i32.extend16_s }
native inline i16* cast_i16*(i32** a) { a; }
native inline i16** cast_i16**(i32** a) { a; }
native inline i16*** cast_i16***(i32** a) { a; }
native inline i16**** cast_i16****(i32** a) { a; }
native inline i16***** cast_i16*****(i32** a) { a; }
native inline i16****** cast_i16******(i32** a) { a; }
native inline u16 cast_u16(i32** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(i32** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(i32** a) { a; }
native inline u16** cast_u16**(i32** a) { a; }
native inline u16*** cast_u16***(i32** a) { a; }
native inline u16**** cast_u16****(i32** a) { a; }
native inline u16***** cast_u16*****(i32** a) { a; }
native inline u16****** cast_u16******(i32** a) { a; }
native inline i32 cast_i32(i32** a) { a; }
native inline i32 cast_i32(i32** a) { a; }
native inline i32* cast_i32*(i32** a) { a; }
native inline i32** cast_i32**(i32** a) { a; }
native inline i32*** cast_i32***(i32** a) { a; }
native inline i32**** cast_i32****(i32** a) { a; }
native inline i32***** cast_i32*****(i32** a) { a; }
native inline i32****** cast_i32******(i32** a) { a; }
native inline u32 cast_u32(i32** a) { a; }
native inline u32 cast_u32(i32** a) { a; }
native inline u32* cast_u32*(i32** a) { a; }
native inline u32** cast_u32**(i32** a) { a; }
native inline u32*** cast_u32***(i32** a) { a; }
native inline u32**** cast_u32****(i32** a) { a; }
native inline u32***** cast_u32*****(i32** a) { a; }
native inline u32****** cast_u32******(i32** a) { a; }
native inline i64 cast_i64(i32** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(i32** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(i32** a) { a; }
native inline i64** cast_i64**(i32** a) { a; }
native inline i64*** cast_i64***(i32** a) { a; }
native inline i64**** cast_i64****(i32** a) { a; }
native inline i64***** cast_i64*****(i32** a) { a; }
native inline i64****** cast_i64******(i32** a) { a; }
native inline u64 cast_u64(i32** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(i32** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(i32** a) { a; }
native inline u64** cast_u64**(i32** a) { a; }
native inline u64*** cast_u64***(i32** a) { a; }
native inline u64**** cast_u64****(i32** a) { a; }
native inline u64***** cast_u64*****(i32** a) { a; }
native inline u64****** cast_u64******(i32** a) { a; }
native inline f32 cast_f32(i32** a) { a; }
native inline f32 cast_f32(i32** a) { a; }
native inline f32* cast_f32*(i32** a) { a; }
native inline f32** cast_f32**(i32** a) { a; }
native inline f32*** cast_f32***(i32** a) { a; }
native inline f32**** cast_f32****(i32** a) { a; }
native inline f32***** cast_f32*****(i32** a) { a; }
native inline f32****** cast_f32******(i32** a) { a; }
native inline f64 cast_f64(i32** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(i32** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(i32** a) { a; }
native inline f64** cast_f64**(i32** a) { a; }
native inline f64*** cast_f64***(i32** a) { a; }
native inline f64**** cast_f64****(i32** a) { a; }
native inline f64***** cast_f64*****(i32** a) { a; }
native inline f64****** cast_f64******(i32** a) { a; }
native inline i8 cast_i8(i32*** a) { i32.extend8_s }
native inline i8 cast_i8(i32*** a) { i32.extend8_s }
native inline i8* cast_i8*(i32*** a) { a; }
native inline i8** cast_i8**(i32*** a) { a; }
native inline i8*** cast_i8***(i32*** a) { a; }
native inline i8**** cast_i8****(i32*** a) { a; }
native inline i8***** cast_i8*****(i32*** a) { a; }
native inline i8****** cast_i8******(i32*** a) { a; }
native inline u8 cast_u8(i32*** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(i32*** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(i32*** a) { a; }
native inline u8** cast_u8**(i32*** a) { a; }
native inline u8*** cast_u8***(i32*** a) { a; }
native inline u8**** cast_u8****(i32*** a) { a; }
native inline u8***** cast_u8*****(i32*** a) { a; }
native inline u8****** cast_u8******(i32*** a) { a; }
native inline i16 cast_i16(i32*** a) { i32.extend16_s }
native inline i16 cast_i16(i32*** a) { i32.extend16_s }
native inline i16* cast_i16*(i32*** a) { a; }
native inline i16** cast_i16**(i32*** a) { a; }
native inline i16*** cast_i16***(i32*** a) { a; }
native inline i16**** cast_i16****(i32*** a) { a; }
native inline i16***** cast_i16*****(i32*** a) { a; }
native inline i16****** cast_i16******(i32*** a) { a; }
native inline u16 cast_u16(i32*** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(i32*** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(i32*** a) { a; }
native inline u16** cast_u16**(i32*** a) { a; }
native inline u16*** cast_u16***(i32*** a) { a; }
native inline u16**** cast_u16****(i32*** a) { a; }
native inline u16***** cast_u16*****(i32*** a) { a; }
native inline u16****** cast_u16******(i32*** a) { a; }
native inline i32 cast_i32(i32*** a) { a; }
native inline i32 cast_i32(i32*** a) { a; }
native inline i32* cast_i32*(i32*** a) { a; }
native inline i32** cast_i32**(i32*** a) { a; }
native inline i32*** cast_i32***(i32*** a) { a; }
native inline i32**** cast_i32****(i32*** a) { a; }
native inline i32***** cast_i32*****(i32*** a) { a; }
native inline i32****** cast_i32******(i32*** a) { a; }
native inline u32 cast_u32(i32*** a) { a; }
native inline u32 cast_u32(i32*** a) { a; }
native inline u32* cast_u32*(i32*** a) { a; }
native inline u32** cast_u32**(i32*** a) { a; }
native inline u32*** cast_u32***(i32*** a) { a; }
native inline u32**** cast_u32****(i32*** a) { a; }
native inline u32***** cast_u32*****(i32*** a) { a; }
native inline u32****** cast_u32******(i32*** a) { a; }
native inline i64 cast_i64(i32*** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(i32*** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(i32*** a) { a; }
native inline i64** cast_i64**(i32*** a) { a; }
native inline i64*** cast_i64***(i32*** a) { a; }
native inline i64**** cast_i64****(i32*** a) { a; }
native inline i64***** cast_i64*****(i32*** a) { a; }
native inline i64****** cast_i64******(i32*** a) { a; }
native inline u64 cast_u64(i32*** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(i32*** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(i32*** a) { a; }
native inline u64** cast_u64**(i32*** a) { a; }
native inline u64*** cast_u64***(i32*** a) { a; }
native inline u64**** cast_u64****(i32*** a) { a; }
native inline u64***** cast_u64*****(i32*** a) { a; }
native inline u64****** cast_u64******(i32*** a) { a; }
native inline f32 cast_f32(i32*** a) { a; }
native inline f32 cast_f32(i32*** a) { a; }
native inline f32* cast_f32*(i32*** a) { a; }
native inline f32** cast_f32**(i32*** a) { a; }
native inline f32*** cast_f32***(i32*** a) { a; }
native inline f32**** cast_f32****(i32*** a) { a; }
native inline f32***** cast_f32*****(i32*** a) { a; }
native inline f32****** cast_f32******(i32*** a) { a; }
native inline f64 cast_f64(i32*** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(i32*** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(i32*** a) { a; }
native inline f64** cast_f64**(i32*** a) { a; }
native inline f64*** cast_f64***(i32*** a) { a; }
native inline f64**** cast_f64****(i32*** a) { a; }
native inline f64***** cast_f64*****(i32*** a) { a; }
native inline f64****** cast_f64******(i32*** a) { a; }
native inline i8 cast_i8(i32**** a) { i32.extend8_s }
native inline i8 cast_i8(i32**** a) { i32.extend8_s }
native inline i8* cast_i8*(i32**** a) { a; }
native inline i8** cast_i8**(i32**** a) { a; }
native inline i8*** cast_i8***(i32**** a) { a; }
native inline i8**** cast_i8****(i32**** a) { a; }
native inline i8***** cast_i8*****(i32**** a) { a; }
native inline i8****** cast_i8******(i32**** a) { a; }
native inline u8 cast_u8(i32**** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(i32**** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(i32**** a) { a; }
native inline u8** cast_u8**(i32**** a) { a; }
native inline u8*** cast_u8***(i32**** a) { a; }
native inline u8**** cast_u8****(i32**** a) { a; }
native inline u8***** cast_u8*****(i32**** a) { a; }
native inline u8****** cast_u8******(i32**** a) { a; }
native inline i16 cast_i16(i32**** a) { i32.extend16_s }
native inline i16 cast_i16(i32**** a) { i32.extend16_s }
native inline i16* cast_i16*(i32**** a) { a; }
native inline i16** cast_i16**(i32**** a) { a; }
native inline i16*** cast_i16***(i32**** a) { a; }
native inline i16**** cast_i16****(i32**** a) { a; }
native inline i16***** cast_i16*****(i32**** a) { a; }
native inline i16****** cast_i16******(i32**** a) { a; }
native inline u16 cast_u16(i32**** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(i32**** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(i32**** a) { a; }
native inline u16** cast_u16**(i32**** a) { a; }
native inline u16*** cast_u16***(i32**** a) { a; }
native inline u16**** cast_u16****(i32**** a) { a; }
native inline u16***** cast_u16*****(i32**** a) { a; }
native inline u16****** cast_u16******(i32**** a) { a; }
native inline i32 cast_i32(i32**** a) { a; }
native inline i32 cast_i32(i32**** a) { a; }
native inline i32* cast_i32*(i32**** a) { a; }
native inline i32** cast_i32**(i32**** a) { a; }
native inline i32*** cast_i32***(i32**** a) { a; }
native inline i32**** cast_i32****(i32**** a) { a; }
native inline i32***** cast_i32*****(i32**** a) { a; }
native inline i32****** cast_i32******(i32**** a) { a; }
native inline u32 cast_u32(i32**** a) { a; }
native inline u32 cast_u32(i32**** a) { a; }
native inline u32* cast_u32*(i32**** a) { a; }
native inline u32** cast_u32**(i32**** a) { a; }
native inline u32*** cast_u32***(i32**** a) { a; }
native inline u32**** cast_u32****(i32**** a) { a; }
native inline u32***** cast_u32*****(i32**** a) { a; }
native inline u32****** cast_u32******(i32**** a) { a; }
native inline i64 cast_i64(i32**** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(i32**** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(i32**** a) { a; }
native inline i64** cast_i64**(i32**** a) { a; }
native inline i64*** cast_i64***(i32**** a) { a; }
native inline i64**** cast_i64****(i32**** a) { a; }
native inline i64***** cast_i64*****(i32**** a) { a; }
native inline i64****** cast_i64******(i32**** a) { a; }
native inline u64 cast_u64(i32**** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(i32**** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(i32**** a) { a; }
native inline u64** cast_u64**(i32**** a) { a; }
native inline u64*** cast_u64***(i32**** a) { a; }
native inline u64**** cast_u64****(i32**** a) { a; }
native inline u64***** cast_u64*****(i32**** a) { a; }
native inline u64****** cast_u64******(i32**** a) { a; }
native inline f32 cast_f32(i32**** a) { a; }
native inline f32 cast_f32(i32**** a) { a; }
native inline f32* cast_f32*(i32**** a) { a; }
native inline f32** cast_f32**(i32**** a) { a; }
native inline f32*** cast_f32***(i32**** a) { a; }
native inline f32**** cast_f32****(i32**** a) { a; }
native inline f32***** cast_f32*****(i32**** a) { a; }
native inline f32****** cast_f32******(i32**** a) { a; }
native inline f64 cast_f64(i32**** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(i32**** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(i32**** a) { a; }
native inline f64** cast_f64**(i32**** a) { a; }
native inline f64*** cast_f64***(i32**** a) { a; }
native inline f64**** cast_f64****(i32**** a) { a; }
native inline f64***** cast_f64*****(i32**** a) { a; }
native inline f64****** cast_f64******(i32**** a) { a; }
native inline i8 cast_i8(i32***** a) { i32.extend8_s }
native inline i8 cast_i8(i32***** a) { i32.extend8_s }
native inline i8* cast_i8*(i32***** a) { a; }
native inline i8** cast_i8**(i32***** a) { a; }
native inline i8*** cast_i8***(i32***** a) { a; }
native inline i8**** cast_i8****(i32***** a) { a; }
native inline i8***** cast_i8*****(i32***** a) { a; }
native inline i8****** cast_i8******(i32***** a) { a; }
native inline u8 cast_u8(i32***** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(i32***** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(i32***** a) { a; }
native inline u8** cast_u8**(i32***** a) { a; }
native inline u8*** cast_u8***(i32***** a) { a; }
native inline u8**** cast_u8****(i32***** a) { a; }
native inline u8***** cast_u8*****(i32***** a) { a; }
native inline u8****** cast_u8******(i32***** a) { a; }
native inline i16 cast_i16(i32***** a) { i32.extend16_s }
native inline i16 cast_i16(i32***** a) { i32.extend16_s }
native inline i16* cast_i16*(i32***** a) { a; }
native inline i16** cast_i16**(i32***** a) { a; }
native inline i16*** cast_i16***(i32***** a) { a; }
native inline i16**** cast_i16****(i32***** a) { a; }
native inline i16***** cast_i16*****(i32***** a) { a; }
native inline i16****** cast_i16******(i32***** a) { a; }
native inline u16 cast_u16(i32***** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(i32***** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(i32***** a) { a; }
native inline u16** cast_u16**(i32***** a) { a; }
native inline u16*** cast_u16***(i32***** a) { a; }
native inline u16**** cast_u16****(i32***** a) { a; }
native inline u16***** cast_u16*****(i32***** a) { a; }
native inline u16****** cast_u16******(i32***** a) { a; }
native inline i32 cast_i32(i32***** a) { a; }
native inline i32 cast_i32(i32***** a) { a; }
native inline i32* cast_i32*(i32***** a) { a; }
native inline i32** cast_i32**(i32***** a) { a; }
native inline i32*** cast_i32***(i32***** a) { a; }
native inline i32**** cast_i32****(i32***** a) { a; }
native inline i32***** cast_i32*****(i32***** a) { a; }
native inline i32****** cast_i32******(i32***** a) { a; }
native inline u32 cast_u32(i32***** a) { a; }
native inline u32 cast_u32(i32***** a) { a; }
native inline u32* cast_u32*(i32***** a) { a; }
native inline u32** cast_u32**(i32***** a) { a; }
native inline u32*** cast_u32***(i32***** a) { a; }
native inline u32**** cast_u32****(i32***** a) { a; }
native inline u32***** cast_u32*****(i32***** a) { a; }
native inline u32****** cast_u32******(i32***** a) { a; }
native inline i64 cast_i64(i32***** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(i32***** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(i32***** a) { a; }
native inline i64** cast_i64**(i32***** a) { a; }
native inline i64*** cast_i64***(i32***** a) { a; }
native inline i64**** cast_i64****(i32***** a) { a; }
native inline i64***** cast_i64*****(i32***** a) { a; }
native inline i64****** cast_i64******(i32***** a) { a; }
native inline u64 cast_u64(i32***** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(i32***** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(i32***** a) { a; }
native inline u64** cast_u64**(i32***** a) { a; }
native inline u64*** cast_u64***(i32***** a) { a; }
native inline u64**** cast_u64****(i32***** a) { a; }
native inline u64***** cast_u64*****(i32***** a) { a; }
native inline u64****** cast_u64******(i32***** a) { a; }
native inline f32 cast_f32(i32***** a) { a; }
native inline f32 cast_f32(i32***** a) { a; }
native inline f32* cast_f32*(i32***** a) { a; }
native inline f32** cast_f32**(i32***** a) { a; }
native inline f32*** cast_f32***(i32***** a) { a; }
native inline f32**** cast_f32****(i32***** a) { a; }
native inline f32***** cast_f32*****(i32***** a) { a; }
native inline f32****** cast_f32******(i32***** a) { a; }
native inline f64 cast_f64(i32***** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(i32***** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(i32***** a) { a; }
native inline f64** cast_f64**(i32***** a) { a; }
native inline f64*** cast_f64***(i32***** a) { a; }
native inline f64**** cast_f64****(i32***** a) { a; }
native inline f64***** cast_f64*****(i32***** a) { a; }
native inline f64****** cast_f64******(i32***** a) { a; }
native inline i8 cast_i8(i32****** a) { i32.extend8_s }
native inline i8 cast_i8(i32****** a) { i32.extend8_s }
native inline i8* cast_i8*(i32****** a) { a; }
native inline i8** cast_i8**(i32****** a) { a; }
native inline i8*** cast_i8***(i32****** a) { a; }
native inline i8**** cast_i8****(i32****** a) { a; }
native inline i8***** cast_i8*****(i32****** a) { a; }
native inline i8****** cast_i8******(i32****** a) { a; }
native inline u8 cast_u8(i32****** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(i32****** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(i32****** a) { a; }
native inline u8** cast_u8**(i32****** a) { a; }
native inline u8*** cast_u8***(i32****** a) { a; }
native inline u8**** cast_u8****(i32****** a) { a; }
native inline u8***** cast_u8*****(i32****** a) { a; }
native inline u8****** cast_u8******(i32****** a) { a; }
native inline i16 cast_i16(i32****** a) { i32.extend16_s }
native inline i16 cast_i16(i32****** a) { i32.extend16_s }
native inline i16* cast_i16*(i32****** a) { a; }
native inline i16** cast_i16**(i32****** a) { a; }
native inline i16*** cast_i16***(i32****** a) { a; }
native inline i16**** cast_i16****(i32****** a) { a; }
native inline i16***** cast_i16*****(i32****** a) { a; }
native inline i16****** cast_i16******(i32****** a) { a; }
native inline u16 cast_u16(i32****** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(i32****** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(i32****** a) { a; }
native inline u16** cast_u16**(i32****** a) { a; }
native inline u16*** cast_u16***(i32****** a) { a; }
native inline u16**** cast_u16****(i32****** a) { a; }
native inline u16***** cast_u16*****(i32****** a) { a; }
native inline u16****** cast_u16******(i32****** a) { a; }
native inline i32 cast_i32(i32****** a) { a; }
native inline i32 cast_i32(i32****** a) { a; }
native inline i32* cast_i32*(i32****** a) { a; }
native inline i32** cast_i32**(i32****** a) { a; }
native inline i32*** cast_i32***(i32****** a) { a; }
native inline i32**** cast_i32****(i32****** a) { a; }
native inline i32***** cast_i32*****(i32****** a) { a; }
native inline i32****** cast_i32******(i32****** a) { a; }
native inline u32 cast_u32(i32****** a) { a; }
native inline u32 cast_u32(i32****** a) { a; }
native inline u32* cast_u32*(i32****** a) { a; }
native inline u32** cast_u32**(i32****** a) { a; }
native inline u32*** cast_u32***(i32****** a) { a; }
native inline u32**** cast_u32****(i32****** a) { a; }
native inline u32***** cast_u32*****(i32****** a) { a; }
native inline u32****** cast_u32******(i32****** a) { a; }
native inline i64 cast_i64(i32****** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(i32****** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(i32****** a) { a; }
native inline i64** cast_i64**(i32****** a) { a; }
native inline i64*** cast_i64***(i32****** a) { a; }
native inline i64**** cast_i64****(i32****** a) { a; }
native inline i64***** cast_i64*****(i32****** a) { a; }
native inline i64****** cast_i64******(i32****** a) { a; }
native inline u64 cast_u64(i32****** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(i32****** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(i32****** a) { a; }
native inline u64** cast_u64**(i32****** a) { a; }
native inline u64*** cast_u64***(i32****** a) { a; }
native inline u64**** cast_u64****(i32****** a) { a; }
native inline u64***** cast_u64*****(i32****** a) { a; }
native inline u64****** cast_u64******(i32****** a) { a; }
native inline f32 cast_f32(i32****** a) { a; }
native inline f32 cast_f32(i32****** a) { a; }
native inline f32* cast_f32*(i32****** a) { a; }
native inline f32** cast_f32**(i32****** a) { a; }
native inline f32*** cast_f32***(i32****** a) { a; }
native inline f32**** cast_f32****(i32****** a) { a; }
native inline f32***** cast_f32*****(i32****** a) { a; }
native inline f32****** cast_f32******(i32****** a) { a; }
native inline f64 cast_f64(i32****** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(i32****** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(i32****** a) { a; }
native inline f64** cast_f64**(i32****** a) { a; }
native inline f64*** cast_f64***(i32****** a) { a; }
native inline f64**** cast_f64****(i32****** a) { a; }
native inline f64***** cast_f64*****(i32****** a) { a; }
native inline f64****** cast_f64******(i32****** a) { a; }
native inline i8 cast_i8(u32 a) { a; i32.and i32.const 0xFF }
native inline i8 cast_i8(u32 a) { a; i32.and i32.const 0xFF }
native inline i8* cast_i8*(u32 a) { a; }
native inline i8** cast_i8**(u32 a) { a; }
native inline i8*** cast_i8***(u32 a) { a; }
native inline i8**** cast_i8****(u32 a) { a; }
native inline i8***** cast_i8*****(u32 a) { a; }
native inline i8****** cast_i8******(u32 a) { a; }
native inline u8 cast_u8(u32 a) { a; i32.and i32.const 0xFF }
native inline u8 cast_u8(u32 a) { a; i32.and i32.const 0xFF }
native inline u8* cast_u8*(u32 a) { a; }
native inline u8** cast_u8**(u32 a) { a; }
native inline u8*** cast_u8***(u32 a) { a; }
native inline u8**** cast_u8****(u32 a) { a; }
native inline u8***** cast_u8*****(u32 a) { a; }
native inline u8****** cast_u8******(u32 a) { a; }
native inline i16 cast_i16(u32 a) { a; i32.and i32.const 0xFFFF }
native inline i16 cast_i16(u32 a) { a; i32.and i32.const 0xFFFF }
native inline i16* cast_i16*(u32 a) { a; }
native inline i16** cast_i16**(u32 a) { a; }
native inline i16*** cast_i16***(u32 a) { a; }
native inline i16**** cast_i16****(u32 a) { a; }
native inline i16***** cast_i16*****(u32 a) { a; }
native inline i16****** cast_i16******(u32 a) { a; }
native inline u16 cast_u16(u32 a) { a; i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u32 a) { a; i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u32 a) { a; }
native inline u16** cast_u16**(u32 a) { a; }
native inline u16*** cast_u16***(u32 a) { a; }
native inline u16**** cast_u16****(u32 a) { a; }
native inline u16***** cast_u16*****(u32 a) { a; }
native inline u16****** cast_u16******(u32 a) { a; }
native inline i32 cast_i32(u32 a) { a; }
native inline i32 cast_i32(u32 a) { a; }
native inline i32* cast_i32*(u32 a) { a; }
native inline i32** cast_i32**(u32 a) { a; }
native inline i32*** cast_i32***(u32 a) { a; }
native inline i32**** cast_i32****(u32 a) { a; }
native inline i32***** cast_i32*****(u32 a) { a; }
native inline i32****** cast_i32******(u32 a) { a; }
native inline u32 cast_u32(u32 a) { a; }
native inline u32 cast_u32(u32 a) { a; }
native inline u32* cast_u32*(u32 a) { a; }
native inline u32** cast_u32**(u32 a) { a; }
native inline u32*** cast_u32***(u32 a) { a; }
native inline u32**** cast_u32****(u32 a) { a; }
native inline u32***** cast_u32*****(u32 a) { a; }
native inline u32****** cast_u32******(u32 a) { a; }
native inline i64 cast_i64(u32 a) { a; i64.extend_i32_u }
native inline i64 cast_i64(u32 a) { a; i64.extend_i32_u }
native inline i64* cast_i64*(u32 a) { a; }
native inline i64** cast_i64**(u32 a) { a; }
native inline i64*** cast_i64***(u32 a) { a; }
native inline i64**** cast_i64****(u32 a) { a; }
native inline i64***** cast_i64*****(u32 a) { a; }
native inline i64****** cast_i64******(u32 a) { a; }
native inline u64 cast_u64(u32 a) { a; i64.extend_i32_u }
native inline u64 cast_u64(u32 a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(u32 a) { a; }
native inline u64** cast_u64**(u32 a) { a; }
native inline u64*** cast_u64***(u32 a) { a; }
native inline u64**** cast_u64****(u32 a) { a; }
native inline u64***** cast_u64*****(u32 a) { a; }
native inline u64****** cast_u64******(u32 a) { a; }
native inline f32 cast_f32(u32 a) { a; f32.convert_i32_u }
native inline f32 cast_f32(u32 a) { a; f32.convert_i32_u }
native inline f32* cast_f32*(u32 a) { a; }
native inline f32** cast_f32**(u32 a) { a; }
native inline f32*** cast_f32***(u32 a) { a; }
native inline f32**** cast_f32****(u32 a) { a; }
native inline f32***** cast_f32*****(u32 a) { a; }
native inline f32****** cast_f32******(u32 a) { a; }
native inline f64 cast_f64(u32 a) { a; f64.convert_i32_u }
native inline f64 cast_f64(u32 a) { a; f64.convert_i32_u }
native inline f64* cast_f64*(u32 a) { a; }
native inline f64** cast_f64**(u32 a) { a; }
native inline f64*** cast_f64***(u32 a) { a; }
native inline f64**** cast_f64****(u32 a) { a; }
native inline f64***** cast_f64*****(u32 a) { a; }
native inline f64****** cast_f64******(u32 a) { a; }
native inline i8 cast_i8(u32* a) { i32.extend8_s }
native inline i8 cast_i8(u32* a) { i32.extend8_s }
native inline i8* cast_i8*(u32* a) { a; }
native inline i8** cast_i8**(u32* a) { a; }
native inline i8*** cast_i8***(u32* a) { a; }
native inline i8**** cast_i8****(u32* a) { a; }
native inline i8***** cast_i8*****(u32* a) { a; }
native inline i8****** cast_i8******(u32* a) { a; }
native inline u8 cast_u8(u32* a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(u32* a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(u32* a) { a; }
native inline u8** cast_u8**(u32* a) { a; }
native inline u8*** cast_u8***(u32* a) { a; }
native inline u8**** cast_u8****(u32* a) { a; }
native inline u8***** cast_u8*****(u32* a) { a; }
native inline u8****** cast_u8******(u32* a) { a; }
native inline i16 cast_i16(u32* a) { i32.extend16_s }
native inline i16 cast_i16(u32* a) { i32.extend16_s }
native inline i16* cast_i16*(u32* a) { a; }
native inline i16** cast_i16**(u32* a) { a; }
native inline i16*** cast_i16***(u32* a) { a; }
native inline i16**** cast_i16****(u32* a) { a; }
native inline i16***** cast_i16*****(u32* a) { a; }
native inline i16****** cast_i16******(u32* a) { a; }
native inline u16 cast_u16(u32* a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u32* a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u32* a) { a; }
native inline u16** cast_u16**(u32* a) { a; }
native inline u16*** cast_u16***(u32* a) { a; }
native inline u16**** cast_u16****(u32* a) { a; }
native inline u16***** cast_u16*****(u32* a) { a; }
native inline u16****** cast_u16******(u32* a) { a; }
native inline i32 cast_i32(u32* a) { a; }
native inline i32 cast_i32(u32* a) { a; }
native inline i32* cast_i32*(u32* a) { a; }
native inline i32** cast_i32**(u32* a) { a; }
native inline i32*** cast_i32***(u32* a) { a; }
native inline i32**** cast_i32****(u32* a) { a; }
native inline i32***** cast_i32*****(u32* a) { a; }
native inline i32****** cast_i32******(u32* a) { a; }
native inline u32 cast_u32(u32* a) { a; }
native inline u32 cast_u32(u32* a) { a; }
native inline u32* cast_u32*(u32* a) { a; }
native inline u32** cast_u32**(u32* a) { a; }
native inline u32*** cast_u32***(u32* a) { a; }
native inline u32**** cast_u32****(u32* a) { a; }
native inline u32***** cast_u32*****(u32* a) { a; }
native inline u32****** cast_u32******(u32* a) { a; }
native inline i64 cast_i64(u32* a) { a; i64.extend_i32_s }
native inline i64 cast_i64(u32* a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(u32* a) { a; }
native inline i64** cast_i64**(u32* a) { a; }
native inline i64*** cast_i64***(u32* a) { a; }
native inline i64**** cast_i64****(u32* a) { a; }
native inline i64***** cast_i64*****(u32* a) { a; }
native inline i64****** cast_i64******(u32* a) { a; }
native inline u64 cast_u64(u32* a) { a; i64.extend_i32_u }
native inline u64 cast_u64(u32* a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(u32* a) { a; }
native inline u64** cast_u64**(u32* a) { a; }
native inline u64*** cast_u64***(u32* a) { a; }
native inline u64**** cast_u64****(u32* a) { a; }
native inline u64***** cast_u64*****(u32* a) { a; }
native inline u64****** cast_u64******(u32* a) { a; }
native inline f32 cast_f32(u32* a) { a; }
native inline f32 cast_f32(u32* a) { a; }
native inline f32* cast_f32*(u32* a) { a; }
native inline f32** cast_f32**(u32* a) { a; }
native inline f32*** cast_f32***(u32* a) { a; }
native inline f32**** cast_f32****(u32* a) { a; }
native inline f32***** cast_f32*****(u32* a) { a; }
native inline f32****** cast_f32******(u32* a) { a; }
native inline f64 cast_f64(u32* a) { a; i64.extend_i32_u }
native inline f64 cast_f64(u32* a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(u32* a) { a; }
native inline f64** cast_f64**(u32* a) { a; }
native inline f64*** cast_f64***(u32* a) { a; }
native inline f64**** cast_f64****(u32* a) { a; }
native inline f64***** cast_f64*****(u32* a) { a; }
native inline f64****** cast_f64******(u32* a) { a; }
native inline i8 cast_i8(u32** a) { i32.extend8_s }
native inline i8 cast_i8(u32** a) { i32.extend8_s }
native inline i8* cast_i8*(u32** a) { a; }
native inline i8** cast_i8**(u32** a) { a; }
native inline i8*** cast_i8***(u32** a) { a; }
native inline i8**** cast_i8****(u32** a) { a; }
native inline i8***** cast_i8*****(u32** a) { a; }
native inline i8****** cast_i8******(u32** a) { a; }
native inline u8 cast_u8(u32** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(u32** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(u32** a) { a; }
native inline u8** cast_u8**(u32** a) { a; }
native inline u8*** cast_u8***(u32** a) { a; }
native inline u8**** cast_u8****(u32** a) { a; }
native inline u8***** cast_u8*****(u32** a) { a; }
native inline u8****** cast_u8******(u32** a) { a; }
native inline i16 cast_i16(u32** a) { i32.extend16_s }
native inline i16 cast_i16(u32** a) { i32.extend16_s }
native inline i16* cast_i16*(u32** a) { a; }
native inline i16** cast_i16**(u32** a) { a; }
native inline i16*** cast_i16***(u32** a) { a; }
native inline i16**** cast_i16****(u32** a) { a; }
native inline i16***** cast_i16*****(u32** a) { a; }
native inline i16****** cast_i16******(u32** a) { a; }
native inline u16 cast_u16(u32** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u32** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u32** a) { a; }
native inline u16** cast_u16**(u32** a) { a; }
native inline u16*** cast_u16***(u32** a) { a; }
native inline u16**** cast_u16****(u32** a) { a; }
native inline u16***** cast_u16*****(u32** a) { a; }
native inline u16****** cast_u16******(u32** a) { a; }
native inline i32 cast_i32(u32** a) { a; }
native inline i32 cast_i32(u32** a) { a; }
native inline i32* cast_i32*(u32** a) { a; }
native inline i32** cast_i32**(u32** a) { a; }
native inline i32*** cast_i32***(u32** a) { a; }
native inline i32**** cast_i32****(u32** a) { a; }
native inline i32***** cast_i32*****(u32** a) { a; }
native inline i32****** cast_i32******(u32** a) { a; }
native inline u32 cast_u32(u32** a) { a; }
native inline u32 cast_u32(u32** a) { a; }
native inline u32* cast_u32*(u32** a) { a; }
native inline u32** cast_u32**(u32** a) { a; }
native inline u32*** cast_u32***(u32** a) { a; }
native inline u32**** cast_u32****(u32** a) { a; }
native inline u32***** cast_u32*****(u32** a) { a; }
native inline u32****** cast_u32******(u32** a) { a; }
native inline i64 cast_i64(u32** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(u32** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(u32** a) { a; }
native inline i64** cast_i64**(u32** a) { a; }
native inline i64*** cast_i64***(u32** a) { a; }
native inline i64**** cast_i64****(u32** a) { a; }
native inline i64***** cast_i64*****(u32** a) { a; }
native inline i64****** cast_i64******(u32** a) { a; }
native inline u64 cast_u64(u32** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(u32** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(u32** a) { a; }
native inline u64** cast_u64**(u32** a) { a; }
native inline u64*** cast_u64***(u32** a) { a; }
native inline u64**** cast_u64****(u32** a) { a; }
native inline u64***** cast_u64*****(u32** a) { a; }
native inline u64****** cast_u64******(u32** a) { a; }
native inline f32 cast_f32(u32** a) { a; }
native inline f32 cast_f32(u32** a) { a; }
native inline f32* cast_f32*(u32** a) { a; }
native inline f32** cast_f32**(u32** a) { a; }
native inline f32*** cast_f32***(u32** a) { a; }
native inline f32**** cast_f32****(u32** a) { a; }
native inline f32***** cast_f32*****(u32** a) { a; }
native inline f32****** cast_f32******(u32** a) { a; }
native inline f64 cast_f64(u32** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(u32** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(u32** a) { a; }
native inline f64** cast_f64**(u32** a) { a; }
native inline f64*** cast_f64***(u32** a) { a; }
native inline f64**** cast_f64****(u32** a) { a; }
native inline f64***** cast_f64*****(u32** a) { a; }
native inline f64****** cast_f64******(u32** a) { a; }
native inline i8 cast_i8(u32*** a) { i32.extend8_s }
native inline i8 cast_i8(u32*** a) { i32.extend8_s }
native inline i8* cast_i8*(u32*** a) { a; }
native inline i8** cast_i8**(u32*** a) { a; }
native inline i8*** cast_i8***(u32*** a) { a; }
native inline i8**** cast_i8****(u32*** a) { a; }
native inline i8***** cast_i8*****(u32*** a) { a; }
native inline i8****** cast_i8******(u32*** a) { a; }
native inline u8 cast_u8(u32*** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(u32*** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(u32*** a) { a; }
native inline u8** cast_u8**(u32*** a) { a; }
native inline u8*** cast_u8***(u32*** a) { a; }
native inline u8**** cast_u8****(u32*** a) { a; }
native inline u8***** cast_u8*****(u32*** a) { a; }
native inline u8****** cast_u8******(u32*** a) { a; }
native inline i16 cast_i16(u32*** a) { i32.extend16_s }
native inline i16 cast_i16(u32*** a) { i32.extend16_s }
native inline i16* cast_i16*(u32*** a) { a; }
native inline i16** cast_i16**(u32*** a) { a; }
native inline i16*** cast_i16***(u32*** a) { a; }
native inline i16**** cast_i16****(u32*** a) { a; }
native inline i16***** cast_i16*****(u32*** a) { a; }
native inline i16****** cast_i16******(u32*** a) { a; }
native inline u16 cast_u16(u32*** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u32*** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u32*** a) { a; }
native inline u16** cast_u16**(u32*** a) { a; }
native inline u16*** cast_u16***(u32*** a) { a; }
native inline u16**** cast_u16****(u32*** a) { a; }
native inline u16***** cast_u16*****(u32*** a) { a; }
native inline u16****** cast_u16******(u32*** a) { a; }
native inline i32 cast_i32(u32*** a) { a; }
native inline i32 cast_i32(u32*** a) { a; }
native inline i32* cast_i32*(u32*** a) { a; }
native inline i32** cast_i32**(u32*** a) { a; }
native inline i32*** cast_i32***(u32*** a) { a; }
native inline i32**** cast_i32****(u32*** a) { a; }
native inline i32***** cast_i32*****(u32*** a) { a; }
native inline i32****** cast_i32******(u32*** a) { a; }
native inline u32 cast_u32(u32*** a) { a; }
native inline u32 cast_u32(u32*** a) { a; }
native inline u32* cast_u32*(u32*** a) { a; }
native inline u32** cast_u32**(u32*** a) { a; }
native inline u32*** cast_u32***(u32*** a) { a; }
native inline u32**** cast_u32****(u32*** a) { a; }
native inline u32***** cast_u32*****(u32*** a) { a; }
native inline u32****** cast_u32******(u32*** a) { a; }
native inline i64 cast_i64(u32*** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(u32*** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(u32*** a) { a; }
native inline i64** cast_i64**(u32*** a) { a; }
native inline i64*** cast_i64***(u32*** a) { a; }
native inline i64**** cast_i64****(u32*** a) { a; }
native inline i64***** cast_i64*****(u32*** a) { a; }
native inline i64****** cast_i64******(u32*** a) { a; }
native inline u64 cast_u64(u32*** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(u32*** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(u32*** a) { a; }
native inline u64** cast_u64**(u32*** a) { a; }
native inline u64*** cast_u64***(u32*** a) { a; }
native inline u64**** cast_u64****(u32*** a) { a; }
native inline u64***** cast_u64*****(u32*** a) { a; }
native inline u64****** cast_u64******(u32*** a) { a; }
native inline f32 cast_f32(u32*** a) { a; }
native inline f32 cast_f32(u32*** a) { a; }
native inline f32* cast_f32*(u32*** a) { a; }
native inline f32** cast_f32**(u32*** a) { a; }
native inline f32*** cast_f32***(u32*** a) { a; }
native inline f32**** cast_f32****(u32*** a) { a; }
native inline f32***** cast_f32*****(u32*** a) { a; }
native inline f32****** cast_f32******(u32*** a) { a; }
native inline f64 cast_f64(u32*** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(u32*** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(u32*** a) { a; }
native inline f64** cast_f64**(u32*** a) { a; }
native inline f64*** cast_f64***(u32*** a) { a; }
native inline f64**** cast_f64****(u32*** a) { a; }
native inline f64***** cast_f64*****(u32*** a) { a; }
native inline f64****** cast_f64******(u32*** a) { a; }
native inline i8 cast_i8(u32**** a) { i32.extend8_s }
native inline i8 cast_i8(u32**** a) { i32.extend8_s }
native inline i8* cast_i8*(u32**** a) { a; }
native inline i8** cast_i8**(u32**** a) { a; }
native inline i8*** cast_i8***(u32**** a) { a; }
native inline i8**** cast_i8****(u32**** a) { a; }
native inline i8***** cast_i8*****(u32**** a) { a; }
native inline i8****** cast_i8******(u32**** a) { a; }
native inline u8 cast_u8(u32**** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(u32**** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(u32**** a) { a; }
native inline u8** cast_u8**(u32**** a) { a; }
native inline u8*** cast_u8***(u32**** a) { a; }
native inline u8**** cast_u8****(u32**** a) { a; }
native inline u8***** cast_u8*****(u32**** a) { a; }
native inline u8****** cast_u8******(u32**** a) { a; }
native inline i16 cast_i16(u32**** a) { i32.extend16_s }
native inline i16 cast_i16(u32**** a) { i32.extend16_s }
native inline i16* cast_i16*(u32**** a) { a; }
native inline i16** cast_i16**(u32**** a) { a; }
native inline i16*** cast_i16***(u32**** a) { a; }
native inline i16**** cast_i16****(u32**** a) { a; }
native inline i16***** cast_i16*****(u32**** a) { a; }
native inline i16****** cast_i16******(u32**** a) { a; }
native inline u16 cast_u16(u32**** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u32**** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u32**** a) { a; }
native inline u16** cast_u16**(u32**** a) { a; }
native inline u16*** cast_u16***(u32**** a) { a; }
native inline u16**** cast_u16****(u32**** a) { a; }
native inline u16***** cast_u16*****(u32**** a) { a; }
native inline u16****** cast_u16******(u32**** a) { a; }
native inline i32 cast_i32(u32**** a) { a; }
native inline i32 cast_i32(u32**** a) { a; }
native inline i32* cast_i32*(u32**** a) { a; }
native inline i32** cast_i32**(u32**** a) { a; }
native inline i32*** cast_i32***(u32**** a) { a; }
native inline i32**** cast_i32****(u32**** a) { a; }
native inline i32***** cast_i32*****(u32**** a) { a; }
native inline i32****** cast_i32******(u32**** a) { a; }
native inline u32 cast_u32(u32**** a) { a; }
native inline u32 cast_u32(u32**** a) { a; }
native inline u32* cast_u32*(u32**** a) { a; }
native inline u32** cast_u32**(u32**** a) { a; }
native inline u32*** cast_u32***(u32**** a) { a; }
native inline u32**** cast_u32****(u32**** a) { a; }
native inline u32***** cast_u32*****(u32**** a) { a; }
native inline u32****** cast_u32******(u32**** a) { a; }
native inline i64 cast_i64(u32**** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(u32**** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(u32**** a) { a; }
native inline i64** cast_i64**(u32**** a) { a; }
native inline i64*** cast_i64***(u32**** a) { a; }
native inline i64**** cast_i64****(u32**** a) { a; }
native inline i64***** cast_i64*****(u32**** a) { a; }
native inline i64****** cast_i64******(u32**** a) { a; }
native inline u64 cast_u64(u32**** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(u32**** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(u32**** a) { a; }
native inline u64** cast_u64**(u32**** a) { a; }
native inline u64*** cast_u64***(u32**** a) { a; }
native inline u64**** cast_u64****(u32**** a) { a; }
native inline u64***** cast_u64*****(u32**** a) { a; }
native inline u64****** cast_u64******(u32**** a) { a; }
native inline f32 cast_f32(u32**** a) { a; }
native inline f32 cast_f32(u32**** a) { a; }
native inline f32* cast_f32*(u32**** a) { a; }
native inline f32** cast_f32**(u32**** a) { a; }
native inline f32*** cast_f32***(u32**** a) { a; }
native inline f32**** cast_f32****(u32**** a) { a; }
native inline f32***** cast_f32*****(u32**** a) { a; }
native inline f32****** cast_f32******(u32**** a) { a; }
native inline f64 cast_f64(u32**** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(u32**** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(u32**** a) { a; }
native inline f64** cast_f64**(u32**** a) { a; }
native inline f64*** cast_f64***(u32**** a) { a; }
native inline f64**** cast_f64****(u32**** a) { a; }
native inline f64***** cast_f64*****(u32**** a) { a; }
native inline f64****** cast_f64******(u32**** a) { a; }
native inline i8 cast_i8(u32***** a) { i32.extend8_s }
native inline i8 cast_i8(u32***** a) { i32.extend8_s }
native inline i8* cast_i8*(u32***** a) { a; }
native inline i8** cast_i8**(u32***** a) { a; }
native inline i8*** cast_i8***(u32***** a) { a; }
native inline i8**** cast_i8****(u32***** a) { a; }
native inline i8***** cast_i8*****(u32***** a) { a; }
native inline i8****** cast_i8******(u32***** a) { a; }
native inline u8 cast_u8(u32***** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(u32***** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(u32***** a) { a; }
native inline u8** cast_u8**(u32***** a) { a; }
native inline u8*** cast_u8***(u32***** a) { a; }
native inline u8**** cast_u8****(u32***** a) { a; }
native inline u8***** cast_u8*****(u32***** a) { a; }
native inline u8****** cast_u8******(u32***** a) { a; }
native inline i16 cast_i16(u32***** a) { i32.extend16_s }
native inline i16 cast_i16(u32***** a) { i32.extend16_s }
native inline i16* cast_i16*(u32***** a) { a; }
native inline i16** cast_i16**(u32***** a) { a; }
native inline i16*** cast_i16***(u32***** a) { a; }
native inline i16**** cast_i16****(u32***** a) { a; }
native inline i16***** cast_i16*****(u32***** a) { a; }
native inline i16****** cast_i16******(u32***** a) { a; }
native inline u16 cast_u16(u32***** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u32***** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u32***** a) { a; }
native inline u16** cast_u16**(u32***** a) { a; }
native inline u16*** cast_u16***(u32***** a) { a; }
native inline u16**** cast_u16****(u32***** a) { a; }
native inline u16***** cast_u16*****(u32***** a) { a; }
native inline u16****** cast_u16******(u32***** a) { a; }
native inline i32 cast_i32(u32***** a) { a; }
native inline i32 cast_i32(u32***** a) { a; }
native inline i32* cast_i32*(u32***** a) { a; }
native inline i32** cast_i32**(u32***** a) { a; }
native inline i32*** cast_i32***(u32***** a) { a; }
native inline i32**** cast_i32****(u32***** a) { a; }
native inline i32***** cast_i32*****(u32***** a) { a; }
native inline i32****** cast_i32******(u32***** a) { a; }
native inline u32 cast_u32(u32***** a) { a; }
native inline u32 cast_u32(u32***** a) { a; }
native inline u32* cast_u32*(u32***** a) { a; }
native inline u32** cast_u32**(u32***** a) { a; }
native inline u32*** cast_u32***(u32***** a) { a; }
native inline u32**** cast_u32****(u32***** a) { a; }
native inline u32***** cast_u32*****(u32***** a) { a; }
native inline u32****** cast_u32******(u32***** a) { a; }
native inline i64 cast_i64(u32***** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(u32***** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(u32***** a) { a; }
native inline i64** cast_i64**(u32***** a) { a; }
native inline i64*** cast_i64***(u32***** a) { a; }
native inline i64**** cast_i64****(u32***** a) { a; }
native inline i64***** cast_i64*****(u32***** a) { a; }
native inline i64****** cast_i64******(u32***** a) { a; }
native inline u64 cast_u64(u32***** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(u32***** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(u32***** a) { a; }
native inline u64** cast_u64**(u32***** a) { a; }
native inline u64*** cast_u64***(u32***** a) { a; }
native inline u64**** cast_u64****(u32***** a) { a; }
native inline u64***** cast_u64*****(u32***** a) { a; }
native inline u64****** cast_u64******(u32***** a) { a; }
native inline f32 cast_f32(u32***** a) { a; }
native inline f32 cast_f32(u32***** a) { a; }
native inline f32* cast_f32*(u32***** a) { a; }
native inline f32** cast_f32**(u32***** a) { a; }
native inline f32*** cast_f32***(u32***** a) { a; }
native inline f32**** cast_f32****(u32***** a) { a; }
native inline f32***** cast_f32*****(u32***** a) { a; }
native inline f32****** cast_f32******(u32***** a) { a; }
native inline f64 cast_f64(u32***** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(u32***** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(u32***** a) { a; }
native inline f64** cast_f64**(u32***** a) { a; }
native inline f64*** cast_f64***(u32***** a) { a; }
native inline f64**** cast_f64****(u32***** a) { a; }
native inline f64***** cast_f64*****(u32***** a) { a; }
native inline f64****** cast_f64******(u32***** a) { a; }
native inline i8 cast_i8(u32****** a) { i32.extend8_s }
native inline i8 cast_i8(u32****** a) { i32.extend8_s }
native inline i8* cast_i8*(u32****** a) { a; }
native inline i8** cast_i8**(u32****** a) { a; }
native inline i8*** cast_i8***(u32****** a) { a; }
native inline i8**** cast_i8****(u32****** a) { a; }
native inline i8***** cast_i8*****(u32****** a) { a; }
native inline i8****** cast_i8******(u32****** a) { a; }
native inline u8 cast_u8(u32****** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(u32****** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(u32****** a) { a; }
native inline u8** cast_u8**(u32****** a) { a; }
native inline u8*** cast_u8***(u32****** a) { a; }
native inline u8**** cast_u8****(u32****** a) { a; }
native inline u8***** cast_u8*****(u32****** a) { a; }
native inline u8****** cast_u8******(u32****** a) { a; }
native inline i16 cast_i16(u32****** a) { i32.extend16_s }
native inline i16 cast_i16(u32****** a) { i32.extend16_s }
native inline i16* cast_i16*(u32****** a) { a; }
native inline i16** cast_i16**(u32****** a) { a; }
native inline i16*** cast_i16***(u32****** a) { a; }
native inline i16**** cast_i16****(u32****** a) { a; }
native inline i16***** cast_i16*****(u32****** a) { a; }
native inline i16****** cast_i16******(u32****** a) { a; }
native inline u16 cast_u16(u32****** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u32****** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u32****** a) { a; }
native inline u16** cast_u16**(u32****** a) { a; }
native inline u16*** cast_u16***(u32****** a) { a; }
native inline u16**** cast_u16****(u32****** a) { a; }
native inline u16***** cast_u16*****(u32****** a) { a; }
native inline u16****** cast_u16******(u32****** a) { a; }
native inline i32 cast_i32(u32****** a) { a; }
native inline i32 cast_i32(u32****** a) { a; }
native inline i32* cast_i32*(u32****** a) { a; }
native inline i32** cast_i32**(u32****** a) { a; }
native inline i32*** cast_i32***(u32****** a) { a; }
native inline i32**** cast_i32****(u32****** a) { a; }
native inline i32***** cast_i32*****(u32****** a) { a; }
native inline i32****** cast_i32******(u32****** a) { a; }
native inline u32 cast_u32(u32****** a) { a; }
native inline u32 cast_u32(u32****** a) { a; }
native inline u32* cast_u32*(u32****** a) { a; }
native inline u32** cast_u32**(u32****** a) { a; }
native inline u32*** cast_u32***(u32****** a) { a; }
native inline u32**** cast_u32****(u32****** a) { a; }
native inline u32***** cast_u32*****(u32****** a) { a; }
native inline u32****** cast_u32******(u32****** a) { a; }
native inline i64 cast_i64(u32****** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(u32****** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(u32****** a) { a; }
native inline i64** cast_i64**(u32****** a) { a; }
native inline i64*** cast_i64***(u32****** a) { a; }
native inline i64**** cast_i64****(u32****** a) { a; }
native inline i64***** cast_i64*****(u32****** a) { a; }
native inline i64****** cast_i64******(u32****** a) { a; }
native inline u64 cast_u64(u32****** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(u32****** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(u32****** a) { a; }
native inline u64** cast_u64**(u32****** a) { a; }
native inline u64*** cast_u64***(u32****** a) { a; }
native inline u64**** cast_u64****(u32****** a) { a; }
native inline u64***** cast_u64*****(u32****** a) { a; }
native inline u64****** cast_u64******(u32****** a) { a; }
native inline f32 cast_f32(u32****** a) { a; }
native inline f32 cast_f32(u32****** a) { a; }
native inline f32* cast_f32*(u32****** a) { a; }
native inline f32** cast_f32**(u32****** a) { a; }
native inline f32*** cast_f32***(u32****** a) { a; }
native inline f32**** cast_f32****(u32****** a) { a; }
native inline f32***** cast_f32*****(u32****** a) { a; }
native inline f32****** cast_f32******(u32****** a) { a; }
native inline f64 cast_f64(u32****** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(u32****** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(u32****** a) { a; }
native inline f64** cast_f64**(u32****** a) { a; }
native inline f64*** cast_f64***(u32****** a) { a; }
native inline f64**** cast_f64****(u32****** a) { a; }
native inline f64***** cast_f64*****(u32****** a) { a; }
native inline f64****** cast_f64******(u32****** a) { a; }
native inline i8 cast_i8(i64 a) { a; i32.extend8_s }
native inline i8 cast_i8(i64 a) { a; i32.extend8_s }
native inline i8* cast_i8*(i64 a) { a; i32.wrap_i64 }
native inline i8** cast_i8**(i64 a) { a; i32.wrap_i64 }
native inline i8*** cast_i8***(i64 a) { a; i32.wrap_i64 }
native inline i8**** cast_i8****(i64 a) { a; i32.wrap_i64 }
native inline i8***** cast_i8*****(i64 a) { a; i32.wrap_i64 }
native inline i8****** cast_i8******(i64 a) { a; i32.wrap_i64 }
native inline u8 cast_u8(i64 a) { a; i32.extend8_s }
native inline u8 cast_u8(i64 a) { a; i32.extend8_s }
native inline u8* cast_u8*(i64 a) { a; i32.wrap_i64 }
native inline u8** cast_u8**(i64 a) { a; i32.wrap_i64 }
native inline u8*** cast_u8***(i64 a) { a; i32.wrap_i64 }
native inline u8**** cast_u8****(i64 a) { a; i32.wrap_i64 }
native inline u8***** cast_u8*****(i64 a) { a; i32.wrap_i64 }
native inline u8****** cast_u8******(i64 a) { a; i32.wrap_i64 }
native inline i16 cast_i16(i64 a) { a; i32.extend16_s }
native inline i16 cast_i16(i64 a) { a; i32.extend16_s }
native inline i16* cast_i16*(i64 a) { a; i32.wrap_i64 }
native inline i16** cast_i16**(i64 a) { a; i32.wrap_i64 }
native inline i16*** cast_i16***(i64 a) { a; i32.wrap_i64 }
native inline i16**** cast_i16****(i64 a) { a; i32.wrap_i64 }
native inline i16***** cast_i16*****(i64 a) { a; i32.wrap_i64 }
native inline i16****** cast_i16******(i64 a) { a; i32.wrap_i64 }
native inline u16 cast_u16(i64 a) { a; i32.extend16_s }
native inline u16 cast_u16(i64 a) { a; i32.extend16_s }
native inline u16* cast_u16*(i64 a) { a; i32.wrap_i64 }
native inline u16** cast_u16**(i64 a) { a; i32.wrap_i64 }
native inline u16*** cast_u16***(i64 a) { a; i32.wrap_i64 }
native inline u16**** cast_u16****(i64 a) { a; i32.wrap_i64 }
native inline u16***** cast_u16*****(i64 a) { a; i32.wrap_i64 }
native inline u16****** cast_u16******(i64 a) { a; i32.wrap_i64 }
native inline i32 cast_i32(i64 a) { a; }
native inline i32 cast_i32(i64 a) { a; }
native inline i32* cast_i32*(i64 a) { a; i32.wrap_i64 }
native inline i32** cast_i32**(i64 a) { a; i32.wrap_i64 }
native inline i32*** cast_i32***(i64 a) { a; i32.wrap_i64 }
native inline i32**** cast_i32****(i64 a) { a; i32.wrap_i64 }
native inline i32***** cast_i32*****(i64 a) { a; i32.wrap_i64 }
native inline i32****** cast_i32******(i64 a) { a; i32.wrap_i64 }
native inline u32 cast_u32(i64 a) { a; }
native inline u32 cast_u32(i64 a) { a; }
native inline u32* cast_u32*(i64 a) { a; i32.wrap_i64 }
native inline u32** cast_u32**(i64 a) { a; i32.wrap_i64 }
native inline u32*** cast_u32***(i64 a) { a; i32.wrap_i64 }
native inline u32**** cast_u32****(i64 a) { a; i32.wrap_i64 }
native inline u32***** cast_u32*****(i64 a) { a; i32.wrap_i64 }
native inline u32****** cast_u32******(i64 a) { a; i32.wrap_i64 }
native inline i64 cast_i64(i64 a) { a; }
native inline i64 cast_i64(i64 a) { a; }
native inline i64* cast_i64*(i64 a) { a; i32.wrap_i64 }
native inline i64** cast_i64**(i64 a) { a; i32.wrap_i64 }
native inline i64*** cast_i64***(i64 a) { a; i32.wrap_i64 }
native inline i64**** cast_i64****(i64 a) { a; i32.wrap_i64 }
native inline i64***** cast_i64*****(i64 a) { a; i32.wrap_i64 }
native inline i64****** cast_i64******(i64 a) { a; i32.wrap_i64 }
native inline u64 cast_u64(i64 a) { a; }
native inline u64 cast_u64(i64 a) { a; }
native inline u64* cast_u64*(i64 a) { a; i32.wrap_i64 }
native inline u64** cast_u64**(i64 a) { a; i32.wrap_i64 }
native inline u64*** cast_u64***(i64 a) { a; i32.wrap_i64 }
native inline u64**** cast_u64****(i64 a) { a; i32.wrap_i64 }
native inline u64***** cast_u64*****(i64 a) { a; i32.wrap_i64 }
native inline u64****** cast_u64******(i64 a) { a; i32.wrap_i64 }
native inline f32 cast_f32(i64 a) { a; f32.convert_i64_s }
native inline f32 cast_f32(i64 a) { a; f32.convert_i64_s }
native inline f32* cast_f32*(i64 a) { a; i32.wrap_i64 }
native inline f32** cast_f32**(i64 a) { a; i32.wrap_i64 }
native inline f32*** cast_f32***(i64 a) { a; i32.wrap_i64 }
native inline f32**** cast_f32****(i64 a) { a; i32.wrap_i64 }
native inline f32***** cast_f32*****(i64 a) { a; i32.wrap_i64 }
native inline f32****** cast_f32******(i64 a) { a; i32.wrap_i64 }
native inline f64 cast_f64(i64 a) { a; f64.convert_i64_s }
native inline f64 cast_f64(i64 a) { a; f64.convert_i64_s }
native inline f64* cast_f64*(i64 a) { a; i32.wrap_i64 }
native inline f64** cast_f64**(i64 a) { a; i32.wrap_i64 }
native inline f64*** cast_f64***(i64 a) { a; i32.wrap_i64 }
native inline f64**** cast_f64****(i64 a) { a; i32.wrap_i64 }
native inline f64***** cast_f64*****(i64 a) { a; i32.wrap_i64 }
native inline f64****** cast_f64******(i64 a) { a; i32.wrap_i64 }
native inline i8 cast_i8(i64* a) { i32.extend8_s }
native inline i8 cast_i8(i64* a) { i32.extend8_s }
native inline i8* cast_i8*(i64* a) { a; }
native inline i8** cast_i8**(i64* a) { a; }
native inline i8*** cast_i8***(i64* a) { a; }
native inline i8**** cast_i8****(i64* a) { a; }
native inline i8***** cast_i8*****(i64* a) { a; }
native inline i8****** cast_i8******(i64* a) { a; }
native inline u8 cast_u8(i64* a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(i64* a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(i64* a) { a; }
native inline u8** cast_u8**(i64* a) { a; }
native inline u8*** cast_u8***(i64* a) { a; }
native inline u8**** cast_u8****(i64* a) { a; }
native inline u8***** cast_u8*****(i64* a) { a; }
native inline u8****** cast_u8******(i64* a) { a; }
native inline i16 cast_i16(i64* a) { i32.extend16_s }
native inline i16 cast_i16(i64* a) { i32.extend16_s }
native inline i16* cast_i16*(i64* a) { a; }
native inline i16** cast_i16**(i64* a) { a; }
native inline i16*** cast_i16***(i64* a) { a; }
native inline i16**** cast_i16****(i64* a) { a; }
native inline i16***** cast_i16*****(i64* a) { a; }
native inline i16****** cast_i16******(i64* a) { a; }
native inline u16 cast_u16(i64* a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(i64* a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(i64* a) { a; }
native inline u16** cast_u16**(i64* a) { a; }
native inline u16*** cast_u16***(i64* a) { a; }
native inline u16**** cast_u16****(i64* a) { a; }
native inline u16***** cast_u16*****(i64* a) { a; }
native inline u16****** cast_u16******(i64* a) { a; }
native inline i32 cast_i32(i64* a) { a; }
native inline i32 cast_i32(i64* a) { a; }
native inline i32* cast_i32*(i64* a) { a; }
native inline i32** cast_i32**(i64* a) { a; }
native inline i32*** cast_i32***(i64* a) { a; }
native inline i32**** cast_i32****(i64* a) { a; }
native inline i32***** cast_i32*****(i64* a) { a; }
native inline i32****** cast_i32******(i64* a) { a; }
native inline u32 cast_u32(i64* a) { a; }
native inline u32 cast_u32(i64* a) { a; }
native inline u32* cast_u32*(i64* a) { a; }
native inline u32** cast_u32**(i64* a) { a; }
native inline u32*** cast_u32***(i64* a) { a; }
native inline u32**** cast_u32****(i64* a) { a; }
native inline u32***** cast_u32*****(i64* a) { a; }
native inline u32****** cast_u32******(i64* a) { a; }
native inline i64 cast_i64(i64* a) { a; i64.extend_i32_s }
native inline i64 cast_i64(i64* a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(i64* a) { a; }
native inline i64** cast_i64**(i64* a) { a; }
native inline i64*** cast_i64***(i64* a) { a; }
native inline i64**** cast_i64****(i64* a) { a; }
native inline i64***** cast_i64*****(i64* a) { a; }
native inline i64****** cast_i64******(i64* a) { a; }
native inline u64 cast_u64(i64* a) { a; i64.extend_i32_u }
native inline u64 cast_u64(i64* a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(i64* a) { a; }
native inline u64** cast_u64**(i64* a) { a; }
native inline u64*** cast_u64***(i64* a) { a; }
native inline u64**** cast_u64****(i64* a) { a; }
native inline u64***** cast_u64*****(i64* a) { a; }
native inline u64****** cast_u64******(i64* a) { a; }
native inline f32 cast_f32(i64* a) { a; }
native inline f32 cast_f32(i64* a) { a; }
native inline f32* cast_f32*(i64* a) { a; }
native inline f32** cast_f32**(i64* a) { a; }
native inline f32*** cast_f32***(i64* a) { a; }
native inline f32**** cast_f32****(i64* a) { a; }
native inline f32***** cast_f32*****(i64* a) { a; }
native inline f32****** cast_f32******(i64* a) { a; }
native inline f64 cast_f64(i64* a) { a; i64.extend_i32_u }
native inline f64 cast_f64(i64* a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(i64* a) { a; }
native inline f64** cast_f64**(i64* a) { a; }
native inline f64*** cast_f64***(i64* a) { a; }
native inline f64**** cast_f64****(i64* a) { a; }
native inline f64***** cast_f64*****(i64* a) { a; }
native inline f64****** cast_f64******(i64* a) { a; }
native inline i8 cast_i8(i64** a) { i32.extend8_s }
native inline i8 cast_i8(i64** a) { i32.extend8_s }
native inline i8* cast_i8*(i64** a) { a; }
native inline i8** cast_i8**(i64** a) { a; }
native inline i8*** cast_i8***(i64** a) { a; }
native inline i8**** cast_i8****(i64** a) { a; }
native inline i8***** cast_i8*****(i64** a) { a; }
native inline i8****** cast_i8******(i64** a) { a; }
native inline u8 cast_u8(i64** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(i64** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(i64** a) { a; }
native inline u8** cast_u8**(i64** a) { a; }
native inline u8*** cast_u8***(i64** a) { a; }
native inline u8**** cast_u8****(i64** a) { a; }
native inline u8***** cast_u8*****(i64** a) { a; }
native inline u8****** cast_u8******(i64** a) { a; }
native inline i16 cast_i16(i64** a) { i32.extend16_s }
native inline i16 cast_i16(i64** a) { i32.extend16_s }
native inline i16* cast_i16*(i64** a) { a; }
native inline i16** cast_i16**(i64** a) { a; }
native inline i16*** cast_i16***(i64** a) { a; }
native inline i16**** cast_i16****(i64** a) { a; }
native inline i16***** cast_i16*****(i64** a) { a; }
native inline i16****** cast_i16******(i64** a) { a; }
native inline u16 cast_u16(i64** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(i64** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(i64** a) { a; }
native inline u16** cast_u16**(i64** a) { a; }
native inline u16*** cast_u16***(i64** a) { a; }
native inline u16**** cast_u16****(i64** a) { a; }
native inline u16***** cast_u16*****(i64** a) { a; }
native inline u16****** cast_u16******(i64** a) { a; }
native inline i32 cast_i32(i64** a) { a; }
native inline i32 cast_i32(i64** a) { a; }
native inline i32* cast_i32*(i64** a) { a; }
native inline i32** cast_i32**(i64** a) { a; }
native inline i32*** cast_i32***(i64** a) { a; }
native inline i32**** cast_i32****(i64** a) { a; }
native inline i32***** cast_i32*****(i64** a) { a; }
native inline i32****** cast_i32******(i64** a) { a; }
native inline u32 cast_u32(i64** a) { a; }
native inline u32 cast_u32(i64** a) { a; }
native inline u32* cast_u32*(i64** a) { a; }
native inline u32** cast_u32**(i64** a) { a; }
native inline u32*** cast_u32***(i64** a) { a; }
native inline u32**** cast_u32****(i64** a) { a; }
native inline u32***** cast_u32*****(i64** a) { a; }
native inline u32****** cast_u32******(i64** a) { a; }
native inline i64 cast_i64(i64** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(i64** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(i64** a) { a; }
native inline i64** cast_i64**(i64** a) { a; }
native inline i64*** cast_i64***(i64** a) { a; }
native inline i64**** cast_i64****(i64** a) { a; }
native inline i64***** cast_i64*****(i64** a) { a; }
native inline i64****** cast_i64******(i64** a) { a; }
native inline u64 cast_u64(i64** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(i64** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(i64** a) { a; }
native inline u64** cast_u64**(i64** a) { a; }
native inline u64*** cast_u64***(i64** a) { a; }
native inline u64**** cast_u64****(i64** a) { a; }
native inline u64***** cast_u64*****(i64** a) { a; }
native inline u64****** cast_u64******(i64** a) { a; }
native inline f32 cast_f32(i64** a) { a; }
native inline f32 cast_f32(i64** a) { a; }
native inline f32* cast_f32*(i64** a) { a; }
native inline f32** cast_f32**(i64** a) { a; }
native inline f32*** cast_f32***(i64** a) { a; }
native inline f32**** cast_f32****(i64** a) { a; }
native inline f32***** cast_f32*****(i64** a) { a; }
native inline f32****** cast_f32******(i64** a) { a; }
native inline f64 cast_f64(i64** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(i64** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(i64** a) { a; }
native inline f64** cast_f64**(i64** a) { a; }
native inline f64*** cast_f64***(i64** a) { a; }
native inline f64**** cast_f64****(i64** a) { a; }
native inline f64***** cast_f64*****(i64** a) { a; }
native inline f64****** cast_f64******(i64** a) { a; }
native inline i8 cast_i8(i64*** a) { i32.extend8_s }
native inline i8 cast_i8(i64*** a) { i32.extend8_s }
native inline i8* cast_i8*(i64*** a) { a; }
native inline i8** cast_i8**(i64*** a) { a; }
native inline i8*** cast_i8***(i64*** a) { a; }
native inline i8**** cast_i8****(i64*** a) { a; }
native inline i8***** cast_i8*****(i64*** a) { a; }
native inline i8****** cast_i8******(i64*** a) { a; }
native inline u8 cast_u8(i64*** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(i64*** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(i64*** a) { a; }
native inline u8** cast_u8**(i64*** a) { a; }
native inline u8*** cast_u8***(i64*** a) { a; }
native inline u8**** cast_u8****(i64*** a) { a; }
native inline u8***** cast_u8*****(i64*** a) { a; }
native inline u8****** cast_u8******(i64*** a) { a; }
native inline i16 cast_i16(i64*** a) { i32.extend16_s }
native inline i16 cast_i16(i64*** a) { i32.extend16_s }
native inline i16* cast_i16*(i64*** a) { a; }
native inline i16** cast_i16**(i64*** a) { a; }
native inline i16*** cast_i16***(i64*** a) { a; }
native inline i16**** cast_i16****(i64*** a) { a; }
native inline i16***** cast_i16*****(i64*** a) { a; }
native inline i16****** cast_i16******(i64*** a) { a; }
native inline u16 cast_u16(i64*** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(i64*** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(i64*** a) { a; }
native inline u16** cast_u16**(i64*** a) { a; }
native inline u16*** cast_u16***(i64*** a) { a; }
native inline u16**** cast_u16****(i64*** a) { a; }
native inline u16***** cast_u16*****(i64*** a) { a; }
native inline u16****** cast_u16******(i64*** a) { a; }
native inline i32 cast_i32(i64*** a) { a; }
native inline i32 cast_i32(i64*** a) { a; }
native inline i32* cast_i32*(i64*** a) { a; }
native inline i32** cast_i32**(i64*** a) { a; }
native inline i32*** cast_i32***(i64*** a) { a; }
native inline i32**** cast_i32****(i64*** a) { a; }
native inline i32***** cast_i32*****(i64*** a) { a; }
native inline i32****** cast_i32******(i64*** a) { a; }
native inline u32 cast_u32(i64*** a) { a; }
native inline u32 cast_u32(i64*** a) { a; }
native inline u32* cast_u32*(i64*** a) { a; }
native inline u32** cast_u32**(i64*** a) { a; }
native inline u32*** cast_u32***(i64*** a) { a; }
native inline u32**** cast_u32****(i64*** a) { a; }
native inline u32***** cast_u32*****(i64*** a) { a; }
native inline u32****** cast_u32******(i64*** a) { a; }
native inline i64 cast_i64(i64*** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(i64*** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(i64*** a) { a; }
native inline i64** cast_i64**(i64*** a) { a; }
native inline i64*** cast_i64***(i64*** a) { a; }
native inline i64**** cast_i64****(i64*** a) { a; }
native inline i64***** cast_i64*****(i64*** a) { a; }
native inline i64****** cast_i64******(i64*** a) { a; }
native inline u64 cast_u64(i64*** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(i64*** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(i64*** a) { a; }
native inline u64** cast_u64**(i64*** a) { a; }
native inline u64*** cast_u64***(i64*** a) { a; }
native inline u64**** cast_u64****(i64*** a) { a; }
native inline u64***** cast_u64*****(i64*** a) { a; }
native inline u64****** cast_u64******(i64*** a) { a; }
native inline f32 cast_f32(i64*** a) { a; }
native inline f32 cast_f32(i64*** a) { a; }
native inline f32* cast_f32*(i64*** a) { a; }
native inline f32** cast_f32**(i64*** a) { a; }
native inline f32*** cast_f32***(i64*** a) { a; }
native inline f32**** cast_f32****(i64*** a) { a; }
native inline f32***** cast_f32*****(i64*** a) { a; }
native inline f32****** cast_f32******(i64*** a) { a; }
native inline f64 cast_f64(i64*** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(i64*** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(i64*** a) { a; }
native inline f64** cast_f64**(i64*** a) { a; }
native inline f64*** cast_f64***(i64*** a) { a; }
native inline f64**** cast_f64****(i64*** a) { a; }
native inline f64***** cast_f64*****(i64*** a) { a; }
native inline f64****** cast_f64******(i64*** a) { a; }
native inline i8 cast_i8(i64**** a) { i32.extend8_s }
native inline i8 cast_i8(i64**** a) { i32.extend8_s }
native inline i8* cast_i8*(i64**** a) { a; }
native inline i8** cast_i8**(i64**** a) { a; }
native inline i8*** cast_i8***(i64**** a) { a; }
native inline i8**** cast_i8****(i64**** a) { a; }
native inline i8***** cast_i8*****(i64**** a) { a; }
native inline i8****** cast_i8******(i64**** a) { a; }
native inline u8 cast_u8(i64**** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(i64**** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(i64**** a) { a; }
native inline u8** cast_u8**(i64**** a) { a; }
native inline u8*** cast_u8***(i64**** a) { a; }
native inline u8**** cast_u8****(i64**** a) { a; }
native inline u8***** cast_u8*****(i64**** a) { a; }
native inline u8****** cast_u8******(i64**** a) { a; }
native inline i16 cast_i16(i64**** a) { i32.extend16_s }
native inline i16 cast_i16(i64**** a) { i32.extend16_s }
native inline i16* cast_i16*(i64**** a) { a; }
native inline i16** cast_i16**(i64**** a) { a; }
native inline i16*** cast_i16***(i64**** a) { a; }
native inline i16**** cast_i16****(i64**** a) { a; }
native inline i16***** cast_i16*****(i64**** a) { a; }
native inline i16****** cast_i16******(i64**** a) { a; }
native inline u16 cast_u16(i64**** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(i64**** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(i64**** a) { a; }
native inline u16** cast_u16**(i64**** a) { a; }
native inline u16*** cast_u16***(i64**** a) { a; }
native inline u16**** cast_u16****(i64**** a) { a; }
native inline u16***** cast_u16*****(i64**** a) { a; }
native inline u16****** cast_u16******(i64**** a) { a; }
native inline i32 cast_i32(i64**** a) { a; }
native inline i32 cast_i32(i64**** a) { a; }
native inline i32* cast_i32*(i64**** a) { a; }
native inline i32** cast_i32**(i64**** a) { a; }
native inline i32*** cast_i32***(i64**** a) { a; }
native inline i32**** cast_i32****(i64**** a) { a; }
native inline i32***** cast_i32*****(i64**** a) { a; }
native inline i32****** cast_i32******(i64**** a) { a; }
native inline u32 cast_u32(i64**** a) { a; }
native inline u32 cast_u32(i64**** a) { a; }
native inline u32* cast_u32*(i64**** a) { a; }
native inline u32** cast_u32**(i64**** a) { a; }
native inline u32*** cast_u32***(i64**** a) { a; }
native inline u32**** cast_u32****(i64**** a) { a; }
native inline u32***** cast_u32*****(i64**** a) { a; }
native inline u32****** cast_u32******(i64**** a) { a; }
native inline i64 cast_i64(i64**** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(i64**** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(i64**** a) { a; }
native inline i64** cast_i64**(i64**** a) { a; }
native inline i64*** cast_i64***(i64**** a) { a; }
native inline i64**** cast_i64****(i64**** a) { a; }
native inline i64***** cast_i64*****(i64**** a) { a; }
native inline i64****** cast_i64******(i64**** a) { a; }
native inline u64 cast_u64(i64**** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(i64**** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(i64**** a) { a; }
native inline u64** cast_u64**(i64**** a) { a; }
native inline u64*** cast_u64***(i64**** a) { a; }
native inline u64**** cast_u64****(i64**** a) { a; }
native inline u64***** cast_u64*****(i64**** a) { a; }
native inline u64****** cast_u64******(i64**** a) { a; }
native inline f32 cast_f32(i64**** a) { a; }
native inline f32 cast_f32(i64**** a) { a; }
native inline f32* cast_f32*(i64**** a) { a; }
native inline f32** cast_f32**(i64**** a) { a; }
native inline f32*** cast_f32***(i64**** a) { a; }
native inline f32**** cast_f32****(i64**** a) { a; }
native inline f32***** cast_f32*****(i64**** a) { a; }
native inline f32****** cast_f32******(i64**** a) { a; }
native inline f64 cast_f64(i64**** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(i64**** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(i64**** a) { a; }
native inline f64** cast_f64**(i64**** a) { a; }
native inline f64*** cast_f64***(i64**** a) { a; }
native inline f64**** cast_f64****(i64**** a) { a; }
native inline f64***** cast_f64*****(i64**** a) { a; }
native inline f64****** cast_f64******(i64**** a) { a; }
native inline i8 cast_i8(i64***** a) { i32.extend8_s }
native inline i8 cast_i8(i64***** a) { i32.extend8_s }
native inline i8* cast_i8*(i64***** a) { a; }
native inline i8** cast_i8**(i64***** a) { a; }
native inline i8*** cast_i8***(i64***** a) { a; }
native inline i8**** cast_i8****(i64***** a) { a; }
native inline i8***** cast_i8*****(i64***** a) { a; }
native inline i8****** cast_i8******(i64***** a) { a; }
native inline u8 cast_u8(i64***** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(i64***** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(i64***** a) { a; }
native inline u8** cast_u8**(i64***** a) { a; }
native inline u8*** cast_u8***(i64***** a) { a; }
native inline u8**** cast_u8****(i64***** a) { a; }
native inline u8***** cast_u8*****(i64***** a) { a; }
native inline u8****** cast_u8******(i64***** a) { a; }
native inline i16 cast_i16(i64***** a) { i32.extend16_s }
native inline i16 cast_i16(i64***** a) { i32.extend16_s }
native inline i16* cast_i16*(i64***** a) { a; }
native inline i16** cast_i16**(i64***** a) { a; }
native inline i16*** cast_i16***(i64***** a) { a; }
native inline i16**** cast_i16****(i64***** a) { a; }
native inline i16***** cast_i16*****(i64***** a) { a; }
native inline i16****** cast_i16******(i64***** a) { a; }
native inline u16 cast_u16(i64***** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(i64***** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(i64***** a) { a; }
native inline u16** cast_u16**(i64***** a) { a; }
native inline u16*** cast_u16***(i64***** a) { a; }
native inline u16**** cast_u16****(i64***** a) { a; }
native inline u16***** cast_u16*****(i64***** a) { a; }
native inline u16****** cast_u16******(i64***** a) { a; }
native inline i32 cast_i32(i64***** a) { a; }
native inline i32 cast_i32(i64***** a) { a; }
native inline i32* cast_i32*(i64***** a) { a; }
native inline i32** cast_i32**(i64***** a) { a; }
native inline i32*** cast_i32***(i64***** a) { a; }
native inline i32**** cast_i32****(i64***** a) { a; }
native inline i32***** cast_i32*****(i64***** a) { a; }
native inline i32****** cast_i32******(i64***** a) { a; }
native inline u32 cast_u32(i64***** a) { a; }
native inline u32 cast_u32(i64***** a) { a; }
native inline u32* cast_u32*(i64***** a) { a; }
native inline u32** cast_u32**(i64***** a) { a; }
native inline u32*** cast_u32***(i64***** a) { a; }
native inline u32**** cast_u32****(i64***** a) { a; }
native inline u32***** cast_u32*****(i64***** a) { a; }
native inline u32****** cast_u32******(i64***** a) { a; }
native inline i64 cast_i64(i64***** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(i64***** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(i64***** a) { a; }
native inline i64** cast_i64**(i64***** a) { a; }
native inline i64*** cast_i64***(i64***** a) { a; }
native inline i64**** cast_i64****(i64***** a) { a; }
native inline i64***** cast_i64*****(i64***** a) { a; }
native inline i64****** cast_i64******(i64***** a) { a; }
native inline u64 cast_u64(i64***** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(i64***** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(i64***** a) { a; }
native inline u64** cast_u64**(i64***** a) { a; }
native inline u64*** cast_u64***(i64***** a) { a; }
native inline u64**** cast_u64****(i64***** a) { a; }
native inline u64***** cast_u64*****(i64***** a) { a; }
native inline u64****** cast_u64******(i64***** a) { a; }
native inline f32 cast_f32(i64***** a) { a; }
native inline f32 cast_f32(i64***** a) { a; }
native inline f32* cast_f32*(i64***** a) { a; }
native inline f32** cast_f32**(i64***** a) { a; }
native inline f32*** cast_f32***(i64***** a) { a; }
native inline f32**** cast_f32****(i64***** a) { a; }
native inline f32***** cast_f32*****(i64***** a) { a; }
native inline f32****** cast_f32******(i64***** a) { a; }
native inline f64 cast_f64(i64***** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(i64***** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(i64***** a) { a; }
native inline f64** cast_f64**(i64***** a) { a; }
native inline f64*** cast_f64***(i64***** a) { a; }
native inline f64**** cast_f64****(i64***** a) { a; }
native inline f64***** cast_f64*****(i64***** a) { a; }
native inline f64****** cast_f64******(i64***** a) { a; }
native inline i8 cast_i8(i64****** a) { i32.extend8_s }
native inline i8 cast_i8(i64****** a) { i32.extend8_s }
native inline i8* cast_i8*(i64****** a) { a; }
native inline i8** cast_i8**(i64****** a) { a; }
native inline i8*** cast_i8***(i64****** a) { a; }
native inline i8**** cast_i8****(i64****** a) { a; }
native inline i8***** cast_i8*****(i64****** a) { a; }
native inline i8****** cast_i8******(i64****** a) { a; }
native inline u8 cast_u8(i64****** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(i64****** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(i64****** a) { a; }
native inline u8** cast_u8**(i64****** a) { a; }
native inline u8*** cast_u8***(i64****** a) { a; }
native inline u8**** cast_u8****(i64****** a) { a; }
native inline u8***** cast_u8*****(i64****** a) { a; }
native inline u8****** cast_u8******(i64****** a) { a; }
native inline i16 cast_i16(i64****** a) { i32.extend16_s }
native inline i16 cast_i16(i64****** a) { i32.extend16_s }
native inline i16* cast_i16*(i64****** a) { a; }
native inline i16** cast_i16**(i64****** a) { a; }
native inline i16*** cast_i16***(i64****** a) { a; }
native inline i16**** cast_i16****(i64****** a) { a; }
native inline i16***** cast_i16*****(i64****** a) { a; }
native inline i16****** cast_i16******(i64****** a) { a; }
native inline u16 cast_u16(i64****** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(i64****** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(i64****** a) { a; }
native inline u16** cast_u16**(i64****** a) { a; }
native inline u16*** cast_u16***(i64****** a) { a; }
native inline u16**** cast_u16****(i64****** a) { a; }
native inline u16***** cast_u16*****(i64****** a) { a; }
native inline u16****** cast_u16******(i64****** a) { a; }
native inline i32 cast_i32(i64****** a) { a; }
native inline i32 cast_i32(i64****** a) { a; }
native inline i32* cast_i32*(i64****** a) { a; }
native inline i32** cast_i32**(i64****** a) { a; }
native inline i32*** cast_i32***(i64****** a) { a; }
native inline i32**** cast_i32****(i64****** a) { a; }
native inline i32***** cast_i32*****(i64****** a) { a; }
native inline i32****** cast_i32******(i64****** a) { a; }
native inline u32 cast_u32(i64****** a) { a; }
native inline u32 cast_u32(i64****** a) { a; }
native inline u32* cast_u32*(i64****** a) { a; }
native inline u32** cast_u32**(i64****** a) { a; }
native inline u32*** cast_u32***(i64****** a) { a; }
native inline u32**** cast_u32****(i64****** a) { a; }
native inline u32***** cast_u32*****(i64****** a) { a; }
native inline u32****** cast_u32******(i64****** a) { a; }
native inline i64 cast_i64(i64****** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(i64****** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(i64****** a) { a; }
native inline i64** cast_i64**(i64****** a) { a; }
native inline i64*** cast_i64***(i64****** a) { a; }
native inline i64**** cast_i64****(i64****** a) { a; }
native inline i64***** cast_i64*****(i64****** a) { a; }
native inline i64****** cast_i64******(i64****** a) { a; }
native inline u64 cast_u64(i64****** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(i64****** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(i64****** a) { a; }
native inline u64** cast_u64**(i64****** a) { a; }
native inline u64*** cast_u64***(i64****** a) { a; }
native inline u64**** cast_u64****(i64****** a) { a; }
native inline u64***** cast_u64*****(i64****** a) { a; }
native inline u64****** cast_u64******(i64****** a) { a; }
native inline f32 cast_f32(i64****** a) { a; }
native inline f32 cast_f32(i64****** a) { a; }
native inline f32* cast_f32*(i64****** a) { a; }
native inline f32** cast_f32**(i64****** a) { a; }
native inline f32*** cast_f32***(i64****** a) { a; }
native inline f32**** cast_f32****(i64****** a) { a; }
native inline f32***** cast_f32*****(i64****** a) { a; }
native inline f32****** cast_f32******(i64****** a) { a; }
native inline f64 cast_f64(i64****** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(i64****** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(i64****** a) { a; }
native inline f64** cast_f64**(i64****** a) { a; }
native inline f64*** cast_f64***(i64****** a) { a; }
native inline f64**** cast_f64****(i64****** a) { a; }
native inline f64***** cast_f64*****(i64****** a) { a; }
native inline f64****** cast_f64******(i64****** a) { a; }
native inline i8 cast_i8(u64 a) { a; i32.and i32.const 0xFF }
native inline i8 cast_i8(u64 a) { a; i32.and i32.const 0xFF }
native inline i8* cast_i8*(u64 a) { a; i32.wrap_i64 }
native inline i8** cast_i8**(u64 a) { a; i32.wrap_i64 }
native inline i8*** cast_i8***(u64 a) { a; i32.wrap_i64 }
native inline i8**** cast_i8****(u64 a) { a; i32.wrap_i64 }
native inline i8***** cast_i8*****(u64 a) { a; i32.wrap_i64 }
native inline i8****** cast_i8******(u64 a) { a; i32.wrap_i64 }
native inline u8 cast_u8(u64 a) { a; i32.and i32.const 0xFF }
native inline u8 cast_u8(u64 a) { a; i32.and i32.const 0xFF }
native inline u8* cast_u8*(u64 a) { a; i32.wrap_i64 }
native inline u8** cast_u8**(u64 a) { a; i32.wrap_i64 }
native inline u8*** cast_u8***(u64 a) { a; i32.wrap_i64 }
native inline u8**** cast_u8****(u64 a) { a; i32.wrap_i64 }
native inline u8***** cast_u8*****(u64 a) { a; i32.wrap_i64 }
native inline u8****** cast_u8******(u64 a) { a; i32.wrap_i64 }
native inline i16 cast_i16(u64 a) { a; i32.and i32.const 0xFFFF }
native inline i16 cast_i16(u64 a) { a; i32.and i32.const 0xFFFF }
native inline i16* cast_i16*(u64 a) { a; i32.wrap_i64 }
native inline i16** cast_i16**(u64 a) { a; i32.wrap_i64 }
native inline i16*** cast_i16***(u64 a) { a; i32.wrap_i64 }
native inline i16**** cast_i16****(u64 a) { a; i32.wrap_i64 }
native inline i16***** cast_i16*****(u64 a) { a; i32.wrap_i64 }
native inline i16****** cast_i16******(u64 a) { a; i32.wrap_i64 }
native inline u16 cast_u16(u64 a) { a; i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u64 a) { a; i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u64 a) { a; i32.wrap_i64 }
native inline u16** cast_u16**(u64 a) { a; i32.wrap_i64 }
native inline u16*** cast_u16***(u64 a) { a; i32.wrap_i64 }
native inline u16**** cast_u16****(u64 a) { a; i32.wrap_i64 }
native inline u16***** cast_u16*****(u64 a) { a; i32.wrap_i64 }
native inline u16****** cast_u16******(u64 a) { a; i32.wrap_i64 }
native inline i32 cast_i32(u64 a) { a; }
native inline i32 cast_i32(u64 a) { a; }
native inline i32* cast_i32*(u64 a) { a; i32.wrap_i64 }
native inline i32** cast_i32**(u64 a) { a; i32.wrap_i64 }
native inline i32*** cast_i32***(u64 a) { a; i32.wrap_i64 }
native inline i32**** cast_i32****(u64 a) { a; i32.wrap_i64 }
native inline i32***** cast_i32*****(u64 a) { a; i32.wrap_i64 }
native inline i32****** cast_i32******(u64 a) { a; i32.wrap_i64 }
native inline u32 cast_u32(u64 a) { a; }
native inline u32 cast_u32(u64 a) { a; }
native inline u32* cast_u32*(u64 a) { a; i32.wrap_i64 }
native inline u32** cast_u32**(u64 a) { a; i32.wrap_i64 }
native inline u32*** cast_u32***(u64 a) { a; i32.wrap_i64 }
native inline u32**** cast_u32****(u64 a) { a; i32.wrap_i64 }
native inline u32***** cast_u32*****(u64 a) { a; i32.wrap_i64 }
native inline u32****** cast_u32******(u64 a) { a; i32.wrap_i64 }
native inline i64 cast_i64(u64 a) { a; }
native inline i64 cast_i64(u64 a) { a; }
native inline i64* cast_i64*(u64 a) { a; i32.wrap_i64 }
native inline i64** cast_i64**(u64 a) { a; i32.wrap_i64 }
native inline i64*** cast_i64***(u64 a) { a; i32.wrap_i64 }
native inline i64**** cast_i64****(u64 a) { a; i32.wrap_i64 }
native inline i64***** cast_i64*****(u64 a) { a; i32.wrap_i64 }
native inline i64****** cast_i64******(u64 a) { a; i32.wrap_i64 }
native inline u64 cast_u64(u64 a) { a; }
native inline u64 cast_u64(u64 a) { a; }
native inline u64* cast_u64*(u64 a) { a; i32.wrap_i64 }
native inline u64** cast_u64**(u64 a) { a; i32.wrap_i64 }
native inline u64*** cast_u64***(u64 a) { a; i32.wrap_i64 }
native inline u64**** cast_u64****(u64 a) { a; i32.wrap_i64 }
native inline u64***** cast_u64*****(u64 a) { a; i32.wrap_i64 }
native inline u64****** cast_u64******(u64 a) { a; i32.wrap_i64 }
native inline f32 cast_f32(u64 a) { a; f32.convert_i64_u }
native inline f32 cast_f32(u64 a) { a; f32.convert_i64_u }
native inline f32* cast_f32*(u64 a) { a; i32.wrap_i64 }
native inline f32** cast_f32**(u64 a) { a; i32.wrap_i64 }
native inline f32*** cast_f32***(u64 a) { a; i32.wrap_i64 }
native inline f32**** cast_f32****(u64 a) { a; i32.wrap_i64 }
native inline f32***** cast_f32*****(u64 a) { a; i32.wrap_i64 }
native inline f32****** cast_f32******(u64 a) { a; i32.wrap_i64 }
native inline f64 cast_f64(u64 a) { a; f64.convert_i64_u }
native inline f64 cast_f64(u64 a) { a; f64.convert_i64_u }
native inline f64* cast_f64*(u64 a) { a; i32.wrap_i64 }
native inline f64** cast_f64**(u64 a) { a; i32.wrap_i64 }
native inline f64*** cast_f64***(u64 a) { a; i32.wrap_i64 }
native inline f64**** cast_f64****(u64 a) { a; i32.wrap_i64 }
native inline f64***** cast_f64*****(u64 a) { a; i32.wrap_i64 }
native inline f64****** cast_f64******(u64 a) { a; i32.wrap_i64 }
native inline i8 cast_i8(u64* a) { i32.extend8_s }
native inline i8 cast_i8(u64* a) { i32.extend8_s }
native inline i8* cast_i8*(u64* a) { a; }
native inline i8** cast_i8**(u64* a) { a; }
native inline i8*** cast_i8***(u64* a) { a; }
native inline i8**** cast_i8****(u64* a) { a; }
native inline i8***** cast_i8*****(u64* a) { a; }
native inline i8****** cast_i8******(u64* a) { a; }
native inline u8 cast_u8(u64* a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(u64* a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(u64* a) { a; }
native inline u8** cast_u8**(u64* a) { a; }
native inline u8*** cast_u8***(u64* a) { a; }
native inline u8**** cast_u8****(u64* a) { a; }
native inline u8***** cast_u8*****(u64* a) { a; }
native inline u8****** cast_u8******(u64* a) { a; }
native inline i16 cast_i16(u64* a) { i32.extend16_s }
native inline i16 cast_i16(u64* a) { i32.extend16_s }
native inline i16* cast_i16*(u64* a) { a; }
native inline i16** cast_i16**(u64* a) { a; }
native inline i16*** cast_i16***(u64* a) { a; }
native inline i16**** cast_i16****(u64* a) { a; }
native inline i16***** cast_i16*****(u64* a) { a; }
native inline i16****** cast_i16******(u64* a) { a; }
native inline u16 cast_u16(u64* a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u64* a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u64* a) { a; }
native inline u16** cast_u16**(u64* a) { a; }
native inline u16*** cast_u16***(u64* a) { a; }
native inline u16**** cast_u16****(u64* a) { a; }
native inline u16***** cast_u16*****(u64* a) { a; }
native inline u16****** cast_u16******(u64* a) { a; }
native inline i32 cast_i32(u64* a) { a; }
native inline i32 cast_i32(u64* a) { a; }
native inline i32* cast_i32*(u64* a) { a; }
native inline i32** cast_i32**(u64* a) { a; }
native inline i32*** cast_i32***(u64* a) { a; }
native inline i32**** cast_i32****(u64* a) { a; }
native inline i32***** cast_i32*****(u64* a) { a; }
native inline i32****** cast_i32******(u64* a) { a; }
native inline u32 cast_u32(u64* a) { a; }
native inline u32 cast_u32(u64* a) { a; }
native inline u32* cast_u32*(u64* a) { a; }
native inline u32** cast_u32**(u64* a) { a; }
native inline u32*** cast_u32***(u64* a) { a; }
native inline u32**** cast_u32****(u64* a) { a; }
native inline u32***** cast_u32*****(u64* a) { a; }
native inline u32****** cast_u32******(u64* a) { a; }
native inline i64 cast_i64(u64* a) { a; i64.extend_i32_s }
native inline i64 cast_i64(u64* a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(u64* a) { a; }
native inline i64** cast_i64**(u64* a) { a; }
native inline i64*** cast_i64***(u64* a) { a; }
native inline i64**** cast_i64****(u64* a) { a; }
native inline i64***** cast_i64*****(u64* a) { a; }
native inline i64****** cast_i64******(u64* a) { a; }
native inline u64 cast_u64(u64* a) { a; i64.extend_i32_u }
native inline u64 cast_u64(u64* a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(u64* a) { a; }
native inline u64** cast_u64**(u64* a) { a; }
native inline u64*** cast_u64***(u64* a) { a; }
native inline u64**** cast_u64****(u64* a) { a; }
native inline u64***** cast_u64*****(u64* a) { a; }
native inline u64****** cast_u64******(u64* a) { a; }
native inline f32 cast_f32(u64* a) { a; }
native inline f32 cast_f32(u64* a) { a; }
native inline f32* cast_f32*(u64* a) { a; }
native inline f32** cast_f32**(u64* a) { a; }
native inline f32*** cast_f32***(u64* a) { a; }
native inline f32**** cast_f32****(u64* a) { a; }
native inline f32***** cast_f32*****(u64* a) { a; }
native inline f32****** cast_f32******(u64* a) { a; }
native inline f64 cast_f64(u64* a) { a; i64.extend_i32_u }
native inline f64 cast_f64(u64* a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(u64* a) { a; }
native inline f64** cast_f64**(u64* a) { a; }
native inline f64*** cast_f64***(u64* a) { a; }
native inline f64**** cast_f64****(u64* a) { a; }
native inline f64***** cast_f64*****(u64* a) { a; }
native inline f64****** cast_f64******(u64* a) { a; }
native inline i8 cast_i8(u64** a) { i32.extend8_s }
native inline i8 cast_i8(u64** a) { i32.extend8_s }
native inline i8* cast_i8*(u64** a) { a; }
native inline i8** cast_i8**(u64** a) { a; }
native inline i8*** cast_i8***(u64** a) { a; }
native inline i8**** cast_i8****(u64** a) { a; }
native inline i8***** cast_i8*****(u64** a) { a; }
native inline i8****** cast_i8******(u64** a) { a; }
native inline u8 cast_u8(u64** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(u64** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(u64** a) { a; }
native inline u8** cast_u8**(u64** a) { a; }
native inline u8*** cast_u8***(u64** a) { a; }
native inline u8**** cast_u8****(u64** a) { a; }
native inline u8***** cast_u8*****(u64** a) { a; }
native inline u8****** cast_u8******(u64** a) { a; }
native inline i16 cast_i16(u64** a) { i32.extend16_s }
native inline i16 cast_i16(u64** a) { i32.extend16_s }
native inline i16* cast_i16*(u64** a) { a; }
native inline i16** cast_i16**(u64** a) { a; }
native inline i16*** cast_i16***(u64** a) { a; }
native inline i16**** cast_i16****(u64** a) { a; }
native inline i16***** cast_i16*****(u64** a) { a; }
native inline i16****** cast_i16******(u64** a) { a; }
native inline u16 cast_u16(u64** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u64** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u64** a) { a; }
native inline u16** cast_u16**(u64** a) { a; }
native inline u16*** cast_u16***(u64** a) { a; }
native inline u16**** cast_u16****(u64** a) { a; }
native inline u16***** cast_u16*****(u64** a) { a; }
native inline u16****** cast_u16******(u64** a) { a; }
native inline i32 cast_i32(u64** a) { a; }
native inline i32 cast_i32(u64** a) { a; }
native inline i32* cast_i32*(u64** a) { a; }
native inline i32** cast_i32**(u64** a) { a; }
native inline i32*** cast_i32***(u64** a) { a; }
native inline i32**** cast_i32****(u64** a) { a; }
native inline i32***** cast_i32*****(u64** a) { a; }
native inline i32****** cast_i32******(u64** a) { a; }
native inline u32 cast_u32(u64** a) { a; }
native inline u32 cast_u32(u64** a) { a; }
native inline u32* cast_u32*(u64** a) { a; }
native inline u32** cast_u32**(u64** a) { a; }
native inline u32*** cast_u32***(u64** a) { a; }
native inline u32**** cast_u32****(u64** a) { a; }
native inline u32***** cast_u32*****(u64** a) { a; }
native inline u32****** cast_u32******(u64** a) { a; }
native inline i64 cast_i64(u64** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(u64** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(u64** a) { a; }
native inline i64** cast_i64**(u64** a) { a; }
native inline i64*** cast_i64***(u64** a) { a; }
native inline i64**** cast_i64****(u64** a) { a; }
native inline i64***** cast_i64*****(u64** a) { a; }
native inline i64****** cast_i64******(u64** a) { a; }
native inline u64 cast_u64(u64** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(u64** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(u64** a) { a; }
native inline u64** cast_u64**(u64** a) { a; }
native inline u64*** cast_u64***(u64** a) { a; }
native inline u64**** cast_u64****(u64** a) { a; }
native inline u64***** cast_u64*****(u64** a) { a; }
native inline u64****** cast_u64******(u64** a) { a; }
native inline f32 cast_f32(u64** a) { a; }
native inline f32 cast_f32(u64** a) { a; }
native inline f32* cast_f32*(u64** a) { a; }
native inline f32** cast_f32**(u64** a) { a; }
native inline f32*** cast_f32***(u64** a) { a; }
native inline f32**** cast_f32****(u64** a) { a; }
native inline f32***** cast_f32*****(u64** a) { a; }
native inline f32****** cast_f32******(u64** a) { a; }
native inline f64 cast_f64(u64** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(u64** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(u64** a) { a; }
native inline f64** cast_f64**(u64** a) { a; }
native inline f64*** cast_f64***(u64** a) { a; }
native inline f64**** cast_f64****(u64** a) { a; }
native inline f64***** cast_f64*****(u64** a) { a; }
native inline f64****** cast_f64******(u64** a) { a; }
native inline i8 cast_i8(u64*** a) { i32.extend8_s }
native inline i8 cast_i8(u64*** a) { i32.extend8_s }
native inline i8* cast_i8*(u64*** a) { a; }
native inline i8** cast_i8**(u64*** a) { a; }
native inline i8*** cast_i8***(u64*** a) { a; }
native inline i8**** cast_i8****(u64*** a) { a; }
native inline i8***** cast_i8*****(u64*** a) { a; }
native inline i8****** cast_i8******(u64*** a) { a; }
native inline u8 cast_u8(u64*** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(u64*** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(u64*** a) { a; }
native inline u8** cast_u8**(u64*** a) { a; }
native inline u8*** cast_u8***(u64*** a) { a; }
native inline u8**** cast_u8****(u64*** a) { a; }
native inline u8***** cast_u8*****(u64*** a) { a; }
native inline u8****** cast_u8******(u64*** a) { a; }
native inline i16 cast_i16(u64*** a) { i32.extend16_s }
native inline i16 cast_i16(u64*** a) { i32.extend16_s }
native inline i16* cast_i16*(u64*** a) { a; }
native inline i16** cast_i16**(u64*** a) { a; }
native inline i16*** cast_i16***(u64*** a) { a; }
native inline i16**** cast_i16****(u64*** a) { a; }
native inline i16***** cast_i16*****(u64*** a) { a; }
native inline i16****** cast_i16******(u64*** a) { a; }
native inline u16 cast_u16(u64*** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u64*** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u64*** a) { a; }
native inline u16** cast_u16**(u64*** a) { a; }
native inline u16*** cast_u16***(u64*** a) { a; }
native inline u16**** cast_u16****(u64*** a) { a; }
native inline u16***** cast_u16*****(u64*** a) { a; }
native inline u16****** cast_u16******(u64*** a) { a; }
native inline i32 cast_i32(u64*** a) { a; }
native inline i32 cast_i32(u64*** a) { a; }
native inline i32* cast_i32*(u64*** a) { a; }
native inline i32** cast_i32**(u64*** a) { a; }
native inline i32*** cast_i32***(u64*** a) { a; }
native inline i32**** cast_i32****(u64*** a) { a; }
native inline i32***** cast_i32*****(u64*** a) { a; }
native inline i32****** cast_i32******(u64*** a) { a; }
native inline u32 cast_u32(u64*** a) { a; }
native inline u32 cast_u32(u64*** a) { a; }
native inline u32* cast_u32*(u64*** a) { a; }
native inline u32** cast_u32**(u64*** a) { a; }
native inline u32*** cast_u32***(u64*** a) { a; }
native inline u32**** cast_u32****(u64*** a) { a; }
native inline u32***** cast_u32*****(u64*** a) { a; }
native inline u32****** cast_u32******(u64*** a) { a; }
native inline i64 cast_i64(u64*** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(u64*** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(u64*** a) { a; }
native inline i64** cast_i64**(u64*** a) { a; }
native inline i64*** cast_i64***(u64*** a) { a; }
native inline i64**** cast_i64****(u64*** a) { a; }
native inline i64***** cast_i64*****(u64*** a) { a; }
native inline i64****** cast_i64******(u64*** a) { a; }
native inline u64 cast_u64(u64*** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(u64*** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(u64*** a) { a; }
native inline u64** cast_u64**(u64*** a) { a; }
native inline u64*** cast_u64***(u64*** a) { a; }
native inline u64**** cast_u64****(u64*** a) { a; }
native inline u64***** cast_u64*****(u64*** a) { a; }
native inline u64****** cast_u64******(u64*** a) { a; }
native inline f32 cast_f32(u64*** a) { a; }
native inline f32 cast_f32(u64*** a) { a; }
native inline f32* cast_f32*(u64*** a) { a; }
native inline f32** cast_f32**(u64*** a) { a; }
native inline f32*** cast_f32***(u64*** a) { a; }
native inline f32**** cast_f32****(u64*** a) { a; }
native inline f32***** cast_f32*****(u64*** a) { a; }
native inline f32****** cast_f32******(u64*** a) { a; }
native inline f64 cast_f64(u64*** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(u64*** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(u64*** a) { a; }
native inline f64** cast_f64**(u64*** a) { a; }
native inline f64*** cast_f64***(u64*** a) { a; }
native inline f64**** cast_f64****(u64*** a) { a; }
native inline f64***** cast_f64*****(u64*** a) { a; }
native inline f64****** cast_f64******(u64*** a) { a; }
native inline i8 cast_i8(u64**** a) { i32.extend8_s }
native inline i8 cast_i8(u64**** a) { i32.extend8_s }
native inline i8* cast_i8*(u64**** a) { a; }
native inline i8** cast_i8**(u64**** a) { a; }
native inline i8*** cast_i8***(u64**** a) { a; }
native inline i8**** cast_i8****(u64**** a) { a; }
native inline i8***** cast_i8*****(u64**** a) { a; }
native inline i8****** cast_i8******(u64**** a) { a; }
native inline u8 cast_u8(u64**** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(u64**** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(u64**** a) { a; }
native inline u8** cast_u8**(u64**** a) { a; }
native inline u8*** cast_u8***(u64**** a) { a; }
native inline u8**** cast_u8****(u64**** a) { a; }
native inline u8***** cast_u8*****(u64**** a) { a; }
native inline u8****** cast_u8******(u64**** a) { a; }
native inline i16 cast_i16(u64**** a) { i32.extend16_s }
native inline i16 cast_i16(u64**** a) { i32.extend16_s }
native inline i16* cast_i16*(u64**** a) { a; }
native inline i16** cast_i16**(u64**** a) { a; }
native inline i16*** cast_i16***(u64**** a) { a; }
native inline i16**** cast_i16****(u64**** a) { a; }
native inline i16***** cast_i16*****(u64**** a) { a; }
native inline i16****** cast_i16******(u64**** a) { a; }
native inline u16 cast_u16(u64**** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u64**** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u64**** a) { a; }
native inline u16** cast_u16**(u64**** a) { a; }
native inline u16*** cast_u16***(u64**** a) { a; }
native inline u16**** cast_u16****(u64**** a) { a; }
native inline u16***** cast_u16*****(u64**** a) { a; }
native inline u16****** cast_u16******(u64**** a) { a; }
native inline i32 cast_i32(u64**** a) { a; }
native inline i32 cast_i32(u64**** a) { a; }
native inline i32* cast_i32*(u64**** a) { a; }
native inline i32** cast_i32**(u64**** a) { a; }
native inline i32*** cast_i32***(u64**** a) { a; }
native inline i32**** cast_i32****(u64**** a) { a; }
native inline i32***** cast_i32*****(u64**** a) { a; }
native inline i32****** cast_i32******(u64**** a) { a; }
native inline u32 cast_u32(u64**** a) { a; }
native inline u32 cast_u32(u64**** a) { a; }
native inline u32* cast_u32*(u64**** a) { a; }
native inline u32** cast_u32**(u64**** a) { a; }
native inline u32*** cast_u32***(u64**** a) { a; }
native inline u32**** cast_u32****(u64**** a) { a; }
native inline u32***** cast_u32*****(u64**** a) { a; }
native inline u32****** cast_u32******(u64**** a) { a; }
native inline i64 cast_i64(u64**** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(u64**** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(u64**** a) { a; }
native inline i64** cast_i64**(u64**** a) { a; }
native inline i64*** cast_i64***(u64**** a) { a; }
native inline i64**** cast_i64****(u64**** a) { a; }
native inline i64***** cast_i64*****(u64**** a) { a; }
native inline i64****** cast_i64******(u64**** a) { a; }
native inline u64 cast_u64(u64**** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(u64**** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(u64**** a) { a; }
native inline u64** cast_u64**(u64**** a) { a; }
native inline u64*** cast_u64***(u64**** a) { a; }
native inline u64**** cast_u64****(u64**** a) { a; }
native inline u64***** cast_u64*****(u64**** a) { a; }
native inline u64****** cast_u64******(u64**** a) { a; }
native inline f32 cast_f32(u64**** a) { a; }
native inline f32 cast_f32(u64**** a) { a; }
native inline f32* cast_f32*(u64**** a) { a; }
native inline f32** cast_f32**(u64**** a) { a; }
native inline f32*** cast_f32***(u64**** a) { a; }
native inline f32**** cast_f32****(u64**** a) { a; }
native inline f32***** cast_f32*****(u64**** a) { a; }
native inline f32****** cast_f32******(u64**** a) { a; }
native inline f64 cast_f64(u64**** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(u64**** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(u64**** a) { a; }
native inline f64** cast_f64**(u64**** a) { a; }
native inline f64*** cast_f64***(u64**** a) { a; }
native inline f64**** cast_f64****(u64**** a) { a; }
native inline f64***** cast_f64*****(u64**** a) { a; }
native inline f64****** cast_f64******(u64**** a) { a; }
native inline i8 cast_i8(u64***** a) { i32.extend8_s }
native inline i8 cast_i8(u64***** a) { i32.extend8_s }
native inline i8* cast_i8*(u64***** a) { a; }
native inline i8** cast_i8**(u64***** a) { a; }
native inline i8*** cast_i8***(u64***** a) { a; }
native inline i8**** cast_i8****(u64***** a) { a; }
native inline i8***** cast_i8*****(u64***** a) { a; }
native inline i8****** cast_i8******(u64***** a) { a; }
native inline u8 cast_u8(u64***** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(u64***** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(u64***** a) { a; }
native inline u8** cast_u8**(u64***** a) { a; }
native inline u8*** cast_u8***(u64***** a) { a; }
native inline u8**** cast_u8****(u64***** a) { a; }
native inline u8***** cast_u8*****(u64***** a) { a; }
native inline u8****** cast_u8******(u64***** a) { a; }
native inline i16 cast_i16(u64***** a) { i32.extend16_s }
native inline i16 cast_i16(u64***** a) { i32.extend16_s }
native inline i16* cast_i16*(u64***** a) { a; }
native inline i16** cast_i16**(u64***** a) { a; }
native inline i16*** cast_i16***(u64***** a) { a; }
native inline i16**** cast_i16****(u64***** a) { a; }
native inline i16***** cast_i16*****(u64***** a) { a; }
native inline i16****** cast_i16******(u64***** a) { a; }
native inline u16 cast_u16(u64***** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u64***** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u64***** a) { a; }
native inline u16** cast_u16**(u64***** a) { a; }
native inline u16*** cast_u16***(u64***** a) { a; }
native inline u16**** cast_u16****(u64***** a) { a; }
native inline u16***** cast_u16*****(u64***** a) { a; }
native inline u16****** cast_u16******(u64***** a) { a; }
native inline i32 cast_i32(u64***** a) { a; }
native inline i32 cast_i32(u64***** a) { a; }
native inline i32* cast_i32*(u64***** a) { a; }
native inline i32** cast_i32**(u64***** a) { a; }
native inline i32*** cast_i32***(u64***** a) { a; }
native inline i32**** cast_i32****(u64***** a) { a; }
native inline i32***** cast_i32*****(u64***** a) { a; }
native inline i32****** cast_i32******(u64***** a) { a; }
native inline u32 cast_u32(u64***** a) { a; }
native inline u32 cast_u32(u64***** a) { a; }
native inline u32* cast_u32*(u64***** a) { a; }
native inline u32** cast_u32**(u64***** a) { a; }
native inline u32*** cast_u32***(u64***** a) { a; }
native inline u32**** cast_u32****(u64***** a) { a; }
native inline u32***** cast_u32*****(u64***** a) { a; }
native inline u32****** cast_u32******(u64***** a) { a; }
native inline i64 cast_i64(u64***** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(u64***** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(u64***** a) { a; }
native inline i64** cast_i64**(u64***** a) { a; }
native inline i64*** cast_i64***(u64***** a) { a; }
native inline i64**** cast_i64****(u64***** a) { a; }
native inline i64***** cast_i64*****(u64***** a) { a; }
native inline i64****** cast_i64******(u64***** a) { a; }
native inline u64 cast_u64(u64***** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(u64***** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(u64***** a) { a; }
native inline u64** cast_u64**(u64***** a) { a; }
native inline u64*** cast_u64***(u64***** a) { a; }
native inline u64**** cast_u64****(u64***** a) { a; }
native inline u64***** cast_u64*****(u64***** a) { a; }
native inline u64****** cast_u64******(u64***** a) { a; }
native inline f32 cast_f32(u64***** a) { a; }
native inline f32 cast_f32(u64***** a) { a; }
native inline f32* cast_f32*(u64***** a) { a; }
native inline f32** cast_f32**(u64***** a) { a; }
native inline f32*** cast_f32***(u64***** a) { a; }
native inline f32**** cast_f32****(u64***** a) { a; }
native inline f32***** cast_f32*****(u64***** a) { a; }
native inline f32****** cast_f32******(u64***** a) { a; }
native inline f64 cast_f64(u64***** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(u64***** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(u64***** a) { a; }
native inline f64** cast_f64**(u64***** a) { a; }
native inline f64*** cast_f64***(u64***** a) { a; }
native inline f64**** cast_f64****(u64***** a) { a; }
native inline f64***** cast_f64*****(u64***** a) { a; }
native inline f64****** cast_f64******(u64***** a) { a; }
native inline i8 cast_i8(u64****** a) { i32.extend8_s }
native inline i8 cast_i8(u64****** a) { i32.extend8_s }
native inline i8* cast_i8*(u64****** a) { a; }
native inline i8** cast_i8**(u64****** a) { a; }
native inline i8*** cast_i8***(u64****** a) { a; }
native inline i8**** cast_i8****(u64****** a) { a; }
native inline i8***** cast_i8*****(u64****** a) { a; }
native inline i8****** cast_i8******(u64****** a) { a; }
native inline u8 cast_u8(u64****** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(u64****** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(u64****** a) { a; }
native inline u8** cast_u8**(u64****** a) { a; }
native inline u8*** cast_u8***(u64****** a) { a; }
native inline u8**** cast_u8****(u64****** a) { a; }
native inline u8***** cast_u8*****(u64****** a) { a; }
native inline u8****** cast_u8******(u64****** a) { a; }
native inline i16 cast_i16(u64****** a) { i32.extend16_s }
native inline i16 cast_i16(u64****** a) { i32.extend16_s }
native inline i16* cast_i16*(u64****** a) { a; }
native inline i16** cast_i16**(u64****** a) { a; }
native inline i16*** cast_i16***(u64****** a) { a; }
native inline i16**** cast_i16****(u64****** a) { a; }
native inline i16***** cast_i16*****(u64****** a) { a; }
native inline i16****** cast_i16******(u64****** a) { a; }
native inline u16 cast_u16(u64****** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(u64****** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(u64****** a) { a; }
native inline u16** cast_u16**(u64****** a) { a; }
native inline u16*** cast_u16***(u64****** a) { a; }
native inline u16**** cast_u16****(u64****** a) { a; }
native inline u16***** cast_u16*****(u64****** a) { a; }
native inline u16****** cast_u16******(u64****** a) { a; }
native inline i32 cast_i32(u64****** a) { a; }
native inline i32 cast_i32(u64****** a) { a; }
native inline i32* cast_i32*(u64****** a) { a; }
native inline i32** cast_i32**(u64****** a) { a; }
native inline i32*** cast_i32***(u64****** a) { a; }
native inline i32**** cast_i32****(u64****** a) { a; }
native inline i32***** cast_i32*****(u64****** a) { a; }
native inline i32****** cast_i32******(u64****** a) { a; }
native inline u32 cast_u32(u64****** a) { a; }
native inline u32 cast_u32(u64****** a) { a; }
native inline u32* cast_u32*(u64****** a) { a; }
native inline u32** cast_u32**(u64****** a) { a; }
native inline u32*** cast_u32***(u64****** a) { a; }
native inline u32**** cast_u32****(u64****** a) { a; }
native inline u32***** cast_u32*****(u64****** a) { a; }
native inline u32****** cast_u32******(u64****** a) { a; }
native inline i64 cast_i64(u64****** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(u64****** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(u64****** a) { a; }
native inline i64** cast_i64**(u64****** a) { a; }
native inline i64*** cast_i64***(u64****** a) { a; }
native inline i64**** cast_i64****(u64****** a) { a; }
native inline i64***** cast_i64*****(u64****** a) { a; }
native inline i64****** cast_i64******(u64****** a) { a; }
native inline u64 cast_u64(u64****** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(u64****** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(u64****** a) { a; }
native inline u64** cast_u64**(u64****** a) { a; }
native inline u64*** cast_u64***(u64****** a) { a; }
native inline u64**** cast_u64****(u64****** a) { a; }
native inline u64***** cast_u64*****(u64****** a) { a; }
native inline u64****** cast_u64******(u64****** a) { a; }
native inline f32 cast_f32(u64****** a) { a; }
native inline f32 cast_f32(u64****** a) { a; }
native inline f32* cast_f32*(u64****** a) { a; }
native inline f32** cast_f32**(u64****** a) { a; }
native inline f32*** cast_f32***(u64****** a) { a; }
native inline f32**** cast_f32****(u64****** a) { a; }
native inline f32***** cast_f32*****(u64****** a) { a; }
native inline f32****** cast_f32******(u64****** a) { a; }
native inline f64 cast_f64(u64****** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(u64****** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(u64****** a) { a; }
native inline f64** cast_f64**(u64****** a) { a; }
native inline f64*** cast_f64***(u64****** a) { a; }
native inline f64**** cast_f64****(u64****** a) { a; }
native inline f64***** cast_f64*****(u64****** a) { a; }
native inline f64****** cast_f64******(u64****** a) { a; }
native inline i8 cast_i8(f32 a) { a; i32.trunc_f32_s }
native inline i8 cast_i8(f32 a) { a; i32.trunc_f32_s }
native inline i8* cast_i8*(f32 a) { a; i32.trunc_f32_u }
native inline i8** cast_i8**(f32 a) { a; i32.trunc_f32_u }
native inline i8*** cast_i8***(f32 a) { a; i32.trunc_f32_u }
native inline i8**** cast_i8****(f32 a) { a; i32.trunc_f32_u }
native inline i8***** cast_i8*****(f32 a) { a; i32.trunc_f32_u }
native inline i8****** cast_i8******(f32 a) { a; i32.trunc_f32_u }
native inline u8 cast_u8(f32 a) { a; i32.trunc_f32_u }
native inline u8 cast_u8(f32 a) { a; i32.trunc_f32_u }
native inline u8* cast_u8*(f32 a) { a; i32.trunc_f32_u }
native inline u8** cast_u8**(f32 a) { a; i32.trunc_f32_u }
native inline u8*** cast_u8***(f32 a) { a; i32.trunc_f32_u }
native inline u8**** cast_u8****(f32 a) { a; i32.trunc_f32_u }
native inline u8***** cast_u8*****(f32 a) { a; i32.trunc_f32_u }
native inline u8****** cast_u8******(f32 a) { a; i32.trunc_f32_u }
native inline i16 cast_i16(f32 a) { a; i32.trunc_f32_s }
native inline i16 cast_i16(f32 a) { a; i32.trunc_f32_s }
native inline i16* cast_i16*(f32 a) { a; i32.trunc_f32_u }
native inline i16** cast_i16**(f32 a) { a; i32.trunc_f32_u }
native inline i16*** cast_i16***(f32 a) { a; i32.trunc_f32_u }
native inline i16**** cast_i16****(f32 a) { a; i32.trunc_f32_u }
native inline i16***** cast_i16*****(f32 a) { a; i32.trunc_f32_u }
native inline i16****** cast_i16******(f32 a) { a; i32.trunc_f32_u }
native inline u16 cast_u16(f32 a) { a; i32.trunc_f32_u }
native inline u16 cast_u16(f32 a) { a; i32.trunc_f32_u }
native inline u16* cast_u16*(f32 a) { a; i32.trunc_f32_u }
native inline u16** cast_u16**(f32 a) { a; i32.trunc_f32_u }
native inline u16*** cast_u16***(f32 a) { a; i32.trunc_f32_u }
native inline u16**** cast_u16****(f32 a) { a; i32.trunc_f32_u }
native inline u16***** cast_u16*****(f32 a) { a; i32.trunc_f32_u }
native inline u16****** cast_u16******(f32 a) { a; i32.trunc_f32_u }
native inline i32 cast_i32(f32 a) { a; i32.trunc_f32_s }
native inline i32 cast_i32(f32 a) { a; i32.trunc_f32_s }
native inline i32* cast_i32*(f32 a) { a; i32.trunc_f32_u }
native inline i32** cast_i32**(f32 a) { a; i32.trunc_f32_u }
native inline i32*** cast_i32***(f32 a) { a; i32.trunc_f32_u }
native inline i32**** cast_i32****(f32 a) { a; i32.trunc_f32_u }
native inline i32***** cast_i32*****(f32 a) { a; i32.trunc_f32_u }
native inline i32****** cast_i32******(f32 a) { a; i32.trunc_f32_u }
native inline u32 cast_u32(f32 a) { a; i32.trunc_f32_u }
native inline u32 cast_u32(f32 a) { a; i32.trunc_f32_u }
native inline u32* cast_u32*(f32 a) { a; i32.trunc_f32_u }
native inline u32** cast_u32**(f32 a) { a; i32.trunc_f32_u }
native inline u32*** cast_u32***(f32 a) { a; i32.trunc_f32_u }
native inline u32**** cast_u32****(f32 a) { a; i32.trunc_f32_u }
native inline u32***** cast_u32*****(f32 a) { a; i32.trunc_f32_u }
native inline u32****** cast_u32******(f32 a) { a; i32.trunc_f32_u }
native inline i64 cast_i64(f32 a) { a; i64.trunc_f32_s }
native inline i64 cast_i64(f32 a) { a; i64.trunc_f32_s }
native inline i64* cast_i64*(f32 a) { a; i32.trunc_f32_u }
native inline i64** cast_i64**(f32 a) { a; i32.trunc_f32_u }
native inline i64*** cast_i64***(f32 a) { a; i32.trunc_f32_u }
native inline i64**** cast_i64****(f32 a) { a; i32.trunc_f32_u }
native inline i64***** cast_i64*****(f32 a) { a; i32.trunc_f32_u }
native inline i64****** cast_i64******(f32 a) { a; i32.trunc_f32_u }
native inline u64 cast_u64(f32 a) { a; i64.trunc_f32_u }
native inline u64 cast_u64(f32 a) { a; i64.trunc_f32_u }
native inline u64* cast_u64*(f32 a) { a; i32.trunc_f32_u }
native inline u64** cast_u64**(f32 a) { a; i32.trunc_f32_u }
native inline u64*** cast_u64***(f32 a) { a; i32.trunc_f32_u }
native inline u64**** cast_u64****(f32 a) { a; i32.trunc_f32_u }
native inline u64***** cast_u64*****(f32 a) { a; i32.trunc_f32_u }
native inline u64****** cast_u64******(f32 a) { a; i32.trunc_f32_u }
native inline f32 cast_f32(f32 a) { a; }
native inline f32 cast_f32(f32 a) { a; }
native inline f32* cast_f32*(f32 a) { a; i32.trunc_f32_u }
native inline f32** cast_f32**(f32 a) { a; i32.trunc_f32_u }
native inline f32*** cast_f32***(f32 a) { a; i32.trunc_f32_u }
native inline f32**** cast_f32****(f32 a) { a; i32.trunc_f32_u }
native inline f32***** cast_f32*****(f32 a) { a; i32.trunc_f32_u }
native inline f32****** cast_f32******(f32 a) { a; i32.trunc_f32_u }
native inline f64 cast_f64(f32 a) { a; }
native inline f64 cast_f64(f32 a) { a; }
native inline f64* cast_f64*(f32 a) { a; i32.trunc_f32_u }
native inline f64** cast_f64**(f32 a) { a; i32.trunc_f32_u }
native inline f64*** cast_f64***(f32 a) { a; i32.trunc_f32_u }
native inline f64**** cast_f64****(f32 a) { a; i32.trunc_f32_u }
native inline f64***** cast_f64*****(f32 a) { a; i32.trunc_f32_u }
native inline f64****** cast_f64******(f32 a) { a; i32.trunc_f32_u }
native inline i8 cast_i8(f32* a) { i32.extend8_s }
native inline i8 cast_i8(f32* a) { i32.extend8_s }
native inline i8* cast_i8*(f32* a) { a; }
native inline i8** cast_i8**(f32* a) { a; }
native inline i8*** cast_i8***(f32* a) { a; }
native inline i8**** cast_i8****(f32* a) { a; }
native inline i8***** cast_i8*****(f32* a) { a; }
native inline i8****** cast_i8******(f32* a) { a; }
native inline u8 cast_u8(f32* a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(f32* a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(f32* a) { a; }
native inline u8** cast_u8**(f32* a) { a; }
native inline u8*** cast_u8***(f32* a) { a; }
native inline u8**** cast_u8****(f32* a) { a; }
native inline u8***** cast_u8*****(f32* a) { a; }
native inline u8****** cast_u8******(f32* a) { a; }
native inline i16 cast_i16(f32* a) { i32.extend16_s }
native inline i16 cast_i16(f32* a) { i32.extend16_s }
native inline i16* cast_i16*(f32* a) { a; }
native inline i16** cast_i16**(f32* a) { a; }
native inline i16*** cast_i16***(f32* a) { a; }
native inline i16**** cast_i16****(f32* a) { a; }
native inline i16***** cast_i16*****(f32* a) { a; }
native inline i16****** cast_i16******(f32* a) { a; }
native inline u16 cast_u16(f32* a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(f32* a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(f32* a) { a; }
native inline u16** cast_u16**(f32* a) { a; }
native inline u16*** cast_u16***(f32* a) { a; }
native inline u16**** cast_u16****(f32* a) { a; }
native inline u16***** cast_u16*****(f32* a) { a; }
native inline u16****** cast_u16******(f32* a) { a; }
native inline i32 cast_i32(f32* a) { a; }
native inline i32 cast_i32(f32* a) { a; }
native inline i32* cast_i32*(f32* a) { a; }
native inline i32** cast_i32**(f32* a) { a; }
native inline i32*** cast_i32***(f32* a) { a; }
native inline i32**** cast_i32****(f32* a) { a; }
native inline i32***** cast_i32*****(f32* a) { a; }
native inline i32****** cast_i32******(f32* a) { a; }
native inline u32 cast_u32(f32* a) { a; }
native inline u32 cast_u32(f32* a) { a; }
native inline u32* cast_u32*(f32* a) { a; }
native inline u32** cast_u32**(f32* a) { a; }
native inline u32*** cast_u32***(f32* a) { a; }
native inline u32**** cast_u32****(f32* a) { a; }
native inline u32***** cast_u32*****(f32* a) { a; }
native inline u32****** cast_u32******(f32* a) { a; }
native inline i64 cast_i64(f32* a) { a; i64.extend_i32_s }
native inline i64 cast_i64(f32* a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(f32* a) { a; }
native inline i64** cast_i64**(f32* a) { a; }
native inline i64*** cast_i64***(f32* a) { a; }
native inline i64**** cast_i64****(f32* a) { a; }
native inline i64***** cast_i64*****(f32* a) { a; }
native inline i64****** cast_i64******(f32* a) { a; }
native inline u64 cast_u64(f32* a) { a; i64.extend_i32_u }
native inline u64 cast_u64(f32* a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(f32* a) { a; }
native inline u64** cast_u64**(f32* a) { a; }
native inline u64*** cast_u64***(f32* a) { a; }
native inline u64**** cast_u64****(f32* a) { a; }
native inline u64***** cast_u64*****(f32* a) { a; }
native inline u64****** cast_u64******(f32* a) { a; }
native inline f32 cast_f32(f32* a) { a; }
native inline f32 cast_f32(f32* a) { a; }
native inline f32* cast_f32*(f32* a) { a; }
native inline f32** cast_f32**(f32* a) { a; }
native inline f32*** cast_f32***(f32* a) { a; }
native inline f32**** cast_f32****(f32* a) { a; }
native inline f32***** cast_f32*****(f32* a) { a; }
native inline f32****** cast_f32******(f32* a) { a; }
native inline f64 cast_f64(f32* a) { a; i64.extend_i32_u }
native inline f64 cast_f64(f32* a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(f32* a) { a; }
native inline f64** cast_f64**(f32* a) { a; }
native inline f64*** cast_f64***(f32* a) { a; }
native inline f64**** cast_f64****(f32* a) { a; }
native inline f64***** cast_f64*****(f32* a) { a; }
native inline f64****** cast_f64******(f32* a) { a; }
native inline i8 cast_i8(f32** a) { i32.extend8_s }
native inline i8 cast_i8(f32** a) { i32.extend8_s }
native inline i8* cast_i8*(f32** a) { a; }
native inline i8** cast_i8**(f32** a) { a; }
native inline i8*** cast_i8***(f32** a) { a; }
native inline i8**** cast_i8****(f32** a) { a; }
native inline i8***** cast_i8*****(f32** a) { a; }
native inline i8****** cast_i8******(f32** a) { a; }
native inline u8 cast_u8(f32** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(f32** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(f32** a) { a; }
native inline u8** cast_u8**(f32** a) { a; }
native inline u8*** cast_u8***(f32** a) { a; }
native inline u8**** cast_u8****(f32** a) { a; }
native inline u8***** cast_u8*****(f32** a) { a; }
native inline u8****** cast_u8******(f32** a) { a; }
native inline i16 cast_i16(f32** a) { i32.extend16_s }
native inline i16 cast_i16(f32** a) { i32.extend16_s }
native inline i16* cast_i16*(f32** a) { a; }
native inline i16** cast_i16**(f32** a) { a; }
native inline i16*** cast_i16***(f32** a) { a; }
native inline i16**** cast_i16****(f32** a) { a; }
native inline i16***** cast_i16*****(f32** a) { a; }
native inline i16****** cast_i16******(f32** a) { a; }
native inline u16 cast_u16(f32** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(f32** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(f32** a) { a; }
native inline u16** cast_u16**(f32** a) { a; }
native inline u16*** cast_u16***(f32** a) { a; }
native inline u16**** cast_u16****(f32** a) { a; }
native inline u16***** cast_u16*****(f32** a) { a; }
native inline u16****** cast_u16******(f32** a) { a; }
native inline i32 cast_i32(f32** a) { a; }
native inline i32 cast_i32(f32** a) { a; }
native inline i32* cast_i32*(f32** a) { a; }
native inline i32** cast_i32**(f32** a) { a; }
native inline i32*** cast_i32***(f32** a) { a; }
native inline i32**** cast_i32****(f32** a) { a; }
native inline i32***** cast_i32*****(f32** a) { a; }
native inline i32****** cast_i32******(f32** a) { a; }
native inline u32 cast_u32(f32** a) { a; }
native inline u32 cast_u32(f32** a) { a; }
native inline u32* cast_u32*(f32** a) { a; }
native inline u32** cast_u32**(f32** a) { a; }
native inline u32*** cast_u32***(f32** a) { a; }
native inline u32**** cast_u32****(f32** a) { a; }
native inline u32***** cast_u32*****(f32** a) { a; }
native inline u32****** cast_u32******(f32** a) { a; }
native inline i64 cast_i64(f32** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(f32** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(f32** a) { a; }
native inline i64** cast_i64**(f32** a) { a; }
native inline i64*** cast_i64***(f32** a) { a; }
native inline i64**** cast_i64****(f32** a) { a; }
native inline i64***** cast_i64*****(f32** a) { a; }
native inline i64****** cast_i64******(f32** a) { a; }
native inline u64 cast_u64(f32** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(f32** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(f32** a) { a; }
native inline u64** cast_u64**(f32** a) { a; }
native inline u64*** cast_u64***(f32** a) { a; }
native inline u64**** cast_u64****(f32** a) { a; }
native inline u64***** cast_u64*****(f32** a) { a; }
native inline u64****** cast_u64******(f32** a) { a; }
native inline f32 cast_f32(f32** a) { a; }
native inline f32 cast_f32(f32** a) { a; }
native inline f32* cast_f32*(f32** a) { a; }
native inline f32** cast_f32**(f32** a) { a; }
native inline f32*** cast_f32***(f32** a) { a; }
native inline f32**** cast_f32****(f32** a) { a; }
native inline f32***** cast_f32*****(f32** a) { a; }
native inline f32****** cast_f32******(f32** a) { a; }
native inline f64 cast_f64(f32** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(f32** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(f32** a) { a; }
native inline f64** cast_f64**(f32** a) { a; }
native inline f64*** cast_f64***(f32** a) { a; }
native inline f64**** cast_f64****(f32** a) { a; }
native inline f64***** cast_f64*****(f32** a) { a; }
native inline f64****** cast_f64******(f32** a) { a; }
native inline i8 cast_i8(f32*** a) { i32.extend8_s }
native inline i8 cast_i8(f32*** a) { i32.extend8_s }
native inline i8* cast_i8*(f32*** a) { a; }
native inline i8** cast_i8**(f32*** a) { a; }
native inline i8*** cast_i8***(f32*** a) { a; }
native inline i8**** cast_i8****(f32*** a) { a; }
native inline i8***** cast_i8*****(f32*** a) { a; }
native inline i8****** cast_i8******(f32*** a) { a; }
native inline u8 cast_u8(f32*** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(f32*** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(f32*** a) { a; }
native inline u8** cast_u8**(f32*** a) { a; }
native inline u8*** cast_u8***(f32*** a) { a; }
native inline u8**** cast_u8****(f32*** a) { a; }
native inline u8***** cast_u8*****(f32*** a) { a; }
native inline u8****** cast_u8******(f32*** a) { a; }
native inline i16 cast_i16(f32*** a) { i32.extend16_s }
native inline i16 cast_i16(f32*** a) { i32.extend16_s }
native inline i16* cast_i16*(f32*** a) { a; }
native inline i16** cast_i16**(f32*** a) { a; }
native inline i16*** cast_i16***(f32*** a) { a; }
native inline i16**** cast_i16****(f32*** a) { a; }
native inline i16***** cast_i16*****(f32*** a) { a; }
native inline i16****** cast_i16******(f32*** a) { a; }
native inline u16 cast_u16(f32*** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(f32*** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(f32*** a) { a; }
native inline u16** cast_u16**(f32*** a) { a; }
native inline u16*** cast_u16***(f32*** a) { a; }
native inline u16**** cast_u16****(f32*** a) { a; }
native inline u16***** cast_u16*****(f32*** a) { a; }
native inline u16****** cast_u16******(f32*** a) { a; }
native inline i32 cast_i32(f32*** a) { a; }
native inline i32 cast_i32(f32*** a) { a; }
native inline i32* cast_i32*(f32*** a) { a; }
native inline i32** cast_i32**(f32*** a) { a; }
native inline i32*** cast_i32***(f32*** a) { a; }
native inline i32**** cast_i32****(f32*** a) { a; }
native inline i32***** cast_i32*****(f32*** a) { a; }
native inline i32****** cast_i32******(f32*** a) { a; }
native inline u32 cast_u32(f32*** a) { a; }
native inline u32 cast_u32(f32*** a) { a; }
native inline u32* cast_u32*(f32*** a) { a; }
native inline u32** cast_u32**(f32*** a) { a; }
native inline u32*** cast_u32***(f32*** a) { a; }
native inline u32**** cast_u32****(f32*** a) { a; }
native inline u32***** cast_u32*****(f32*** a) { a; }
native inline u32****** cast_u32******(f32*** a) { a; }
native inline i64 cast_i64(f32*** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(f32*** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(f32*** a) { a; }
native inline i64** cast_i64**(f32*** a) { a; }
native inline i64*** cast_i64***(f32*** a) { a; }
native inline i64**** cast_i64****(f32*** a) { a; }
native inline i64***** cast_i64*****(f32*** a) { a; }
native inline i64****** cast_i64******(f32*** a) { a; }
native inline u64 cast_u64(f32*** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(f32*** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(f32*** a) { a; }
native inline u64** cast_u64**(f32*** a) { a; }
native inline u64*** cast_u64***(f32*** a) { a; }
native inline u64**** cast_u64****(f32*** a) { a; }
native inline u64***** cast_u64*****(f32*** a) { a; }
native inline u64****** cast_u64******(f32*** a) { a; }
native inline f32 cast_f32(f32*** a) { a; }
native inline f32 cast_f32(f32*** a) { a; }
native inline f32* cast_f32*(f32*** a) { a; }
native inline f32** cast_f32**(f32*** a) { a; }
native inline f32*** cast_f32***(f32*** a) { a; }
native inline f32**** cast_f32****(f32*** a) { a; }
native inline f32***** cast_f32*****(f32*** a) { a; }
native inline f32****** cast_f32******(f32*** a) { a; }
native inline f64 cast_f64(f32*** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(f32*** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(f32*** a) { a; }
native inline f64** cast_f64**(f32*** a) { a; }
native inline f64*** cast_f64***(f32*** a) { a; }
native inline f64**** cast_f64****(f32*** a) { a; }
native inline f64***** cast_f64*****(f32*** a) { a; }
native inline f64****** cast_f64******(f32*** a) { a; }
native inline i8 cast_i8(f32**** a) { i32.extend8_s }
native inline i8 cast_i8(f32**** a) { i32.extend8_s }
native inline i8* cast_i8*(f32**** a) { a; }
native inline i8** cast_i8**(f32**** a) { a; }
native inline i8*** cast_i8***(f32**** a) { a; }
native inline i8**** cast_i8****(f32**** a) { a; }
native inline i8***** cast_i8*****(f32**** a) { a; }
native inline i8****** cast_i8******(f32**** a) { a; }
native inline u8 cast_u8(f32**** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(f32**** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(f32**** a) { a; }
native inline u8** cast_u8**(f32**** a) { a; }
native inline u8*** cast_u8***(f32**** a) { a; }
native inline u8**** cast_u8****(f32**** a) { a; }
native inline u8***** cast_u8*****(f32**** a) { a; }
native inline u8****** cast_u8******(f32**** a) { a; }
native inline i16 cast_i16(f32**** a) { i32.extend16_s }
native inline i16 cast_i16(f32**** a) { i32.extend16_s }
native inline i16* cast_i16*(f32**** a) { a; }
native inline i16** cast_i16**(f32**** a) { a; }
native inline i16*** cast_i16***(f32**** a) { a; }
native inline i16**** cast_i16****(f32**** a) { a; }
native inline i16***** cast_i16*****(f32**** a) { a; }
native inline i16****** cast_i16******(f32**** a) { a; }
native inline u16 cast_u16(f32**** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(f32**** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(f32**** a) { a; }
native inline u16** cast_u16**(f32**** a) { a; }
native inline u16*** cast_u16***(f32**** a) { a; }
native inline u16**** cast_u16****(f32**** a) { a; }
native inline u16***** cast_u16*****(f32**** a) { a; }
native inline u16****** cast_u16******(f32**** a) { a; }
native inline i32 cast_i32(f32**** a) { a; }
native inline i32 cast_i32(f32**** a) { a; }
native inline i32* cast_i32*(f32**** a) { a; }
native inline i32** cast_i32**(f32**** a) { a; }
native inline i32*** cast_i32***(f32**** a) { a; }
native inline i32**** cast_i32****(f32**** a) { a; }
native inline i32***** cast_i32*****(f32**** a) { a; }
native inline i32****** cast_i32******(f32**** a) { a; }
native inline u32 cast_u32(f32**** a) { a; }
native inline u32 cast_u32(f32**** a) { a; }
native inline u32* cast_u32*(f32**** a) { a; }
native inline u32** cast_u32**(f32**** a) { a; }
native inline u32*** cast_u32***(f32**** a) { a; }
native inline u32**** cast_u32****(f32**** a) { a; }
native inline u32***** cast_u32*****(f32**** a) { a; }
native inline u32****** cast_u32******(f32**** a) { a; }
native inline i64 cast_i64(f32**** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(f32**** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(f32**** a) { a; }
native inline i64** cast_i64**(f32**** a) { a; }
native inline i64*** cast_i64***(f32**** a) { a; }
native inline i64**** cast_i64****(f32**** a) { a; }
native inline i64***** cast_i64*****(f32**** a) { a; }
native inline i64****** cast_i64******(f32**** a) { a; }
native inline u64 cast_u64(f32**** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(f32**** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(f32**** a) { a; }
native inline u64** cast_u64**(f32**** a) { a; }
native inline u64*** cast_u64***(f32**** a) { a; }
native inline u64**** cast_u64****(f32**** a) { a; }
native inline u64***** cast_u64*****(f32**** a) { a; }
native inline u64****** cast_u64******(f32**** a) { a; }
native inline f32 cast_f32(f32**** a) { a; }
native inline f32 cast_f32(f32**** a) { a; }
native inline f32* cast_f32*(f32**** a) { a; }
native inline f32** cast_f32**(f32**** a) { a; }
native inline f32*** cast_f32***(f32**** a) { a; }
native inline f32**** cast_f32****(f32**** a) { a; }
native inline f32***** cast_f32*****(f32**** a) { a; }
native inline f32****** cast_f32******(f32**** a) { a; }
native inline f64 cast_f64(f32**** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(f32**** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(f32**** a) { a; }
native inline f64** cast_f64**(f32**** a) { a; }
native inline f64*** cast_f64***(f32**** a) { a; }
native inline f64**** cast_f64****(f32**** a) { a; }
native inline f64***** cast_f64*****(f32**** a) { a; }
native inline f64****** cast_f64******(f32**** a) { a; }
native inline i8 cast_i8(f32***** a) { i32.extend8_s }
native inline i8 cast_i8(f32***** a) { i32.extend8_s }
native inline i8* cast_i8*(f32***** a) { a; }
native inline i8** cast_i8**(f32***** a) { a; }
native inline i8*** cast_i8***(f32***** a) { a; }
native inline i8**** cast_i8****(f32***** a) { a; }
native inline i8***** cast_i8*****(f32***** a) { a; }
native inline i8****** cast_i8******(f32***** a) { a; }
native inline u8 cast_u8(f32***** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(f32***** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(f32***** a) { a; }
native inline u8** cast_u8**(f32***** a) { a; }
native inline u8*** cast_u8***(f32***** a) { a; }
native inline u8**** cast_u8****(f32***** a) { a; }
native inline u8***** cast_u8*****(f32***** a) { a; }
native inline u8****** cast_u8******(f32***** a) { a; }
native inline i16 cast_i16(f32***** a) { i32.extend16_s }
native inline i16 cast_i16(f32***** a) { i32.extend16_s }
native inline i16* cast_i16*(f32***** a) { a; }
native inline i16** cast_i16**(f32***** a) { a; }
native inline i16*** cast_i16***(f32***** a) { a; }
native inline i16**** cast_i16****(f32***** a) { a; }
native inline i16***** cast_i16*****(f32***** a) { a; }
native inline i16****** cast_i16******(f32***** a) { a; }
native inline u16 cast_u16(f32***** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(f32***** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(f32***** a) { a; }
native inline u16** cast_u16**(f32***** a) { a; }
native inline u16*** cast_u16***(f32***** a) { a; }
native inline u16**** cast_u16****(f32***** a) { a; }
native inline u16***** cast_u16*****(f32***** a) { a; }
native inline u16****** cast_u16******(f32***** a) { a; }
native inline i32 cast_i32(f32***** a) { a; }
native inline i32 cast_i32(f32***** a) { a; }
native inline i32* cast_i32*(f32***** a) { a; }
native inline i32** cast_i32**(f32***** a) { a; }
native inline i32*** cast_i32***(f32***** a) { a; }
native inline i32**** cast_i32****(f32***** a) { a; }
native inline i32***** cast_i32*****(f32***** a) { a; }
native inline i32****** cast_i32******(f32***** a) { a; }
native inline u32 cast_u32(f32***** a) { a; }
native inline u32 cast_u32(f32***** a) { a; }
native inline u32* cast_u32*(f32***** a) { a; }
native inline u32** cast_u32**(f32***** a) { a; }
native inline u32*** cast_u32***(f32***** a) { a; }
native inline u32**** cast_u32****(f32***** a) { a; }
native inline u32***** cast_u32*****(f32***** a) { a; }
native inline u32****** cast_u32******(f32***** a) { a; }
native inline i64 cast_i64(f32***** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(f32***** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(f32***** a) { a; }
native inline i64** cast_i64**(f32***** a) { a; }
native inline i64*** cast_i64***(f32***** a) { a; }
native inline i64**** cast_i64****(f32***** a) { a; }
native inline i64***** cast_i64*****(f32***** a) { a; }
native inline i64****** cast_i64******(f32***** a) { a; }
native inline u64 cast_u64(f32***** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(f32***** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(f32***** a) { a; }
native inline u64** cast_u64**(f32***** a) { a; }
native inline u64*** cast_u64***(f32***** a) { a; }
native inline u64**** cast_u64****(f32***** a) { a; }
native inline u64***** cast_u64*****(f32***** a) { a; }
native inline u64****** cast_u64******(f32***** a) { a; }
native inline f32 cast_f32(f32***** a) { a; }
native inline f32 cast_f32(f32***** a) { a; }
native inline f32* cast_f32*(f32***** a) { a; }
native inline f32** cast_f32**(f32***** a) { a; }
native inline f32*** cast_f32***(f32***** a) { a; }
native inline f32**** cast_f32****(f32***** a) { a; }
native inline f32***** cast_f32*****(f32***** a) { a; }
native inline f32****** cast_f32******(f32***** a) { a; }
native inline f64 cast_f64(f32***** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(f32***** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(f32***** a) { a; }
native inline f64** cast_f64**(f32***** a) { a; }
native inline f64*** cast_f64***(f32***** a) { a; }
native inline f64**** cast_f64****(f32***** a) { a; }
native inline f64***** cast_f64*****(f32***** a) { a; }
native inline f64****** cast_f64******(f32***** a) { a; }
native inline i8 cast_i8(f32****** a) { i32.extend8_s }
native inline i8 cast_i8(f32****** a) { i32.extend8_s }
native inline i8* cast_i8*(f32****** a) { a; }
native inline i8** cast_i8**(f32****** a) { a; }
native inline i8*** cast_i8***(f32****** a) { a; }
native inline i8**** cast_i8****(f32****** a) { a; }
native inline i8***** cast_i8*****(f32****** a) { a; }
native inline i8****** cast_i8******(f32****** a) { a; }
native inline u8 cast_u8(f32****** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(f32****** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(f32****** a) { a; }
native inline u8** cast_u8**(f32****** a) { a; }
native inline u8*** cast_u8***(f32****** a) { a; }
native inline u8**** cast_u8****(f32****** a) { a; }
native inline u8***** cast_u8*****(f32****** a) { a; }
native inline u8****** cast_u8******(f32****** a) { a; }
native inline i16 cast_i16(f32****** a) { i32.extend16_s }
native inline i16 cast_i16(f32****** a) { i32.extend16_s }
native inline i16* cast_i16*(f32****** a) { a; }
native inline i16** cast_i16**(f32****** a) { a; }
native inline i16*** cast_i16***(f32****** a) { a; }
native inline i16**** cast_i16****(f32****** a) { a; }
native inline i16***** cast_i16*****(f32****** a) { a; }
native inline i16****** cast_i16******(f32****** a) { a; }
native inline u16 cast_u16(f32****** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(f32****** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(f32****** a) { a; }
native inline u16** cast_u16**(f32****** a) { a; }
native inline u16*** cast_u16***(f32****** a) { a; }
native inline u16**** cast_u16****(f32****** a) { a; }
native inline u16***** cast_u16*****(f32****** a) { a; }
native inline u16****** cast_u16******(f32****** a) { a; }
native inline i32 cast_i32(f32****** a) { a; }
native inline i32 cast_i32(f32****** a) { a; }
native inline i32* cast_i32*(f32****** a) { a; }
native inline i32** cast_i32**(f32****** a) { a; }
native inline i32*** cast_i32***(f32****** a) { a; }
native inline i32**** cast_i32****(f32****** a) { a; }
native inline i32***** cast_i32*****(f32****** a) { a; }
native inline i32****** cast_i32******(f32****** a) { a; }
native inline u32 cast_u32(f32****** a) { a; }
native inline u32 cast_u32(f32****** a) { a; }
native inline u32* cast_u32*(f32****** a) { a; }
native inline u32** cast_u32**(f32****** a) { a; }
native inline u32*** cast_u32***(f32****** a) { a; }
native inline u32**** cast_u32****(f32****** a) { a; }
native inline u32***** cast_u32*****(f32****** a) { a; }
native inline u32****** cast_u32******(f32****** a) { a; }
native inline i64 cast_i64(f32****** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(f32****** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(f32****** a) { a; }
native inline i64** cast_i64**(f32****** a) { a; }
native inline i64*** cast_i64***(f32****** a) { a; }
native inline i64**** cast_i64****(f32****** a) { a; }
native inline i64***** cast_i64*****(f32****** a) { a; }
native inline i64****** cast_i64******(f32****** a) { a; }
native inline u64 cast_u64(f32****** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(f32****** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(f32****** a) { a; }
native inline u64** cast_u64**(f32****** a) { a; }
native inline u64*** cast_u64***(f32****** a) { a; }
native inline u64**** cast_u64****(f32****** a) { a; }
native inline u64***** cast_u64*****(f32****** a) { a; }
native inline u64****** cast_u64******(f32****** a) { a; }
native inline f32 cast_f32(f32****** a) { a; }
native inline f32 cast_f32(f32****** a) { a; }
native inline f32* cast_f32*(f32****** a) { a; }
native inline f32** cast_f32**(f32****** a) { a; }
native inline f32*** cast_f32***(f32****** a) { a; }
native inline f32**** cast_f32****(f32****** a) { a; }
native inline f32***** cast_f32*****(f32****** a) { a; }
native inline f32****** cast_f32******(f32****** a) { a; }
native inline f64 cast_f64(f32****** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(f32****** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(f32****** a) { a; }
native inline f64** cast_f64**(f32****** a) { a; }
native inline f64*** cast_f64***(f32****** a) { a; }
native inline f64**** cast_f64****(f32****** a) { a; }
native inline f64***** cast_f64*****(f32****** a) { a; }
native inline f64****** cast_f64******(f32****** a) { a; }
native inline i8 cast_i8(f64 a) { a; i32.trunc_f64_s }
native inline i8 cast_i8(f64 a) { a; i32.trunc_f64_s }
native inline i8* cast_i8*(f64 a) { a; i32.trunc_f64_u }
native inline i8** cast_i8**(f64 a) { a; i32.trunc_f64_u }
native inline i8*** cast_i8***(f64 a) { a; i32.trunc_f64_u }
native inline i8**** cast_i8****(f64 a) { a; i32.trunc_f64_u }
native inline i8***** cast_i8*****(f64 a) { a; i32.trunc_f64_u }
native inline i8****** cast_i8******(f64 a) { a; i32.trunc_f64_u }
native inline u8 cast_u8(f64 a) { a; i32.trunc_f64_u }
native inline u8 cast_u8(f64 a) { a; i32.trunc_f64_u }
native inline u8* cast_u8*(f64 a) { a; i32.trunc_f64_u }
native inline u8** cast_u8**(f64 a) { a; i32.trunc_f64_u }
native inline u8*** cast_u8***(f64 a) { a; i32.trunc_f64_u }
native inline u8**** cast_u8****(f64 a) { a; i32.trunc_f64_u }
native inline u8***** cast_u8*****(f64 a) { a; i32.trunc_f64_u }
native inline u8****** cast_u8******(f64 a) { a; i32.trunc_f64_u }
native inline i16 cast_i16(f64 a) { a; i32.trunc_f64_s }
native inline i16 cast_i16(f64 a) { a; i32.trunc_f64_s }
native inline i16* cast_i16*(f64 a) { a; i32.trunc_f64_u }
native inline i16** cast_i16**(f64 a) { a; i32.trunc_f64_u }
native inline i16*** cast_i16***(f64 a) { a; i32.trunc_f64_u }
native inline i16**** cast_i16****(f64 a) { a; i32.trunc_f64_u }
native inline i16***** cast_i16*****(f64 a) { a; i32.trunc_f64_u }
native inline i16****** cast_i16******(f64 a) { a; i32.trunc_f64_u }
native inline u16 cast_u16(f64 a) { a; i32.trunc_f64_u }
native inline u16 cast_u16(f64 a) { a; i32.trunc_f64_u }
native inline u16* cast_u16*(f64 a) { a; i32.trunc_f64_u }
native inline u16** cast_u16**(f64 a) { a; i32.trunc_f64_u }
native inline u16*** cast_u16***(f64 a) { a; i32.trunc_f64_u }
native inline u16**** cast_u16****(f64 a) { a; i32.trunc_f64_u }
native inline u16***** cast_u16*****(f64 a) { a; i32.trunc_f64_u }
native inline u16****** cast_u16******(f64 a) { a; i32.trunc_f64_u }
native inline i32 cast_i32(f64 a) { a; i32.trunc_f64_s }
native inline i32 cast_i32(f64 a) { a; i32.trunc_f64_s }
native inline i32* cast_i32*(f64 a) { a; i32.trunc_f64_u }
native inline i32** cast_i32**(f64 a) { a; i32.trunc_f64_u }
native inline i32*** cast_i32***(f64 a) { a; i32.trunc_f64_u }
native inline i32**** cast_i32****(f64 a) { a; i32.trunc_f64_u }
native inline i32***** cast_i32*****(f64 a) { a; i32.trunc_f64_u }
native inline i32****** cast_i32******(f64 a) { a; i32.trunc_f64_u }
native inline u32 cast_u32(f64 a) { a; i32.trunc_f64_u }
native inline u32 cast_u32(f64 a) { a; i32.trunc_f64_u }
native inline u32* cast_u32*(f64 a) { a; i32.trunc_f64_u }
native inline u32** cast_u32**(f64 a) { a; i32.trunc_f64_u }
native inline u32*** cast_u32***(f64 a) { a; i32.trunc_f64_u }
native inline u32**** cast_u32****(f64 a) { a; i32.trunc_f64_u }
native inline u32***** cast_u32*****(f64 a) { a; i32.trunc_f64_u }
native inline u32****** cast_u32******(f64 a) { a; i32.trunc_f64_u }
native inline i64 cast_i64(f64 a) { a; i64.trunc_f64_s }
native inline i64 cast_i64(f64 a) { a; i64.trunc_f64_s }
native inline i64* cast_i64*(f64 a) { a; i32.trunc_f64_u }
native inline i64** cast_i64**(f64 a) { a; i32.trunc_f64_u }
native inline i64*** cast_i64***(f64 a) { a; i32.trunc_f64_u }
native inline i64**** cast_i64****(f64 a) { a; i32.trunc_f64_u }
native inline i64***** cast_i64*****(f64 a) { a; i32.trunc_f64_u }
native inline i64****** cast_i64******(f64 a) { a; i32.trunc_f64_u }
native inline u64 cast_u64(f64 a) { a; i64.trunc_f64_u }
native inline u64 cast_u64(f64 a) { a; i64.trunc_f64_u }
native inline u64* cast_u64*(f64 a) { a; i32.trunc_f64_u }
native inline u64** cast_u64**(f64 a) { a; i32.trunc_f64_u }
native inline u64*** cast_u64***(f64 a) { a; i32.trunc_f64_u }
native inline u64**** cast_u64****(f64 a) { a; i32.trunc_f64_u }
native inline u64***** cast_u64*****(f64 a) { a; i32.trunc_f64_u }
native inline u64****** cast_u64******(f64 a) { a; i32.trunc_f64_u }
native inline f32 cast_f32(f64 a) { a; }
native inline f32 cast_f32(f64 a) { a; }
native inline f32* cast_f32*(f64 a) { a; i32.trunc_f64_u }
native inline f32** cast_f32**(f64 a) { a; i32.trunc_f64_u }
native inline f32*** cast_f32***(f64 a) { a; i32.trunc_f64_u }
native inline f32**** cast_f32****(f64 a) { a; i32.trunc_f64_u }
native inline f32***** cast_f32*****(f64 a) { a; i32.trunc_f64_u }
native inline f32****** cast_f32******(f64 a) { a; i32.trunc_f64_u }
native inline f64 cast_f64(f64 a) { a; }
native inline f64 cast_f64(f64 a) { a; }
native inline f64* cast_f64*(f64 a) { a; i32.trunc_f64_u }
native inline f64** cast_f64**(f64 a) { a; i32.trunc_f64_u }
native inline f64*** cast_f64***(f64 a) { a; i32.trunc_f64_u }
native inline f64**** cast_f64****(f64 a) { a; i32.trunc_f64_u }
native inline f64***** cast_f64*****(f64 a) { a; i32.trunc_f64_u }
native inline f64****** cast_f64******(f64 a) { a; i32.trunc_f64_u }
native inline i8 cast_i8(f64* a) { i32.extend8_s }
native inline i8 cast_i8(f64* a) { i32.extend8_s }
native inline i8* cast_i8*(f64* a) { a; }
native inline i8** cast_i8**(f64* a) { a; }
native inline i8*** cast_i8***(f64* a) { a; }
native inline i8**** cast_i8****(f64* a) { a; }
native inline i8***** cast_i8*****(f64* a) { a; }
native inline i8****** cast_i8******(f64* a) { a; }
native inline u8 cast_u8(f64* a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(f64* a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(f64* a) { a; }
native inline u8** cast_u8**(f64* a) { a; }
native inline u8*** cast_u8***(f64* a) { a; }
native inline u8**** cast_u8****(f64* a) { a; }
native inline u8***** cast_u8*****(f64* a) { a; }
native inline u8****** cast_u8******(f64* a) { a; }
native inline i16 cast_i16(f64* a) { i32.extend16_s }
native inline i16 cast_i16(f64* a) { i32.extend16_s }
native inline i16* cast_i16*(f64* a) { a; }
native inline i16** cast_i16**(f64* a) { a; }
native inline i16*** cast_i16***(f64* a) { a; }
native inline i16**** cast_i16****(f64* a) { a; }
native inline i16***** cast_i16*****(f64* a) { a; }
native inline i16****** cast_i16******(f64* a) { a; }
native inline u16 cast_u16(f64* a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(f64* a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(f64* a) { a; }
native inline u16** cast_u16**(f64* a) { a; }
native inline u16*** cast_u16***(f64* a) { a; }
native inline u16**** cast_u16****(f64* a) { a; }
native inline u16***** cast_u16*****(f64* a) { a; }
native inline u16****** cast_u16******(f64* a) { a; }
native inline i32 cast_i32(f64* a) { a; }
native inline i32 cast_i32(f64* a) { a; }
native inline i32* cast_i32*(f64* a) { a; }
native inline i32** cast_i32**(f64* a) { a; }
native inline i32*** cast_i32***(f64* a) { a; }
native inline i32**** cast_i32****(f64* a) { a; }
native inline i32***** cast_i32*****(f64* a) { a; }
native inline i32****** cast_i32******(f64* a) { a; }
native inline u32 cast_u32(f64* a) { a; }
native inline u32 cast_u32(f64* a) { a; }
native inline u32* cast_u32*(f64* a) { a; }
native inline u32** cast_u32**(f64* a) { a; }
native inline u32*** cast_u32***(f64* a) { a; }
native inline u32**** cast_u32****(f64* a) { a; }
native inline u32***** cast_u32*****(f64* a) { a; }
native inline u32****** cast_u32******(f64* a) { a; }
native inline i64 cast_i64(f64* a) { a; i64.extend_i32_s }
native inline i64 cast_i64(f64* a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(f64* a) { a; }
native inline i64** cast_i64**(f64* a) { a; }
native inline i64*** cast_i64***(f64* a) { a; }
native inline i64**** cast_i64****(f64* a) { a; }
native inline i64***** cast_i64*****(f64* a) { a; }
native inline i64****** cast_i64******(f64* a) { a; }
native inline u64 cast_u64(f64* a) { a; i64.extend_i32_u }
native inline u64 cast_u64(f64* a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(f64* a) { a; }
native inline u64** cast_u64**(f64* a) { a; }
native inline u64*** cast_u64***(f64* a) { a; }
native inline u64**** cast_u64****(f64* a) { a; }
native inline u64***** cast_u64*****(f64* a) { a; }
native inline u64****** cast_u64******(f64* a) { a; }
native inline f32 cast_f32(f64* a) { a; }
native inline f32 cast_f32(f64* a) { a; }
native inline f32* cast_f32*(f64* a) { a; }
native inline f32** cast_f32**(f64* a) { a; }
native inline f32*** cast_f32***(f64* a) { a; }
native inline f32**** cast_f32****(f64* a) { a; }
native inline f32***** cast_f32*****(f64* a) { a; }
native inline f32****** cast_f32******(f64* a) { a; }
native inline f64 cast_f64(f64* a) { a; i64.extend_i32_u }
native inline f64 cast_f64(f64* a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(f64* a) { a; }
native inline f64** cast_f64**(f64* a) { a; }
native inline f64*** cast_f64***(f64* a) { a; }
native inline f64**** cast_f64****(f64* a) { a; }
native inline f64***** cast_f64*****(f64* a) { a; }
native inline f64****** cast_f64******(f64* a) { a; }
native inline i8 cast_i8(f64** a) { i32.extend8_s }
native inline i8 cast_i8(f64** a) { i32.extend8_s }
native inline i8* cast_i8*(f64** a) { a; }
native inline i8** cast_i8**(f64** a) { a; }
native inline i8*** cast_i8***(f64** a) { a; }
native inline i8**** cast_i8****(f64** a) { a; }
native inline i8***** cast_i8*****(f64** a) { a; }
native inline i8****** cast_i8******(f64** a) { a; }
native inline u8 cast_u8(f64** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(f64** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(f64** a) { a; }
native inline u8** cast_u8**(f64** a) { a; }
native inline u8*** cast_u8***(f64** a) { a; }
native inline u8**** cast_u8****(f64** a) { a; }
native inline u8***** cast_u8*****(f64** a) { a; }
native inline u8****** cast_u8******(f64** a) { a; }
native inline i16 cast_i16(f64** a) { i32.extend16_s }
native inline i16 cast_i16(f64** a) { i32.extend16_s }
native inline i16* cast_i16*(f64** a) { a; }
native inline i16** cast_i16**(f64** a) { a; }
native inline i16*** cast_i16***(f64** a) { a; }
native inline i16**** cast_i16****(f64** a) { a; }
native inline i16***** cast_i16*****(f64** a) { a; }
native inline i16****** cast_i16******(f64** a) { a; }
native inline u16 cast_u16(f64** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(f64** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(f64** a) { a; }
native inline u16** cast_u16**(f64** a) { a; }
native inline u16*** cast_u16***(f64** a) { a; }
native inline u16**** cast_u16****(f64** a) { a; }
native inline u16***** cast_u16*****(f64** a) { a; }
native inline u16****** cast_u16******(f64** a) { a; }
native inline i32 cast_i32(f64** a) { a; }
native inline i32 cast_i32(f64** a) { a; }
native inline i32* cast_i32*(f64** a) { a; }
native inline i32** cast_i32**(f64** a) { a; }
native inline i32*** cast_i32***(f64** a) { a; }
native inline i32**** cast_i32****(f64** a) { a; }
native inline i32***** cast_i32*****(f64** a) { a; }
native inline i32****** cast_i32******(f64** a) { a; }
native inline u32 cast_u32(f64** a) { a; }
native inline u32 cast_u32(f64** a) { a; }
native inline u32* cast_u32*(f64** a) { a; }
native inline u32** cast_u32**(f64** a) { a; }
native inline u32*** cast_u32***(f64** a) { a; }
native inline u32**** cast_u32****(f64** a) { a; }
native inline u32***** cast_u32*****(f64** a) { a; }
native inline u32****** cast_u32******(f64** a) { a; }
native inline i64 cast_i64(f64** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(f64** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(f64** a) { a; }
native inline i64** cast_i64**(f64** a) { a; }
native inline i64*** cast_i64***(f64** a) { a; }
native inline i64**** cast_i64****(f64** a) { a; }
native inline i64***** cast_i64*****(f64** a) { a; }
native inline i64****** cast_i64******(f64** a) { a; }
native inline u64 cast_u64(f64** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(f64** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(f64** a) { a; }
native inline u64** cast_u64**(f64** a) { a; }
native inline u64*** cast_u64***(f64** a) { a; }
native inline u64**** cast_u64****(f64** a) { a; }
native inline u64***** cast_u64*****(f64** a) { a; }
native inline u64****** cast_u64******(f64** a) { a; }
native inline f32 cast_f32(f64** a) { a; }
native inline f32 cast_f32(f64** a) { a; }
native inline f32* cast_f32*(f64** a) { a; }
native inline f32** cast_f32**(f64** a) { a; }
native inline f32*** cast_f32***(f64** a) { a; }
native inline f32**** cast_f32****(f64** a) { a; }
native inline f32***** cast_f32*****(f64** a) { a; }
native inline f32****** cast_f32******(f64** a) { a; }
native inline f64 cast_f64(f64** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(f64** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(f64** a) { a; }
native inline f64** cast_f64**(f64** a) { a; }
native inline f64*** cast_f64***(f64** a) { a; }
native inline f64**** cast_f64****(f64** a) { a; }
native inline f64***** cast_f64*****(f64** a) { a; }
native inline f64****** cast_f64******(f64** a) { a; }
native inline i8 cast_i8(f64*** a) { i32.extend8_s }
native inline i8 cast_i8(f64*** a) { i32.extend8_s }
native inline i8* cast_i8*(f64*** a) { a; }
native inline i8** cast_i8**(f64*** a) { a; }
native inline i8*** cast_i8***(f64*** a) { a; }
native inline i8**** cast_i8****(f64*** a) { a; }
native inline i8***** cast_i8*****(f64*** a) { a; }
native inline i8****** cast_i8******(f64*** a) { a; }
native inline u8 cast_u8(f64*** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(f64*** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(f64*** a) { a; }
native inline u8** cast_u8**(f64*** a) { a; }
native inline u8*** cast_u8***(f64*** a) { a; }
native inline u8**** cast_u8****(f64*** a) { a; }
native inline u8***** cast_u8*****(f64*** a) { a; }
native inline u8****** cast_u8******(f64*** a) { a; }
native inline i16 cast_i16(f64*** a) { i32.extend16_s }
native inline i16 cast_i16(f64*** a) { i32.extend16_s }
native inline i16* cast_i16*(f64*** a) { a; }
native inline i16** cast_i16**(f64*** a) { a; }
native inline i16*** cast_i16***(f64*** a) { a; }
native inline i16**** cast_i16****(f64*** a) { a; }
native inline i16***** cast_i16*****(f64*** a) { a; }
native inline i16****** cast_i16******(f64*** a) { a; }
native inline u16 cast_u16(f64*** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(f64*** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(f64*** a) { a; }
native inline u16** cast_u16**(f64*** a) { a; }
native inline u16*** cast_u16***(f64*** a) { a; }
native inline u16**** cast_u16****(f64*** a) { a; }
native inline u16***** cast_u16*****(f64*** a) { a; }
native inline u16****** cast_u16******(f64*** a) { a; }
native inline i32 cast_i32(f64*** a) { a; }
native inline i32 cast_i32(f64*** a) { a; }
native inline i32* cast_i32*(f64*** a) { a; }
native inline i32** cast_i32**(f64*** a) { a; }
native inline i32*** cast_i32***(f64*** a) { a; }
native inline i32**** cast_i32****(f64*** a) { a; }
native inline i32***** cast_i32*****(f64*** a) { a; }
native inline i32****** cast_i32******(f64*** a) { a; }
native inline u32 cast_u32(f64*** a) { a; }
native inline u32 cast_u32(f64*** a) { a; }
native inline u32* cast_u32*(f64*** a) { a; }
native inline u32** cast_u32**(f64*** a) { a; }
native inline u32*** cast_u32***(f64*** a) { a; }
native inline u32**** cast_u32****(f64*** a) { a; }
native inline u32***** cast_u32*****(f64*** a) { a; }
native inline u32****** cast_u32******(f64*** a) { a; }
native inline i64 cast_i64(f64*** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(f64*** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(f64*** a) { a; }
native inline i64** cast_i64**(f64*** a) { a; }
native inline i64*** cast_i64***(f64*** a) { a; }
native inline i64**** cast_i64****(f64*** a) { a; }
native inline i64***** cast_i64*****(f64*** a) { a; }
native inline i64****** cast_i64******(f64*** a) { a; }
native inline u64 cast_u64(f64*** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(f64*** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(f64*** a) { a; }
native inline u64** cast_u64**(f64*** a) { a; }
native inline u64*** cast_u64***(f64*** a) { a; }
native inline u64**** cast_u64****(f64*** a) { a; }
native inline u64***** cast_u64*****(f64*** a) { a; }
native inline u64****** cast_u64******(f64*** a) { a; }
native inline f32 cast_f32(f64*** a) { a; }
native inline f32 cast_f32(f64*** a) { a; }
native inline f32* cast_f32*(f64*** a) { a; }
native inline f32** cast_f32**(f64*** a) { a; }
native inline f32*** cast_f32***(f64*** a) { a; }
native inline f32**** cast_f32****(f64*** a) { a; }
native inline f32***** cast_f32*****(f64*** a) { a; }
native inline f32****** cast_f32******(f64*** a) { a; }
native inline f64 cast_f64(f64*** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(f64*** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(f64*** a) { a; }
native inline f64** cast_f64**(f64*** a) { a; }
native inline f64*** cast_f64***(f64*** a) { a; }
native inline f64**** cast_f64****(f64*** a) { a; }
native inline f64***** cast_f64*****(f64*** a) { a; }
native inline f64****** cast_f64******(f64*** a) { a; }
native inline i8 cast_i8(f64**** a) { i32.extend8_s }
native inline i8 cast_i8(f64**** a) { i32.extend8_s }
native inline i8* cast_i8*(f64**** a) { a; }
native inline i8** cast_i8**(f64**** a) { a; }
native inline i8*** cast_i8***(f64**** a) { a; }
native inline i8**** cast_i8****(f64**** a) { a; }
native inline i8***** cast_i8*****(f64**** a) { a; }
native inline i8****** cast_i8******(f64**** a) { a; }
native inline u8 cast_u8(f64**** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(f64**** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(f64**** a) { a; }
native inline u8** cast_u8**(f64**** a) { a; }
native inline u8*** cast_u8***(f64**** a) { a; }
native inline u8**** cast_u8****(f64**** a) { a; }
native inline u8***** cast_u8*****(f64**** a) { a; }
native inline u8****** cast_u8******(f64**** a) { a; }
native inline i16 cast_i16(f64**** a) { i32.extend16_s }
native inline i16 cast_i16(f64**** a) { i32.extend16_s }
native inline i16* cast_i16*(f64**** a) { a; }
native inline i16** cast_i16**(f64**** a) { a; }
native inline i16*** cast_i16***(f64**** a) { a; }
native inline i16**** cast_i16****(f64**** a) { a; }
native inline i16***** cast_i16*****(f64**** a) { a; }
native inline i16****** cast_i16******(f64**** a) { a; }
native inline u16 cast_u16(f64**** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(f64**** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(f64**** a) { a; }
native inline u16** cast_u16**(f64**** a) { a; }
native inline u16*** cast_u16***(f64**** a) { a; }
native inline u16**** cast_u16****(f64**** a) { a; }
native inline u16***** cast_u16*****(f64**** a) { a; }
native inline u16****** cast_u16******(f64**** a) { a; }
native inline i32 cast_i32(f64**** a) { a; }
native inline i32 cast_i32(f64**** a) { a; }
native inline i32* cast_i32*(f64**** a) { a; }
native inline i32** cast_i32**(f64**** a) { a; }
native inline i32*** cast_i32***(f64**** a) { a; }
native inline i32**** cast_i32****(f64**** a) { a; }
native inline i32***** cast_i32*****(f64**** a) { a; }
native inline i32****** cast_i32******(f64**** a) { a; }
native inline u32 cast_u32(f64**** a) { a; }
native inline u32 cast_u32(f64**** a) { a; }
native inline u32* cast_u32*(f64**** a) { a; }
native inline u32** cast_u32**(f64**** a) { a; }
native inline u32*** cast_u32***(f64**** a) { a; }
native inline u32**** cast_u32****(f64**** a) { a; }
native inline u32***** cast_u32*****(f64**** a) { a; }
native inline u32****** cast_u32******(f64**** a) { a; }
native inline i64 cast_i64(f64**** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(f64**** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(f64**** a) { a; }
native inline i64** cast_i64**(f64**** a) { a; }
native inline i64*** cast_i64***(f64**** a) { a; }
native inline i64**** cast_i64****(f64**** a) { a; }
native inline i64***** cast_i64*****(f64**** a) { a; }
native inline i64****** cast_i64******(f64**** a) { a; }
native inline u64 cast_u64(f64**** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(f64**** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(f64**** a) { a; }
native inline u64** cast_u64**(f64**** a) { a; }
native inline u64*** cast_u64***(f64**** a) { a; }
native inline u64**** cast_u64****(f64**** a) { a; }
native inline u64***** cast_u64*****(f64**** a) { a; }
native inline u64****** cast_u64******(f64**** a) { a; }
native inline f32 cast_f32(f64**** a) { a; }
native inline f32 cast_f32(f64**** a) { a; }
native inline f32* cast_f32*(f64**** a) { a; }
native inline f32** cast_f32**(f64**** a) { a; }
native inline f32*** cast_f32***(f64**** a) { a; }
native inline f32**** cast_f32****(f64**** a) { a; }
native inline f32***** cast_f32*****(f64**** a) { a; }
native inline f32****** cast_f32******(f64**** a) { a; }
native inline f64 cast_f64(f64**** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(f64**** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(f64**** a) { a; }
native inline f64** cast_f64**(f64**** a) { a; }
native inline f64*** cast_f64***(f64**** a) { a; }
native inline f64**** cast_f64****(f64**** a) { a; }
native inline f64***** cast_f64*****(f64**** a) { a; }
native inline f64****** cast_f64******(f64**** a) { a; }
native inline i8 cast_i8(f64***** a) { i32.extend8_s }
native inline i8 cast_i8(f64***** a) { i32.extend8_s }
native inline i8* cast_i8*(f64***** a) { a; }
native inline i8** cast_i8**(f64***** a) { a; }
native inline i8*** cast_i8***(f64***** a) { a; }
native inline i8**** cast_i8****(f64***** a) { a; }
native inline i8***** cast_i8*****(f64***** a) { a; }
native inline i8****** cast_i8******(f64***** a) { a; }
native inline u8 cast_u8(f64***** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(f64***** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(f64***** a) { a; }
native inline u8** cast_u8**(f64***** a) { a; }
native inline u8*** cast_u8***(f64***** a) { a; }
native inline u8**** cast_u8****(f64***** a) { a; }
native inline u8***** cast_u8*****(f64***** a) { a; }
native inline u8****** cast_u8******(f64***** a) { a; }
native inline i16 cast_i16(f64***** a) { i32.extend16_s }
native inline i16 cast_i16(f64***** a) { i32.extend16_s }
native inline i16* cast_i16*(f64***** a) { a; }
native inline i16** cast_i16**(f64***** a) { a; }
native inline i16*** cast_i16***(f64***** a) { a; }
native inline i16**** cast_i16****(f64***** a) { a; }
native inline i16***** cast_i16*****(f64***** a) { a; }
native inline i16****** cast_i16******(f64***** a) { a; }
native inline u16 cast_u16(f64***** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(f64***** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(f64***** a) { a; }
native inline u16** cast_u16**(f64***** a) { a; }
native inline u16*** cast_u16***(f64***** a) { a; }
native inline u16**** cast_u16****(f64***** a) { a; }
native inline u16***** cast_u16*****(f64***** a) { a; }
native inline u16****** cast_u16******(f64***** a) { a; }
native inline i32 cast_i32(f64***** a) { a; }
native inline i32 cast_i32(f64***** a) { a; }
native inline i32* cast_i32*(f64***** a) { a; }
native inline i32** cast_i32**(f64***** a) { a; }
native inline i32*** cast_i32***(f64***** a) { a; }
native inline i32**** cast_i32****(f64***** a) { a; }
native inline i32***** cast_i32*****(f64***** a) { a; }
native inline i32****** cast_i32******(f64***** a) { a; }
native inline u32 cast_u32(f64***** a) { a; }
native inline u32 cast_u32(f64***** a) { a; }
native inline u32* cast_u32*(f64***** a) { a; }
native inline u32** cast_u32**(f64***** a) { a; }
native inline u32*** cast_u32***(f64***** a) { a; }
native inline u32**** cast_u32****(f64***** a) { a; }
native inline u32***** cast_u32*****(f64***** a) { a; }
native inline u32****** cast_u32******(f64***** a) { a; }
native inline i64 cast_i64(f64***** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(f64***** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(f64***** a) { a; }
native inline i64** cast_i64**(f64***** a) { a; }
native inline i64*** cast_i64***(f64***** a) { a; }
native inline i64**** cast_i64****(f64***** a) { a; }
native inline i64***** cast_i64*****(f64***** a) { a; }
native inline i64****** cast_i64******(f64***** a) { a; }
native inline u64 cast_u64(f64***** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(f64***** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(f64***** a) { a; }
native inline u64** cast_u64**(f64***** a) { a; }
native inline u64*** cast_u64***(f64***** a) { a; }
native inline u64**** cast_u64****(f64***** a) { a; }
native inline u64***** cast_u64*****(f64***** a) { a; }
native inline u64****** cast_u64******(f64***** a) { a; }
native inline f32 cast_f32(f64***** a) { a; }
native inline f32 cast_f32(f64***** a) { a; }
native inline f32* cast_f32*(f64***** a) { a; }
native inline f32** cast_f32**(f64***** a) { a; }
native inline f32*** cast_f32***(f64***** a) { a; }
native inline f32**** cast_f32****(f64***** a) { a; }
native inline f32***** cast_f32*****(f64***** a) { a; }
native inline f32****** cast_f32******(f64***** a) { a; }
native inline f64 cast_f64(f64***** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(f64***** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(f64***** a) { a; }
native inline f64** cast_f64**(f64***** a) { a; }
native inline f64*** cast_f64***(f64***** a) { a; }
native inline f64**** cast_f64****(f64***** a) { a; }
native inline f64***** cast_f64*****(f64***** a) { a; }
native inline f64****** cast_f64******(f64***** a) { a; }
native inline i8 cast_i8(f64****** a) { i32.extend8_s }
native inline i8 cast_i8(f64****** a) { i32.extend8_s }
native inline i8* cast_i8*(f64****** a) { a; }
native inline i8** cast_i8**(f64****** a) { a; }
native inline i8*** cast_i8***(f64****** a) { a; }
native inline i8**** cast_i8****(f64****** a) { a; }
native inline i8***** cast_i8*****(f64****** a) { a; }
native inline i8****** cast_i8******(f64****** a) { a; }
native inline u8 cast_u8(f64****** a) { i32.and i32.const 0xFF }
native inline u8 cast_u8(f64****** a) { i32.and i32.const 0xFF }
native inline u8* cast_u8*(f64****** a) { a; }
native inline u8** cast_u8**(f64****** a) { a; }
native inline u8*** cast_u8***(f64****** a) { a; }
native inline u8**** cast_u8****(f64****** a) { a; }
native inline u8***** cast_u8*****(f64****** a) { a; }
native inline u8****** cast_u8******(f64****** a) { a; }
native inline i16 cast_i16(f64****** a) { i32.extend16_s }
native inline i16 cast_i16(f64****** a) { i32.extend16_s }
native inline i16* cast_i16*(f64****** a) { a; }
native inline i16** cast_i16**(f64****** a) { a; }
native inline i16*** cast_i16***(f64****** a) { a; }
native inline i16**** cast_i16****(f64****** a) { a; }
native inline i16***** cast_i16*****(f64****** a) { a; }
native inline i16****** cast_i16******(f64****** a) { a; }
native inline u16 cast_u16(f64****** a) { i32.and i32.const 0xFFFF }
native inline u16 cast_u16(f64****** a) { i32.and i32.const 0xFFFF }
native inline u16* cast_u16*(f64****** a) { a; }
native inline u16** cast_u16**(f64****** a) { a; }
native inline u16*** cast_u16***(f64****** a) { a; }
native inline u16**** cast_u16****(f64****** a) { a; }
native inline u16***** cast_u16*****(f64****** a) { a; }
native inline u16****** cast_u16******(f64****** a) { a; }
native inline i32 cast_i32(f64****** a) { a; }
native inline i32 cast_i32(f64****** a) { a; }
native inline i32* cast_i32*(f64****** a) { a; }
native inline i32** cast_i32**(f64****** a) { a; }
native inline i32*** cast_i32***(f64****** a) { a; }
native inline i32**** cast_i32****(f64****** a) { a; }
native inline i32***** cast_i32*****(f64****** a) { a; }
native inline i32****** cast_i32******(f64****** a) { a; }
native inline u32 cast_u32(f64****** a) { a; }
native inline u32 cast_u32(f64****** a) { a; }
native inline u32* cast_u32*(f64****** a) { a; }
native inline u32** cast_u32**(f64****** a) { a; }
native inline u32*** cast_u32***(f64****** a) { a; }
native inline u32**** cast_u32****(f64****** a) { a; }
native inline u32***** cast_u32*****(f64****** a) { a; }
native inline u32****** cast_u32******(f64****** a) { a; }
native inline i64 cast_i64(f64****** a) { a; i64.extend_i32_s }
native inline i64 cast_i64(f64****** a) { a; i64.extend_i32_s }
native inline i64* cast_i64*(f64****** a) { a; }
native inline i64** cast_i64**(f64****** a) { a; }
native inline i64*** cast_i64***(f64****** a) { a; }
native inline i64**** cast_i64****(f64****** a) { a; }
native inline i64***** cast_i64*****(f64****** a) { a; }
native inline i64****** cast_i64******(f64****** a) { a; }
native inline u64 cast_u64(f64****** a) { a; i64.extend_i32_u }
native inline u64 cast_u64(f64****** a) { a; i64.extend_i32_u }
native inline u64* cast_u64*(f64****** a) { a; }
native inline u64** cast_u64**(f64****** a) { a; }
native inline u64*** cast_u64***(f64****** a) { a; }
native inline u64**** cast_u64****(f64****** a) { a; }
native inline u64***** cast_u64*****(f64****** a) { a; }
native inline u64****** cast_u64******(f64****** a) { a; }
native inline f32 cast_f32(f64****** a) { a; }
native inline f32 cast_f32(f64****** a) { a; }
native inline f32* cast_f32*(f64****** a) { a; }
native inline f32** cast_f32**(f64****** a) { a; }
native inline f32*** cast_f32***(f64****** a) { a; }
native inline f32**** cast_f32****(f64****** a) { a; }
native inline f32***** cast_f32*****(f64****** a) { a; }
native inline f32****** cast_f32******(f64****** a) { a; }
native inline f64 cast_f64(f64****** a) { a; i64.extend_i32_u }
native inline f64 cast_f64(f64****** a) { a; i64.extend_i32_u }
native inline f64* cast_f64*(f64****** a) { a; }
native inline f64** cast_f64**(f64****** a) { a; }
native inline f64*** cast_f64***(f64****** a) { a; }
native inline f64**** cast_f64****(f64****** a) { a; }
native inline f64***** cast_f64*****(f64****** a) { a; }
native inline f64****** cast_f64******(f64****** a) { a; }
// -- System-specifics ---
inline native i32 memory_size(){memory.size;}
inline native i32 memory_grow(i32 a){a; memory.grow;}
