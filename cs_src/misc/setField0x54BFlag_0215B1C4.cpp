#include "paintsplash.h"

struct setField0x54BFlagObj {
    u8 _pad0x54B[0x54B];
    be<u8> mField0x54B;
};

PAINTSPLASH_OFFSET(setField0x54BFlagObj, mField0x54B, 0x54B);

static void setField0x54BFlag(setField0x54BFlagObj* self)
{
    PAINTSPLASH_FUNC(0x0215B1C4, void, self);
    self->mField0x54B = 1;
}
VERIFY(0x0215B1C4, setField0x54BFlag);
