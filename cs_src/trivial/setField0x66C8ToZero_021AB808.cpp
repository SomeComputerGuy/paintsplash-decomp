#include "paintsplash.h"

struct FieldHolder021AB808 {
    u8 _pad0x66C8[0x66C8];
    be<u8> mField0x66C8;
};

PAINTSPLASH_OFFSET(FieldHolder021AB808, mField0x66C8, 0x66C8);

static void setField0x66C8ToZero_021AB808(FieldHolder021AB808* self)
{
    PAINTSPLASH_FUNC(0x021AB808, void, self);
    self->mField0x66C8 = 0;
}

VERIFY(0x021AB808, setField0x66C8ToZero_021AB808);
