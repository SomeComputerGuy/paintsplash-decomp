#include "paintsplash.h"

struct BlockHeap02414DFC {
    be<u32> mBlock0x00;
    u8 _pad0x34[0x30];
    be<u32> mShift0x34;
    u8 _pad0x3C[0x04];
    be<u32> mBase0x3C;
    be<u32> mCounters0x40;
};

PAINTSPLASH_OFFSET(BlockHeap02414DFC, mBlock0x00, 0x00);
PAINTSPLASH_OFFSET(BlockHeap02414DFC, mShift0x34, 0x34);
PAINTSPLASH_OFFSET(BlockHeap02414DFC, mBase0x3C, 0x3C);
PAINTSPLASH_OFFSET(BlockHeap02414DFC, mCounters0x40, 0x40);

static void freeAndBumpCounter_02414DFC(BlockHeap02414DFC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02414DFC, void, self, value);
    gabi::call<void>(0xC0004578u, self->mBlock0x00.get());
    u32 shift = self->mShift0x34.get();
    u32 index = (shift & 0x20u) ? 0u : (value - self->mBase0x3C.get()) >> (shift & 31u);
    u32 counterAddress = self->mCounters0x40.get() + ((index << 2) & ~3u);
    gabi::store<u32>(counterAddress, gabi::load<u32>(counterAddress) + 1u);
}

VERIFY(0x02414DFC, freeAndBumpCounter_02414DFC);
