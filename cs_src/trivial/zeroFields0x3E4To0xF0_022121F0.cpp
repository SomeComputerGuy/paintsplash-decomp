#include "paintsplash.h"

struct Object022121F0 {
    u8 _pad0x3E4[0x3E4];
    be<u32> mWords0x3E4[4];
};

PAINTSPLASH_OFFSET(Object022121F0, mWords0x3E4, 0x3E4);

static void zeroFields0x3E4To0xF0_022121F0(Object022121F0* self)
{
    PAINTSPLASH_FUNC(0x022121F0, void, self);
    for (u32 i = 0; i < 4; i++) {
        self->mWords0x3E4[i] = 0;
    }
}

VERIFY(0x022121F0, zeroFields0x3E4To0xF0_022121F0);
