#include "paintsplash.h"

struct Object0269E2B0 {
    u8 _pad0x16[0x16];
    be<u16> mCount0x16;
    u8 _pad0x18[0x8];
    be<u32> mEntries0x20;
};

PAINTSPLASH_OFFSET(Object0269E2B0, mCount0x16, 0x16);
PAINTSPLASH_OFFSET(Object0269E2B0, mEntries0x20, 0x20);

static void iterateEntries_0269E2B0(Object0269E2B0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0269E2B0, void, self, value);
    u32 index = 0, offset = 0;
    while ((s32)index < (s32)self->mCount0x16.get()) {
        gabi::call<void>(0x0269BA8C, self->mEntries0x20.get() + offset, value);
        index += 1, offset += 0x3Cu;
    }
}

VERIFY(0x0269E2B0, iterateEntries_0269E2B0);
