#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static s32 func_02537608()
{
    PAINTSPLASH_FUNC(0x02537608, s32);
    s32 var_ctr;
    u32 temp_r12;
    u32 var_r9;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
    if ((s32)g_10154438.get() != 0) {
        return 0;
    }
    gabi::store<s32>(0x10154428u, 0); gabi::store<s32>(0x1015442Cu, 0);
    temp_r12 = g_100B5F30.get(); var_ctr = 2; var_r9 = 0x10154438u - 4;
    gabi::store<s32>(0x10154430u, gabi::load<s32>(temp_r12 + 0x98));
    gabi::store<s32>(0x10154434u, gabi::load<s32>(temp_r12 + 0x9C));
    do {
        gabi::store<s32>(var_r9 + 4, 1);
        var_r9 += 4;
        var_ctr -= 1;
    } while (var_ctr != 0);
    return 1;
}

VERIFY(0x02537608, func_02537608);
