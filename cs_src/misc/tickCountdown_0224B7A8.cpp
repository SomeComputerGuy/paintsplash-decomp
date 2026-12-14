#include "paintsplash.h"

struct CountdownState0224B7A8 {
    u8 _pad0x04[0x04];
    be<u32> mMode0x04;
    u8 _pad0x12[0x0A];
    be<s16> mCount0x12;
};

PAINTSPLASH_OFFSET(CountdownState0224B7A8, mMode0x04, 0x04);
PAINTSPLASH_OFFSET(CountdownState0224B7A8, mCount0x12, 0x12);

static void tickCountdown_0224B7A8(CountdownState0224B7A8* self)
{
    PAINTSPLASH_FUNC(0x0224B7A8, void, self);
    s16 next = (s16)(self->mCount0x12 - 1);
    if (next < 0) {
        self->mMode0x04 = 0, self->mCount0x12 = 0;
    } else {
        self->mCount0x12 = next, self->mMode0x04 = 4;
    }
}

VERIFY(0x0224B7A8, tickCountdown_0224B7A8);
