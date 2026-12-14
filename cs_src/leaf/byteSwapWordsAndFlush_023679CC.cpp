#include "paintsplash.h"

struct Self023679CC {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
    u8 _pad0x2B8[0x2B8 - 0x24];
    be<u32> mField0x2B8;
};

PAINTSPLASH_OFFSET(Self023679CC, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Self023679CC, mField0x2B8, 0x2B8);

static void byteSwapWordsAndFlush_023679CC(Self023679CC* self, u32 index)
{
    PAINTSPLASH_FUNC(0x023679CC, void, self, index);
    u32 stride = self->mField0x2B8; u32 destEa = self->mField0x20 + stride * index; u32 sourceEa = gabi::ea(self) + 0x24;
    for (u32 i = 0; i < 165; i++) {
        u32 word = gabi::load<u32>(sourceEa + i * 4);
        u32 swapped = ((word & 0xFFu) << 24) | ((word & 0xFF00u) << 8) | ((word >> 8) & 0xFF00u) | (word >> 24);
        gabi::store<u32>(destEa + i * 4, swapped);
    }
    gabi::call<void>(0x0269A234, self, index);
}

VERIFY(0x023679CC, byteSwapWordsAndFlush_023679CC);
