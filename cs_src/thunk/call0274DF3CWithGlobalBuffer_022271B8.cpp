#include "paintsplash.h"

static u32 call0274DF3CWithGlobalBuffer_022271B8()
{
    PAINTSPLASH_FUNC(0x022271B8, u32);
    return gabi::call<u32>(0x0274DF3C, 0x100D9884u, 0x40u);
}

VERIFY(0x022271B8, call0274DF3CWithGlobalBuffer_022271B8);
