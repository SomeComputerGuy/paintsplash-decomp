#include "paintsplash.h"

struct Object023176C0 {
    u8 _pad0x9B8[0x9B8];
    be<u8> mField0x9B8;
    u8 _pad0x9B9[3];
    be<u32> mField0x9BC;
    be<u32> mField0x9C0;
};

PAINTSPLASH_OFFSET(Object023176C0, mField0x9B8, 0x9B8);
PAINTSPLASH_OFFSET(Object023176C0, mField0x9BC, 0x9BC);
PAINTSPLASH_OFFSET(Object023176C0, mField0x9C0, 0x9C0);

static void setFieldAndClear023176C0(Object023176C0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023176C0, void, self, value);
    self->mField0x9BC = value, self->mField0x9C0 = 0, self->mField0x9B8 = 0;
}

VERIFY(0x023176C0, setFieldAndClear023176C0);
