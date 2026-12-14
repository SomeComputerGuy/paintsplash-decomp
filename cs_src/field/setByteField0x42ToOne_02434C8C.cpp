#include "paintsplash.h"

struct Owner02434C8C {
    u8 _pad0x42[0x42];
    be<u8> mField0x42;
};

PAINTSPLASH_OFFSET(Owner02434C8C, mField0x42, 0x42);

static void setByteField0x42ToOne_02434C8C(Owner02434C8C* self)
{
    PAINTSPLASH_FUNC(0x02434C8C, void, self);
    self->mField0x42 = 1;
}

VERIFY(0x02434C8C, setByteField0x42ToOne_02434C8C);
