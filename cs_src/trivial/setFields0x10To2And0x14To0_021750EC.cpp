#include "paintsplash.h"

struct Obj021750EC {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Obj021750EC, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Obj021750EC, mField0x14, 0x14);

static void setFields0x10To2And0x14To0_021750EC(Obj021750EC* self)
{
    PAINTSPLASH_FUNC(0x021750EC, void, self);
    self->mField0x10 = 2u, self->mField0x14 = 0u;
}

VERIFY(0x021750EC, setFields0x10To2And0x14To0_021750EC);
