#include "paintsplash.h"

struct Fields022BAE2C {
    u8 _pad0x7840[0x7840];
    be<u32> mField0x7840;
    be<u32> mField0x7844;
};

PAINTSPLASH_OFFSET(Fields022BAE2C, mField0x7840, 0x7840);
PAINTSPLASH_OFFSET(Fields022BAE2C, mField0x7844, 0x7844);

static void copyField0x7844To0x7840_022BAE2C(Fields022BAE2C* self)
{
    PAINTSPLASH_FUNC(0x022BAE2C, void, self);
    self->mField0x7840 = self->mField0x7844;
}

VERIFY(0x022BAE2C, copyField0x7844To0x7840_022BAE2C);
