#include "paintsplash.h"

struct FieldHolder021AB7FC {
    u8 _pad0x66C8[0x66C8];
    be<u8> mField0x66C8;
};

PAINTSPLASH_OFFSET(FieldHolder021AB7FC, mField0x66C8, 0x66C8);

static void setField0x66C8ToOne_021AB7FC(FieldHolder021AB7FC* self)
{
    PAINTSPLASH_FUNC(0x021AB7FC, void, self);
    self->mField0x66C8 = 1;
}

VERIFY(0x021AB7FC, setField0x66C8ToOne_021AB7FC);
