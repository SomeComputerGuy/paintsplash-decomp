#include "paintsplash.h"

struct Key020A7408 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Key020A7408, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Key020A7408, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Key020A7408, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Key020A7408, mField0xC, 0xC);

static u32 keysEqual_020A7408(Key020A7408* first, Key020A7408* second)
{
    PAINTSPLASH_FUNC(0x020A7408, u32, first, second);
    return (static_cast<u32>(first->mField0x0) == static_cast<u32>(second->mField0x0) && static_cast<u32>(first->mField0x4) == static_cast<u32>(second->mField0x4) && ((static_cast<u32>(first->mField0xC) >> 29) & 1u) == ((static_cast<u32>(second->mField0xC) >> 29) & 1u) && (((static_cast<u32>(first->mField0xC) >> 29) & 1u) == 0u || ((static_cast<u32>(first->mField0xC) >> 30) & 1u) == ((static_cast<u32>(second->mField0xC) >> 30) & 1u)) && static_cast<u32>(first->mField0x8) == static_cast<u32>(second->mField0x8)) ? 1u : 0u;
}

VERIFY(0x020A7408, keysEqual_020A7408);
