#include "paintsplash.h"
#include "Class_022C9B08.h"

struct Frame_022C9B08 {
    u8 sp18[0x10];
};

static void func_022C9B08(Class_022C9B08* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022C9B08, void, arg0, arg1, arg2);
    gabi::Local<Frame_022C9B08> frame;
    s32 temp_r3;
    u32 temp_r3_2;
    s32 spC;
    s32 sp8;
    s32 callRet0;

    if (gabi::load<s32>(arg1 + 0x4C) == 0) {
        gabi::store<s32>(gabi::ea(arg0) + 8, 0); sp8 = 0; spC = 0;
        sp8 = 0; spC = 0;
        gabi::store<s32>(gabi::ea(arg0), sp8); gabi::store<s32>(gabi::ea(arg0) + 4, spC); gabi::store<s32>(gabi::ea(arg0) + 0xC, 0);
        return;
    }
    temp_r3 = gabi::call<s32>(0x022C9714, 0, arg1);
    gabi::call<void>(0x02251CA0, arg1 + 0xC, temp_r3, 1);
    gabi::call<void>(0x022C97EC, temp_r3, arg2);
    callRet0 = gabi::call<s32>(0x022692E4, temp_r3);
    temp_r3_2 = (u32)gabi::call<s32>(0x022C9280, (s32)gabi::ea(frame.get()->sp18), callRet0);
    gabi::store<s32>(gabi::ea(arg0), gabi::load<s32>(temp_r3_2));
    gabi::store<s32>(gabi::ea(arg0) + 4, gabi::load<s32>(temp_r3_2 + 4));
    gabi::store<s32>(gabi::ea(arg0) + 8, gabi::load<s32>(temp_r3_2 + 8));
    gabi::store<s32>(gabi::ea(arg0) + 0xC, gabi::load<s32>(temp_r3_2 + 0xC));
}

VERIFY(0x022C9B08, func_022C9B08);
