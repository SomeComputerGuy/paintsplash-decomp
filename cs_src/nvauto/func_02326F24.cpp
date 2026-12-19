#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02326F24()
{
    PAINTSPLASH_FUNC(0x02326F24, s32);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x022D9420, (s32)g_100B5EF4.get());
    if (temp_r3 != 0 && gabi::load<s32>(gabi::load<u32>(temp_r3 + 0x99C) + 0x50) != 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x02326F24, func_02326F24);
