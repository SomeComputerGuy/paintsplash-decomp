#include "paintsplash.h"

static s32 func_021EEB48()
{
    PAINTSPLASH_FUNC(0x021EEB48, s32);
    return gabi::load<s32>(gabi::call<s32>(0x022B0920, gabi::load<s32>(gabi::load<u32>(0x100B5EECu) + 0xB8)) + 0x14);
}

VERIFY(0x021EEB48, func_021EEB48);
