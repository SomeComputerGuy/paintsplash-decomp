#include "paintsplash.h"

static u8 func_023E11E4()
{
    PAINTSPLASH_FUNC(0x023E11E4, u8);
    return (u8)(gabi::call<s32>(0x022B1AA0, gabi::load<s32>(0x100B5EECu)) + 1);
}

VERIFY(0x023E11E4, func_023E11E4);
