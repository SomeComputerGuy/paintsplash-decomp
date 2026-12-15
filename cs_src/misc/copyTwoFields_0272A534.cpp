#include "paintsplash.h"

struct PairDest_0272A534 {
    be<u32> first;
    be<u32> second;
};

struct PairSource_0272A534 {
    u8 _pad8[8];
    be<u32> second;
    u8 _pad0xC[0x1C - 0xC];
    be<u32> first;
};

PAINTSPLASH_OFFSET(PairSource_0272A534, second, 8);
PAINTSPLASH_OFFSET(PairSource_0272A534, first, 0x1C);

static u32 copyTwoFields_0272A534(PairDest_0272A534* dest, PairSource_0272A534* src)
{
    PAINTSPLASH_FUNC(0x0272A534, u32, dest, src);
    if (src == nullptr) {
        return 0xFF676984u;
    }
    dest->first = src->first;
    dest->second = src->second;
    return 0;
}

VERIFY(0x0272A534, copyTwoFields_0272A534);
