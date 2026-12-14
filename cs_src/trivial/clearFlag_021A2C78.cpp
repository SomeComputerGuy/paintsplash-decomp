#include "paintsplash.h"

struct Obj021A2C78 {
    u8 _pad0x9[0x9];
    be<u8> mField0x9;
};

PAINTSPLASH_OFFSET(Obj021A2C78, mField0x9, 0x9);

static void clearFlag_021A2C78(Obj021A2C78* self)
{
    PAINTSPLASH_FUNC(0x021A2C78, void, self);
    self->mField0x9 = 0;
}

VERIFY(0x021A2C78, clearFlag_021A2C78);
