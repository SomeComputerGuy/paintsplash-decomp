#include "paintsplash.h"

struct Bitset02222578 {
    u8 _pad0x10BC[0x10BC];
    be<u32> mBits[625];
};

PAINTSPLASH_OFFSET(Bitset02222578, mBits, 0x10BC);

static void clearBit_02222578(Bitset02222578* self, s32 index)
{
    PAINTSPLASH_FUNC(0x02222578, void, self, index);
    while (index >= 20000) {
        index -= 20000;
    }
    s32 adjust = (index >> 31) & 31;
    s32 aligned = (index + adjust) & ~31;
    s32 bitOffset = index - aligned;
    u32 mask = (bitOffset & 0x20) != 0 ? 0u : (1u << ((u32)bitOffset & 31));
    self->mBits[index / 32] = self->mBits[index / 32] & ~mask;
}

VERIFY(0x02222578, clearBit_02222578);
