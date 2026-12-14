#include "paintsplash.h"

struct Owner02609CBC {
    u8 _pad0x110[0x110];
    be<u8> mField0x110;
};

PAINTSPLASH_OFFSET(Owner02609CBC, mField0x110, 0x110);

static void setField0x110_02609CBC(Owner02609CBC* self)
{
    PAINTSPLASH_FUNC(0x02609CBC, void, self);
    self->mField0x110 = 1;
}

VERIFY(0x02609CBC, setField0x110_02609CBC);
