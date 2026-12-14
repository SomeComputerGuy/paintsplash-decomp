#include "paintsplash.h"

struct Obj02408820 {
    u8 _pad0x8[0x8];
    be<u32> mBase0x8;
    be<u32> mCapacity0xC;
    u8 _pad0x1C[0x1C - 0x10];
    be<u32> mCount0x1C;
};

PAINTSPLASH_OFFSET(Obj02408820, mBase0x8, 0x8);
PAINTSPLASH_OFFSET(Obj02408820, mCapacity0xC, 0xC);
PAINTSPLASH_OFFSET(Obj02408820, mCount0x1C, 0x1C);

static void appendHalfwordToRingBuffer_02408820(Obj02408820* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02408820, void, self, value);
    u32 count = self->mCount0x1C, base = self->mBase0x8;
    if (!(count < self->mCapacity0xC)) return;
    gabi::store<u16>(base + count * 2u, (u16)value), self->mCount0x1C += 1u;
}

VERIFY(0x02408820, appendHalfwordToRingBuffer_02408820);
