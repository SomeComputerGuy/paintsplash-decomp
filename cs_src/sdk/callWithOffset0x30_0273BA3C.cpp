#include "paintsplash.h"

static u32 callWithOffset0x30_0273BA3C(void* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0273BA3C, u32, self, arg);
    gabi::call<u32>(0x0273E970, (void*)((u8*)self + 0x30), arg);
    return 0u;
}

VERIFY(0x0273BA3C, callWithOffset0x30_0273BA3C);
