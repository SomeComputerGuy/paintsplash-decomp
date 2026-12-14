#include "paintsplash.h"

struct Holder022637D4 {
    u8 _pad0x3BC[0x3BC];
    be<u8> mField0x3BC;
};

PAINTSPLASH_OFFSET(Holder022637D4, mField0x3BC, 0x3BC);

static void clearField3BC_022637D4(Holder022637D4* self)
{
    PAINTSPLASH_FUNC(0x022637D4, void, self);
    self->mField0x3BC = 0;
}

VERIFY(0x022637D4, clearField3BC_022637D4);
