#include "paintsplash.h"
#include "g_globals.h"

static s32 func_021EF760()
{
    PAINTSPLASH_FUNC(0x021EF760, s32);
    s32 temp_r12;
    u32 temp_r3;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x02414A40, (s32)g_100B5EEC.get() + 0xC8);
    temp_r3 = gabi::load<u32>(gabi::load<u32>(callRet0 + 0xC) + 0x2B8);
    temp_r12 = gabi::load<s32>(temp_r3 + 0x10);
    if (temp_r12 != 0 == 0 || temp_r3 == 0u) {
        return 0;
    }
    return gabi::call<s32>(0x02339C60, (s32)temp_r3, 0x10022658, 0);
}

VERIFY(0x021EF760, func_021EF760);
