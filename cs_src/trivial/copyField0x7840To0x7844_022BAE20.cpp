#include "paintsplash.h"

struct Fields022BAE20 {
    u8 _pad0x7840[0x7840];
    be<u32> mField0x7840;
    be<u32> mField0x7844;
};

PAINTSPLASH_OFFSET(Fields022BAE20, mField0x7840, 0x7840);
PAINTSPLASH_OFFSET(Fields022BAE20, mField0x7844, 0x7844);

static void copyField0x7840To0x7844_022BAE20(Fields022BAE20* self)
{
    PAINTSPLASH_FUNC(0x022BAE20, void, self);
    self->mField0x7844 = self->mField0x7840;
}

VERIFY(0x022BAE20, copyField0x7840To0x7844_022BAE20);
