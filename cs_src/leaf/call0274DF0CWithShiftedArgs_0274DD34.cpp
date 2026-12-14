#include "paintsplash.h"

static u32 call0274DF0CWithShiftedArgs_0274DD34(u32 arg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0274DD34, u32, arg3, arg4, arg5);
    return gabi::tail_ptr<u32>(0x0274DF0Cu, 0x00040007u, arg3, arg4, arg5);
}

VERIFY(0x0274DD34, call0274DF0CWithShiftedArgs_0274DD34);
