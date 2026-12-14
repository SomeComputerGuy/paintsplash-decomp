#include "paintsplash.h"

static u32 shuffleAndCall0274DF0C_0274DC10(u32 arg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0274DC10, u32, arg3, arg4, arg5);
    return gabi::call<u32>(0x0274DF0C, 0x40000u, arg3, arg4, arg5);
}

VERIFY(0x0274DC10, shuffleAndCall0274DF0C_0274DC10);
