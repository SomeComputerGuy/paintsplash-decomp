#include "paintsplash.h"

struct Holder022637C8 {
    u8 _pad0x3BC[0x3BC];
    be<u8> mField0x3BC;
};

PAINTSPLASH_OFFSET(Holder022637C8, mField0x3BC, 0x3BC);

static void setField3BC_022637C8(Holder022637C8* self)
{
    PAINTSPLASH_FUNC(0x022637C8, void, self);
    self->mField0x3BC = 1;
}

VERIFY(0x022637C8, setField3BC_022637C8);
