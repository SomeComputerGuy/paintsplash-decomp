#include "paintsplash.h"

struct Obj0240884C {
    u8 _pad0x10[0x10];
    be<u32> mBase0x10;
    be<u32> mCapacity0x14;
    u8 _pad0x20[0x20 - 0x18];
    be<u32> mCount0x20;
};

PAINTSPLASH_OFFSET(Obj0240884C, mBase0x10, 0x10);
PAINTSPLASH_OFFSET(Obj0240884C, mCapacity0x14, 0x14);
PAINTSPLASH_OFFSET(Obj0240884C, mCount0x20, 0x20);

static void appendHalfwordToRingBuffer_0240884C(Obj0240884C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0240884C, void, self, value);
    u32 count = self->mCount0x20, base = self->mBase0x10;
    if (!(count < self->mCapacity0x14)) return;
    gabi::store<u16>(base + count * 2u, (u16)value), self->mCount0x20 += 1u;
}

VERIFY(0x0240884C, appendHalfwordToRingBuffer_0240884C);
