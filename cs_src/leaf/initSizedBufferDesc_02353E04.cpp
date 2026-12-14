#include "paintsplash.h"

struct SizedBufferDesc02353E04 {
    be<u32> mSizePtr0x00;
    be<u32> mSizeCopy0x04;
    be<u32> mSize0x08;
    be<u32> mField0x0C;
};

struct ElementCount02353E04 {
    be<u32> mCount;
};

PAINTSPLASH_OFFSET(SizedBufferDesc02353E04, mSize0x08, 0x08);
PAINTSPLASH_OFFSET(SizedBufferDesc02353E04, mField0x0C, 0x0C);

static void initSizedBufferDesc_02353E04(SizedBufferDesc02353E04* self, ElementCount02353E04* count)
{
    PAINTSPLASH_FUNC(0x02353E04, void, self, count);
    u32 byteCount = (u32)count->mCount * 0x38u,
        alignedSize = byteCount + ((64u - (byteCount % 64u)) % 64u);
    self->mField0x0C = 0u, self->mSizePtr0x00 = gabi::ea(&self->mSize0x08),
    self->mSize0x08 = alignedSize, self->mSizeCopy0x04 = alignedSize;
}

VERIFY(0x02353E04, initSizedBufferDesc_02353E04);
