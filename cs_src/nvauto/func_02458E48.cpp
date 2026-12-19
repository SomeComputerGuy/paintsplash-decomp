#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02458E48 {
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_02458E48(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02458E48, void, arg0);
    gabi::Local<Frame_02458E48> frame;
    s32 temp_r3;
    s32 temp_ret;
    u32 temp_r4;
    u32 spC;
    s32 sp8;
    s32 callRet0;
    u32 temp_retR4;

    temp_ret = gabi::call<s32>(0x02115478, arg0); temp_retR4 = gabi::cpu->r[4];
    temp_r3 = temp_ret; temp_r4 = temp_retR4; sp8 = 0; spC = 0u;
    sp8 = temp_r3; spC = temp_r4;
    gabi::store<s32>(gabi::ea(frame.get()->sp10), sp8); gabi::store<u32>(gabi::ea(frame.get()->sp14), spC);
    gabi::call<void>(0x0211CB34, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp10), 1);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x02458E48, func_02458E48);
