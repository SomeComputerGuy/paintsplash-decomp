#include "paintsplash.h"

struct Element02230440 {
    u8 _pad0x108[0x108];
    be<u32> mField0x108;
};

struct FlagSource02230440 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Element02230440, mField0x108, 0x108);
PAINTSPLASH_OFFSET(FlagSource02230440, mField0xC, 0xC);

static u32 setElementFlag_02230440(u8* base, u32 index, FlagSource02230440* source)
{
    PAINTSPLASH_FUNC(0x02230440, u32, base, index, source);
    u32 flags = source->mField0xC; Element02230440* element = gabi::at<Element02230440>(gabi::ea(base) + index * 0xE8u);
    element->mField0x108 |= (flags & 0x20u) != 0 ? 0u : (1u << (flags & 31u));
    return flags + index * 0x15u;
}

VERIFY(0x02230440, setElementFlag_02230440);
