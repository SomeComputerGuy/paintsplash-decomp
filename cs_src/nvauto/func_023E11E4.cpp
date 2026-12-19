#include "paintsplash.h"
#include "g_globals.h"

static u8 func_023E11E4()
{
    PAINTSPLASH_FUNC(0x023E11E4, u8);
    return (u8)(gabi::call<s32>(0x022B1AA0, (s32)g_100B5EEC.get()) + 1);
}

VERIFY(0x023E11E4, func_023E11E4);
