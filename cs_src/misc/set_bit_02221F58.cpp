#include "paintsplash.h"

struct Bitset02221F58 {
    u8 _pad0xF18[0xF18];
    be<u32> mBits[625];
};

PAINTSPLASH_OFFSET(Bitset02221F58, mBits, 0xF18);

static void setBit_02221F58(Bitset02221F58* self, s32 index)
{
    PAINTSPLASH_FUNC(0x02221F58, void, self, index);
    while (index >= 20000) {
        index -= 20000;
    }
    s32 adjust = (index >> 31) & 31;
    s32 aligned = (index + adjust) & ~31;
    s32 bitOffset = index - aligned;
    u32 mask = (bitOffset & 0x20) != 0 ? 0u : (1u << ((u32)bitOffset & 31));
    self->mBits[index / 32] = self->mBits[index / 32] | mask;
}

VERIFY(0x02221F58, setBit_02221F58);
