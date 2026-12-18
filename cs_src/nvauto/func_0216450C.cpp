#include "paintsplash.h"

struct Frame_0216450C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_0216450C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x0216450C, void, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_0216450C> frame;
    s32 temp_r28;
    s32 temp_r6;
    s32 callRet0;

    if ((gabi::load<s32>(arg2) | gabi::load<s32>(arg2 + 4)) != 0 && gabi::call<s32>(0x02414A40, arg2) != 0) {
        temp_r28 = gabi::call<s32>(0x021642DC, arg0, arg1);
        callRet0 = gabi::call<s32>(0x02414A40, arg2);
        gabi::call<void>(0x02134AD0, callRet0);
        temp_r6 = gabi::call<s32>(0x021642DC, (s32)gabi::cpu->r[3], arg3);
        gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg2)); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg2 + 4));
        gabi::call<void>(0x02164468, arg0, temp_r28, (s32)gabi::ea(frame.get()->sp8), temp_r6, arg4);
    }
}

VERIFY(0x0216450C, func_0216450C);
