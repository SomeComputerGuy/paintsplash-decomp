#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0247B840 {
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_0247B840(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0247B840, void, arg0, arg1);
    gabi::Local<Frame_0247B840> frame;
    s32 temp_ret;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    u32 temp_retR4;

    callRet0 = gabi::call<s32>(0x0211E564, arg0);
    temp_ret = gabi::call<s32>(0x025A51D4, gabi::load<s32>(g_100B5F2C.get() + 0x384), callRet0); temp_retR4 = gabi::cpu->r[4];
    gabi::store<s32>(gabi::ea(frame.get()->sp10), temp_ret); gabi::store<u32>(gabi::ea(frame.get()->sp14), temp_retR4);
    callRet1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp10));
    gabi::call<void>(0x02115570, gabi::load<s32>(callRet1 + 0x30));
    gabi::call<void>(0x02011D3C, (s32)gabi::cpu->r[3], arg1, 0, -1);
    callRet2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet2 + 0x14, 1);
}

VERIFY(0x0247B840, func_0247B840);
