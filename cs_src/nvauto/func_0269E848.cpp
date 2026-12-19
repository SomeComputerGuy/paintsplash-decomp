#include "paintsplash.h"
#include "Class_0269E848.h"

struct Frame_0269E848 {
    u8 sp8[0x4];
};

static f32 func_0269E848(Class_0269E848* arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0269E848, f32, arg0, arg1, farg0);
    gabi::Local<Frame_0269E848> frame;
    s16 temp_r8;
    s32 temp_r3;
    s32 temp_r7_2;
    u16 temp_r0;
    u32 temp_r7;
    f32 callRet0;
    f32 callRet1;

    gabi::call<void>(0x0269E708, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8), farg0);
    temp_r0 = arg0->field_0x0.get();
    temp_r7_2 = ((temp_r0 >> 4 & 7) * 3 + (temp_r0 >> 2 & 3)) * 8;
    temp_r7 = (u32)(temp_r7_2 + 0x1009EF44);
    temp_r8 = gabi::load<s16>(temp_r7 + 2); temp_r3 = gabi::ea(arg0) + gabi::load<s16>(0x1009EF44 + temp_r7_2);
    if (temp_r8 < 0) {
        callRet0 = gabi::call_ptr<f32>(gabi::load<u32>(temp_r7 + 4), temp_r3, arg1);
        return gabi::fmadds(callRet0, arg0->field_0x10.get(), gabi::load<f32>(gabi::ea(frame.get()->sp8)));
    }
    callRet1 = gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<s32>(temp_r3 + gabi::load<s16>(temp_r7 + 6)) + temp_r8 * 8 + 4), temp_r3, arg1);
    return gabi::fmadds(callRet1, arg0->field_0x10.get(), gabi::load<f32>(gabi::ea(frame.get()->sp8)));
}

VERIFY(0x0269E848, func_0269E848);
