#include "paintsplash.h"

struct Object0263EBAC {
    u8 _pad0x5C[0x5C];
    be<s32> mField0x5C;
};

PAINTSPLASH_OFFSET(Object0263EBAC, mField0x5C, 0x5C);

static u32 forwardFieldPlusOneModulo3_0263EBAC(Object0263EBAC* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0263EBAC, u32, self, arg);
    const s32 incremented = (s32)((u32)(s32)self->mField0x5C + 1u);
    const s64 product = (s64)(s32)0x55555556 * (s64)incremented;
    const s32 quotient = (s32)(product >> 32) - (incremented >> 31);
    const u32 remainder = (u32)(incremented - quotient * 3);
    return gabi::call<u32>(0x0263E780, self, remainder, arg, 0u);
}

VERIFY(0x0263EBAC, forwardFieldPlusOneModulo3_0263EBAC);
