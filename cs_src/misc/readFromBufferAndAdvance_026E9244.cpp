#include "paintsplash.h"

struct BufferReader026E9244 {
    u8 _pad0x10[0x10];
    be<u32> mBase0x10;
    be<u32> mEnd0x14;
    be<u32> mOffset0x18;
};

PAINTSPLASH_OFFSET(BufferReader026E9244, mBase0x10, 0x10);
PAINTSPLASH_OFFSET(BufferReader026E9244, mEnd0x14, 0x14);
PAINTSPLASH_OFFSET(BufferReader026E9244, mOffset0x18, 0x18);

static u32 readFromBufferAndAdvance_026E9244(BufferReader026E9244* self, u8* dest, u32 size)
{
    PAINTSPLASH_FUNC(0x026E9244, u32, self, dest, size);
    u32 offset = self->mOffset0x18;
    u32 available = self->mEnd0x14 - offset;
    u32 count = size;
    if (available < count) {
        count = available;
    }
    u32 sourceAddr = self->mBase0x10 + offset;
    gabi::call<void>(0xC0004888u, dest, gabi::at<u8>(sourceAddr), count);
    self->mOffset0x18 = self->mOffset0x18 + count;
    return count;
}

VERIFY(0x026E9244, readFromBufferAndAdvance_026E9244);
