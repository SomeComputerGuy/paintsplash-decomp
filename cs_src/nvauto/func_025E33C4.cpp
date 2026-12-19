#include "paintsplash.h"
#include "Class_025E33C4.h"
#include "g_globals.h"

static s32 func_025E33C4(Class_025E33C4* arg0)
{
    PAINTSPLASH_FUNC(0x025E33C4, s32, arg0);
    s32 temp_r28;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r3_2;
    u32 temp_r12;
    u32 callRet0;

    temp_r28 = (s32)g_100B5EC8.get();
    callRet0 = gabi::call<u32>(0x02385674, temp_r28, 0x1008A0EC);
    if (gabi::load<u32>(temp_r28 + 0x108) == callRet0 || ((temp_r12 = arg0->field_0x8.get()), temp_r12 == 0u == 0) && ((temp_r3 = gabi::load<s32>(temp_r12 + 8)), temp_r3 == 0 == 0) && ((temp_r3_2 = gabi::call<s32>(0x02379F4C, temp_r3)), temp_r3_2 == 0 == 0) && ((temp_r31 = gabi::load<s32>(temp_r3_2 + 0x180)), temp_r31 == 0 == 0) && (u32)temp_r31 == gabi::call<u32>(0x02385598, (s32)g_100B5EC8.get(), 0x1008A0EC)) {
        return 1;
    }
    return 0;
}

VERIFY(0x025E33C4, func_025E33C4);
