#include "paintsplash.h"

struct Obj021A2C54 {
    u8 _pad0xA[0xA];
    be<u8> mField0xA;
};

PAINTSPLASH_OFFSET(Obj021A2C54, mField0xA, 0xA);

static void setFlag_021A2C54(Obj021A2C54* self)
{
    PAINTSPLASH_FUNC(0x021A2C54, void, self);
    self->mField0xA = 1;
}

VERIFY(0x021A2C54, setFlag_021A2C54);
