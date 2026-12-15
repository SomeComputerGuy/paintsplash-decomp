#include "paintsplash.h"

struct FlushWords02370EDC {
    u8 _pad0x14[0x14];
    be<u8> mPending0x14;
    u8 _pad0x15[3];
    be<u32> mBufferIndex0x18;
    u8 _pad0x1C[4];
    be<u32> mBufferBase0x20;
    u8 _pad0x24[32];
    be<u32> mBufferStride0x44;
};

PAINTSPLASH_OFFSET(FlushWords02370EDC, mPending0x14, 0x14);
PAINTSPLASH_OFFSET(FlushWords02370EDC, mBufferIndex0x18, 0x18);
PAINTSPLASH_OFFSET(FlushWords02370EDC, mBufferBase0x20, 0x20);
PAINTSPLASH_OFFSET(FlushWords02370EDC, mBufferStride0x44, 0x44);

static void flushByteSwappedWords_02370EDC(FlushWords02370EDC* self)
{
    PAINTSPLASH_FUNC(0x02370EDC, void, self);
    if (self->mPending0x14.get() == 0) {
        return;
    }
    u32 index = self->mBufferIndex0x18.get() ^ 1u; u32 stride = self->mBufferStride0x44.get(); u32 dest = self->mBufferBase0x20.get() + stride * index; u32 source = gabi::ea(self) + 0x24u; self->mBufferIndex0x18 = index;
    for (u32 i = 0; i < 8u; i++) {
        gabi::store<u32>(dest + i * 4, __builtin_bswap32(gabi::load<u32>(source + i * 4)));
    }
    u32 flushedIndex = self->mBufferIndex0x18.get(); self->mPending0x14 = 0u; gabi::call<void>(0x0269A234, self, flushedIndex);
}

VERIFY(0x02370EDC, flushByteSwappedWords_02370EDC);
