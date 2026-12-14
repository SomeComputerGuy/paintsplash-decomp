#include "paintsplash.h"

struct Object022541BC {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Object022541BC, mField0x20, 0x20);

static void clearField0x20_022541BC(Object022541BC* self)
{
    PAINTSPLASH_FUNC(0x022541BC, void, self);
    self->mField0x20 = 0;
}

VERIFY(0x022541BC, clearField0x20_022541BC);
