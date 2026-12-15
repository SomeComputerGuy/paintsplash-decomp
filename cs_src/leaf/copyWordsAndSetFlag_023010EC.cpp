#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023010EC);

struct SourceWords023010EC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct DestWords023010EC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u8> mFlag0xC;
};

static void copyWordsAndSetFlag_023010EC(Object023010EC* base, SourceWords023010EC* source)
{
    PAINTSPLASH_FUNC(0x023010EC, void, base, source);
    DestWords023010EC* dest = gabi::at<DestWords023010EC>(gabi::ea(base) + 0x8978u);
    dest->mFlag0xC = 1u, dest->mField0x0 = source->mField0x0, dest->mField0x4 = source->mField0x4, dest->mField0x8 = source->mField0x8;
}

VERIFY(0x023010EC, copyWordsAndSetFlag_023010EC);
