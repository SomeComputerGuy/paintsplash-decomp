#include "paintsplash.h"

struct Self023878DC {
    u8 _pad0x94[0x94];
    be<u8> mEnabled0x94;
    u8 _pad0x95;
    be<u8> mField0x96;
};

PAINTSPLASH_OFFSET(Self023878DC, mEnabled0x94, 0x94);
PAINTSPLASH_OFFSET(Self023878DC, mField0x96, 0x96);

static void setEnabled023878DC(Self023878DC* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x023878DC, void, self, flag);
    if (flag == 0) {
        if (self->mField0x96 == 0) {
            gabi::call<void>(0x0238789C, self);
        }
        self->mEnabled0x94 = 0;
        return;
    }
    if (self->mEnabled0x94 != 0) {
        return;
    }
    if (self->mField0x96 == 0) {
        gabi::call<void>(0x0238789C, self);
    }
    self->mEnabled0x94 = 1;
}

VERIFY(0x023878DC, setEnabled023878DC);
