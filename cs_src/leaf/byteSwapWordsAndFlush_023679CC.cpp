#include "paintsplash.h"
#include "Class_10039CF4.h"

static void byteSwapWordsAndFlush_023679CC(Class_10039CF4* self, u32 index)
{
    PAINTSPLASH_FUNC(0x023679CC, void, self, index);
    u32 stride = self->mStride0x2B8; u32 destEa = self->mDest0x20 + stride * index; u32 sourceEa = gabi::ea(self) + 0x24;
    for (u32 i = 0; i < 165; i++) {
        u32 word = gabi::load<u32>(sourceEa + i * 4);
        u32 swapped = ((word & 0xFFu) << 24) | ((word & 0xFF00u) << 8) | ((word >> 8) & 0xFF00u) | (word >> 24);
        gabi::store<u32>(destEa + i * 4, swapped);
    }
    gabi::call<void>(0x0269A234, self, index);
}

VERIFY(0x023679CC, byteSwapWordsAndFlush_023679CC);
