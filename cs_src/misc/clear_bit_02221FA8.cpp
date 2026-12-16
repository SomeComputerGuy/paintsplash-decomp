#include "paintsplash.h"

struct Bitset02221FA8 {
    u8 _pad0xF18[0xF18];
    be<u32> mBits[625];
};

PAINTSPLASH_OFFSET(Bitset02221FA8, mBits, 0xF18);

static void clearBit_02221FA8(Bitset02221FA8* self, s32 index)
{
    PAINTSPLASH_FUNC(0x02221FA8, void, self, index);
    while (index >= 20000) {
        index -= 20000;
    }
    s32 adjust = (index >> 31) & 31;
    s32 aligned = (index + adjust) & ~31;
    s32 bitOffset = index - aligned;
    u32 mask = (bitOffset & 0x20) != 0 ? 0u : (1u << ((u32)bitOffset & 31));
    self->mBits[index / 32] = self->mBits[index / 32] & ~mask;
}

VERIFY(0x02221FA8, clearBit_02221FA8);
