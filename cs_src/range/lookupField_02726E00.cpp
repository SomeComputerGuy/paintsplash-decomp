#include "paintsplash.h"

struct LookupTable02726E00 {
    u8 _pad0x54[0x54];
    be<u32> mEntries[1];
};

PAINTSPLASH_OFFSET(LookupTable02726E00, mEntries, 0x54);

static u32 lookupField_02726E00(LookupTable02726E00* self, u32 key, u32 expected)
{
    PAINTSPLASH_FUNC(0x02726E00, u32, self, key, expected);
    u32 firstId = gabi::call<u32>(0x0270A800u, key);
    u32 firstOffset = ((firstId << 3) & 0xFFFFFFF8u);
    u32 firstValue = gabi::at<be<u32>>(gabi::ea(self) + 0x54u)[firstOffset / 4u];
    if (firstValue != expected)
        return 0xFFFFFFFFu;
    u32 secondId = gabi::call<u32>(0x0270A800u, key);
    u32 secondOffset = ((secondId << 3) & 0xFFFFFFF8u);
    return gabi::at<be<u32>>(gabi::ea(self) + 0x58u)[secondOffset / 4u];
}

VERIFY(0x02726E00, lookupField_02726E00);
