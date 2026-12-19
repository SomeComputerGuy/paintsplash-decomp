#include "paintsplash.h"
#include "Class_0269EDA0.h"

struct Frame_0269EDA0 {
    u8 sp8[0x4];
};

static s32 func_0269EDA0(Class_0269EDA0* arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0269EDA0, s32, arg0, arg1, farg0);
    gabi::Local<Frame_0269EDA0> frame;
    s16 temp_r0;
    s16 temp_r10;
    s16 temp_r9;
    s32 temp_r3;
    s32 temp_r6;
    s32 temp_r7_2;
    u16 temp_r10_2;
    u32 temp_r7;
    u32 temp_r8;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x0269E708, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8), farg0);
    temp_r10_2 = arg0->field_0x0.get();
    temp_r6 = (s32)(((u32)((temp_r10_2 & 0x70) - 0x40) >> 4) * 3 + (temp_r10_2 >> 2 & 3));
    temp_r7_2 = temp_r6 * 8;
    temp_r7 = (u32)(temp_r7_2 + 0x1009EF8C);
    temp_r0 = gabi::load<s16>(temp_r7 + 2); temp_r9 = gabi::load<s16>(temp_r7_2 + 0x100A0000 + -0x1074);
    temp_r3 = gabi::ea(arg0) + temp_r9;
    if (temp_r0 < 0) {
        callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(temp_r7 + 4), temp_r3, arg1);
        return callRet0 + (s32)arg0->field_0x14.get();
    }
    temp_r10 = gabi::load<s16>(temp_r7 + 6);
    temp_r8 = (u32)(gabi::load<s32>(temp_r3 + temp_r10) + temp_r0 * 8);
    callRet1 = gabi::call_ptr<s32>(gabi::load<u32>(temp_r8 + 4), temp_r3, arg1, arg1, temp_r6, temp_r7, temp_r8, temp_r9, temp_r10);
    return callRet1 + (s32)arg0->field_0x14.get();
}

VERIFY(0x0269EDA0, func_0269EDA0);
