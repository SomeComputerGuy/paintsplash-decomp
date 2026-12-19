#include "paintsplash.h"
#include "Class_02124378.h"

struct Frame_02124378 {
    u8 sp8[0x10];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
};

static void func_02124378(Class_02124378* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02124378, void, arg0, arg1);
    gabi::Local<Frame_02124378> frame;
    s32 temp_r28;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r31;
    s32 temp_r31_2;
    s32 temp_r31_3;
    s32 temp_r31_4;
    s32 temp_ret;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    u32 temp_retR4;

    gabi::call<void>(0x0212EAC8, (s32)arg0->field_0x14.get(), (s32)gabi::ea(frame.get()->sp8), arg1);
    gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    callRet0 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
    temp_r31 = gabi::call<s32>(0x021B1AB4, callRet0);
    gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    temp_r28 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
    if (temp_r31 != 0) {
        gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        temp_r30 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        temp_r31_2 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
        temp_ret = gabi::call<s32>(0x021B1AF4, temp_r30); temp_retR4 = gabi::cpu->r[4];
        gabi::store<s32>(gabi::ea(frame.get()->sp18), temp_ret); gabi::store<u32>(gabi::ea(frame.get()->sp1C), temp_retR4);
        gabi::store<s32>(gabi::ea(frame.get()->sp20), gabi::load<s32>(gabi::ea(frame.get()->sp18)));
        gabi::store<u32>(gabi::ea(frame.get()->sp24), gabi::load<u32>(gabi::ea(frame.get()->sp1C)));
        callRet1 = gabi::call<s32>(0x021B55C8, temp_r31_2);
        gabi::call<void>(0x021B1360, temp_r28, (s32)gabi::ea(frame.get()->sp20), callRet1, 0x10016AD4, 0);
        return;
    }
    temp_r31_3 = gabi::call<s32>(0x021ADC64, temp_r28);
    gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    temp_r30_2 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
    if (temp_r31_3 == 0) {
        gabi::call<void>(0x021B0D10, temp_r30_2, 0x10016AD4, 0);
        return;
    }
    gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    temp_r31_4 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
    gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    callRet2 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
    gabi::call<void>(0x021B1544, temp_r30_2, temp_r31_4 + 0x3364, callRet2 + 0x3384, 0x10016AD4, 0x10016AD0, 0);
}

VERIFY(0x02124378, func_02124378);
