#include "paintsplash.h"

static u32 call02414E5CWithBlockHeapAddress_0241414C(u32 size, u32 alignment)
{
    PAINTSPLASH_FUNC(0x0241414C, u32, size, alignment);
    return gabi::call<u32>(0x02414E5C, 0x10130EE4u, size, alignment);
}

VERIFY(0x0241414C, call02414E5CWithBlockHeapAddress_0241414C);
