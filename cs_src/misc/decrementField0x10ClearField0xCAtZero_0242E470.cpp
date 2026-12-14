#include "paintsplash.h"

struct Self0242E470 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    be<u32> mCount0x10;
};

PAINTSPLASH_OFFSET(Self0242E470, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self0242E470, mCount0x10, 0x10);

static void decrementField0x10ClearField0xCAtZero_0242E470(Self0242E470* self)
{
    PAINTSPLASH_FUNC(0x0242E470, void, self);
    if (self->mCount0x10 == 0) {
        return;
    }
    self->mCount0x10 -= 1;
    if ((u32)self->mCount0x10 != 0) {
        return;
    }
    self->mField0xC = 0;
}

VERIFY(0x0242E470, decrementField0x10ClearField0xCAtZero_0242E470);
