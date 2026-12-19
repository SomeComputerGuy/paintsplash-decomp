#include "paintsplash.h"
#include "g_globals.h"

struct Frame_024D4040 {
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_024D4040(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x024D4040, void, arg0, arg1, arg2);
    gabi::Local<Frame_024D4040> frame;
    s32 temp_r30;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_ret;
    u32 temp_r4;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    u32 temp_retR4;

    gabi::call<void>(0x02414A40, arg0);
    temp_r3 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
    callRet0 = gabi::call<s32>(0x021B1AB4, temp_r3);
    if (callRet0 != 0) {
        temp_ret = gabi::call<s32>(0x021B1AF4, temp_r3); temp_retR4 = gabi::cpu->r[4];
        temp_r3_2 = temp_ret; temp_r4 = temp_retR4;
        gabi::store<s32>(gabi::ea(frame.get()->sp10), temp_r3_2); gabi::store<u32>(gabi::ea(frame.get()->sp14), temp_r4);
        temp_r30 = gabi::call<s32>(0x021B55C8, temp_r3);
        callRet1 = gabi::call<s32>(0x0211E564, arg1);
        gabi::call<void>(0x021B1360, temp_r3, (s32)gabi::ea(frame.get()->sp10), temp_r30, callRet1, arg2);
        callRet2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<s32>(callRet2 + 0x14, 1);
        return;
    }
    callRet3 = gabi::call<s32>(0x0211E564, arg1);
    gabi::call<void>(0x021B0D10, temp_r3, callRet3, arg2);
    callRet4 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet4 + 0x14, 1);
}

VERIFY(0x024D4040, func_024D4040);
