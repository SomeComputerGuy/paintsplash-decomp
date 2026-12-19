#include "paintsplash.h"
#include "g_globals.h"

static s32 func_023E039C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023E039C, s32, arg0);
    s32 temp_r31;

    temp_r31 = arg0 + 0x48A920;
    if (gabi::call<s32>(0x024087C0, temp_r31) != 0 || gabi::call<s32>(0x023CA31C, gabi::load<s32>(temp_r31 + 0xFA4)) != 0 || (s32)g_100B59DF.get() != 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x023E039C, func_023E039C);
