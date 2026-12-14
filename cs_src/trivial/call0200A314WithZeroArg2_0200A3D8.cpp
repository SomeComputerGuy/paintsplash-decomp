#include "paintsplash.h"

static u32 call0200A314WithZeroArg2_0200A3D8(u32 arg1, u32 arg2)
{
    PAINTSPLASH_FUNC(0x0200A3D8, u32, arg1, arg2);
    return gabi::call<u32>(0x0200A314, arg1, 0u, arg2);
}

VERIFY(0x0200A3D8, call0200A314WithZeroArg2_0200A3D8);
