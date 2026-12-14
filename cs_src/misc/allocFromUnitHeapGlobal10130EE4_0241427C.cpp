#include "paintsplash.h"

static u32 allocFromUnitHeapGlobal10130EE4_0241427C(u32 unusedHolder, u32 size)
{
    PAINTSPLASH_FUNC(0x0241427C, u32, unusedHolder, size);
    return gabi::call<u32>(0x02414E5C, 0x10130EE4u, size);
}

VERIFY(0x0241427C, allocFromUnitHeapGlobal10130EE4_0241427C);
