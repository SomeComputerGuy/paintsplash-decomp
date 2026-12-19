#include "paintsplash.h"
#include "Class_0251F6A4.h"

struct Frame_0251F6A4 {
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x8];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x4];
    u8 sp34[0x4];
};

static s32 func_0251F6A4(Class_0251F6A4* arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0251F6A4, s32, arg0, arg1, farg0);
    gabi::Local<Frame_0251F6A4> frame;
    u64 temp_ret;
    u32 sp14;
    s32 sp10;
    s32 sp8;

    gabi::store<s32>(gabi::ea(frame.get()->sp28), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->sp2C), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp30), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp34), (s32)arg0->field_0xC.get()); gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp20), gabi::load<s32>(arg1 + 8));
    temp_ret = gabi::call<u64>(0x02515948, (s32)gabi::ea(frame.get()->sp28), (s32)gabi::ea(frame.get()->sp18), 0x1006C534, 0x1006C530, farg0);
    sp14 = (u32)temp_ret; sp10 = (s32)temp_ret;
    sp8 = sp10;
    return sp8;
}

VERIFY(0x0251F6A4, func_0251F6A4);
