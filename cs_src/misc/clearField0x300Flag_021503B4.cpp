#include "paintsplash.h"

struct clearField0x300FlagObj {
    u8 _pad0x300[0x300];
    be<u8> mField0x300;
};

PAINTSPLASH_OFFSET(clearField0x300FlagObj, mField0x300, 0x300);

static void clearField0x300Flag(clearField0x300FlagObj* self)
{
    PAINTSPLASH_FUNC(0x021503B4, void, self);
    self->mField0x300 = 0;
}
VERIFY(0x021503B4, clearField0x300Flag);
