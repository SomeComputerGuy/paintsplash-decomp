#include "paintsplash.h"
#include "g_globals.h"

static void func_0259376C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0259376C, void, arg0, arg1);
    s32 temp_r31;
    s32 var_r4;
    u32 temp_r0;
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    temp_r31 = gabi::call<s32>(0x0265E8E0);
    callRet0 = gabi::call<s32>(0x0265E8E0);
    temp_r3 = (u32)gabi::call<s32>(0x02662048, gabi::load<s32>(callRet0 + 0x14), arg0);
    temp_r0 = gabi::load<u32>(temp_r3 + 0x14); var_r4 = 0;
    if (temp_r0 == gabi::load<u32>(temp_r3 + 0x18)) {
        gabi::call<void>(0x026401E8, gabi::load<s32>(gabi::load<s32>(temp_r31 + 0x28) + arg0 * 4 + 0x10), 3, arg1);
        callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<s32>(callRet1 + 0x14, 1);
        return;
    }
    if ((s32)temp_r0 > 0) {
        gabi::call<void>(0x026401E8, gabi::load<s32>(gabi::load<s32>(temp_r31 + 0x28) + arg0 * 4 + 0x10), 2, arg1);
        callRet2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<s32>(callRet2 + 0x14, 1);
        return;
    }
    if ((s32)gabi::load<u8>(temp_r3 + 0x10) != 0) {
        var_r4 = 1;
    }
    gabi::call<void>(0x026401E8, gabi::load<s32>(gabi::load<s32>(temp_r31 + 0x28) + arg0 * 4 + 0x10), var_r4, arg1);
    callRet3 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet3 + 0x14, 1);
}

VERIFY(0x0259376C, func_0259376C);
