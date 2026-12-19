#include "paintsplash.h"
#include "g_globals.h"

static s32 func_024D5068(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024D5068, s32, arg0, arg1);
    s32 temp_r30;
    s32 temp_r31;

    temp_r30 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    temp_r31 = gabi::call<s32>(0x021C65C8, temp_r30 + 0x210, gabi::call<s32>(0x0211E564, arg1));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    return temp_r31;
}

VERIFY(0x024D5068, func_024D5068);
