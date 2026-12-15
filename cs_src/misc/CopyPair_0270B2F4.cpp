#include "paintsplash.h"

struct Pair0270B2F4 {
    be<u32> mValue0x00;
    be<u32> mValue0x04;
};

PAINTSPLASH_OFFSET(Pair0270B2F4, mValue0x00, 0x00);
PAINTSPLASH_OFFSET(Pair0270B2F4, mValue0x04, 0x04);
PAINTSPLASH_SIZE(Pair0270B2F4, 8);

static u32 copyPair0270B2F4(u32 unused, const Pair0270B2F4* src, Pair0270B2F4* dst)
{
    PAINTSPLASH_FUNC(0x0270B2F4, u32, unused, src, dst);
    if (src == nullptr || dst == nullptr) return 0xFF676984u;
    u32 lowWord = src->mValue0x00; u32 highWord = src->mValue0x04;
    dst->mValue0x00 = lowWord; dst->mValue0x04 = highWord;
    return 0;
}

VERIFY(0x0270B2F4, copyPair0270B2F4);
