#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0217D368()
{
    PAINTSPLASH_FUNC(0x0217D368, s32);
    u32 temp_r12;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x022E1B38);
    if (callRet0 != 0 || ((temp_r12 = g_100B5F40.get()), temp_r12 == 0u == 0) && (s32)gabi::load<u8>(temp_r12 + 0x16) != 0 || gabi::call<s32>(0x0265E8E0) != 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x0217D368, func_0217D368);
