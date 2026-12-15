#include "paintsplash.h"

static u32 call0219270CWithGlobalArg_02192A68(u32 argR3, u32 argR4)
{
    PAINTSPLASH_FUNC(0x02192A68, u32, argR3, argR4);
    return gabi::call<u32>(0x0219270C, argR3, argR4, 0u, 0x1001F8D0u, 2u);
}

VERIFY(0x02192A68, call0219270CWithGlobalArg_02192A68);
