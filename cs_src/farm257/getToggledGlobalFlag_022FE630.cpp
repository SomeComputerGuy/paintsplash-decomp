#include "paintsplash.h"

static u32 getToggledGlobalFlag_022FE630()
{
    PAINTSPLASH_FUNC(0x022FE630, u32);
    u32 result = gabi::call<u32>(0x0222199C, gabi::load<u32>(0x100B5F58u), gabi::load<u32>(0x100B5084u));
    return (result ^ 1u) & 0xFFu;
}

VERIFY(0x022FE630, getToggledGlobalFlag_022FE630);
