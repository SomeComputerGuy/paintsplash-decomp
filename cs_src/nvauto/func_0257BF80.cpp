#include "paintsplash.h"
#include "g_globals.h"

static void func_0257BF80(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
    PAINTSPLASH_FUNC(0x0257BF80, void, arg0, arg1, arg2, arg3, arg4, arg5, arg6);
    s32 temp_r3_2;
    s32 temp_r4;
    u32 temp_r3;
    s32 callRet0;

    temp_r3 = (u32)gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    if (gabi::load<s32>(temp_r3 + 0x68) & 0x80000000u) {
        temp_r4 = gabi::call<s32>(0x0211E564, arg0);
        gabi::call<void>(0x0257B888, (s32)temp_r3, temp_r4, arg1, arg2, arg3, arg4, arg5, 0);
    }
    temp_r3_2 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    callRet0 = gabi::call<s32>(0x0231C808, temp_r3_2);
    if (callRet0 != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x974) + 0x10C), temp_r3_2, 0x1007FBB4, 0, 0);
        gabi::store<s32>(temp_r3 + 0x14, 1);
        return;
    }
    gabi::store<s32>(temp_r3 + 0x14, 0);
}

VERIFY(0x0257BF80, func_0257BF80);
