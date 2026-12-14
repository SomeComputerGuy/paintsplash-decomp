#include "paintsplash.h"

static void freeToUnitHeapGlobal10130EE4_02414288(u32 unusedHolder, u32 pointer)
{
    PAINTSPLASH_FUNC(0x02414288, void, unusedHolder, pointer);
    gabi::call<void>(0x02414E80, 0x10130EE4u, pointer);
}

VERIFY(0x02414288, freeToUnitHeapGlobal10130EE4_02414288);
