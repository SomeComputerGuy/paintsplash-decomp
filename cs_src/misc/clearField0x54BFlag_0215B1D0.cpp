#include "paintsplash.h"

struct clearField0x54BFlagObj {
    u8 _pad0x54B[0x54B];
    be<u8> mField0x54B;
};

PAINTSPLASH_OFFSET(clearField0x54BFlagObj, mField0x54B, 0x54B);

static void clearField0x54BFlag(clearField0x54BFlagObj* self)
{
    PAINTSPLASH_FUNC(0x0215B1D0, void, self);
    self->mField0x54B = 0;
}
VERIFY(0x0215B1D0, clearField0x54BFlag);
