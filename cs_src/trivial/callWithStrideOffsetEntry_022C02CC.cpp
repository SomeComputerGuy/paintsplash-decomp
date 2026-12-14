#include "paintsplash.h"

static void callWithStrideOffsetEntry_022C02CC(u32 base, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x022C02CC, void, base, index, value);
    gabi::call<void>(0x022BFF24, base + 8u + index * 0x58u, value);
}

VERIFY(0x022C02CC, callWithStrideOffsetEntry_022C02CC);
