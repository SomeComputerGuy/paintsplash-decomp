#include "paintsplash.h"

struct BufferPair02402444 {
    be<u32> mFirst;
    be<u32> mSecond;
};

struct Object02402444 {
    BufferPair02402444 mBuffers[2];
    be<u32> mBufferIndex0x10;
    u8 _pad0x14[4];
    BufferPair02402444 mCurrent0x18;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Object02402444, mBufferIndex0x10, 0x10);
PAINTSPLASH_OFFSET(Object02402444, mCurrent0x18, 0x18);
PAINTSPLASH_OFFSET(Object02402444, mField0x20, 0x20);
PAINTSPLASH_SIZE(Object02402444, 0x24);

static void copyNextBufferToCurrent_02402444(Object02402444* self)
{
    PAINTSPLASH_FUNC(0x02402444, void, self);
    u32 nextIndex = 1u - self->mBufferIndex0x10;
    self->mBufferIndex0x10 = nextIndex;
    BufferPair02402444* source = gabi::at<BufferPair02402444>(gabi::ea(self) + ((u32)self->mBufferIndex0x10 << 3));
    u32 first = source->mFirst, second = source->mSecond;
    self->mField0x20 = 0u, self->mCurrent0x18.mSecond = second, self->mCurrent0x18.mFirst = first;
}

VERIFY(0x02402444, copyNextBufferToCurrent_02402444);
