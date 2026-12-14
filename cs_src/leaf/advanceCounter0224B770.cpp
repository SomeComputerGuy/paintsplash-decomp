#include "paintsplash.h"

struct Holder0224B770 {
    u8 _pad0x4[0x4];
    be<u32> mMode;
    u8 _pad0x12[0xA];
    be<s16> mCounter;
};

PAINTSPLASH_OFFSET(Holder0224B770, mMode, 0x4);
PAINTSPLASH_OFFSET(Holder0224B770, mCounter, 0x12);

static void advanceCounter0224B770(Holder0224B770* self)
{
    PAINTSPLASH_FUNC(0x0224B770, void, self);
    s16 next = (s16)(self->mCounter + 1);
    if (next > 6) {
        self->mCounter = 6, self->mMode = 3u;
    } else {
        self->mCounter = next, self->mMode = 2u;
    }
}

VERIFY(0x0224B770, advanceCounter0224B770);
