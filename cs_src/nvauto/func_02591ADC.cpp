#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02591ADC()
{
    PAINTSPLASH_FUNC(0x02591ADC, s32);
    u32 temp_r31;

    temp_r31 = gabi::load<u32>(gabi::call<s32>(0x0265E8E0) + 0x48);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    return gabi::load<s32>(temp_r31 + 0x10);
}

VERIFY(0x02591ADC, func_02591ADC);
