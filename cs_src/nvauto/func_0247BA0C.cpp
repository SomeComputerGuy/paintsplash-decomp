#include "paintsplash.h"
#include "g_globals.h"

static void func_0247BA0C()
{
    PAINTSPLASH_FUNC(0x0247BA0C, void);
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;
    s32 callRet8;
    s32 callRet9;
    s32 callRet10;

    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
        callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        callRet2 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet1 + 0x34));
        gabi::store<s32>(callRet2, 0);
    }
    callRet3 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    temp_r3 = gabi::call<u32>(0x02115040, gabi::load<s32>(callRet3 + 0x34));
    if (temp_r3 >= 1) {
        if (temp_r3 != 1) {
            callRet4 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
            gabi::store<s32>(callRet4 + 0x14, 0);
            return;
        }
        goto block_6;
    }
    callRet5 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    callRet6 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet5 + 0x34));
    gabi::store<s32>(callRet6, 1);
block_6:
    callRet7 = gabi::call<s32>(0x022D9420, (s32)g_100B5EF4.get());
    callRet8 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(callRet7 + 0x974) + 0x204), callRet7);
    if (callRet8 != 0 && gabi::call<s32>(0x022C9C80, (s32)g_100B5F10.get()) != 0 && gabi::call<s32>(0x022DD0F4, (s32)g_100B5F0C.get()) != 0 && gabi::call<s32>(0x022ECAB8, (s32)g_100B5F00.get()) != 0 && gabi::call<s32>(0x022C6CB8, (s32)g_100B5F18.get()) != 0 && gabi::call<s32>(0x022DEB60, (s32)g_100B5F04.get()) != 0) {
        callRet9 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<s32>(callRet9 + 0x14, 1);
        return;
    }
    callRet10 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet10 + 0x14, 0);
}

VERIFY(0x0247BA0C, func_0247BA0C);
