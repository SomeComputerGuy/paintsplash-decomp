#include "paintsplash.h"

static u32 call021EBB3CThen021EB9FC_021EBC18(u32 self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x021EBC18, u32, self, arg4, arg5);
    gabi::call<u32>(0x021EBB3C, self, arg4, arg5);
    return gabi::call<u32>(0x021EB9FC, self);
}

VERIFY(0x021EBC18, call021EBB3CThen021EB9FC_021EBC18);
