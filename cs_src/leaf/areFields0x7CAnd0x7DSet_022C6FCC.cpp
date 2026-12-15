#include "paintsplash.h"

struct Object022C6FCC {
    u8 _pad0x7C[0x7C];
    be<u8> mField0x7C;
    be<u8> mField0x7D;
};

PAINTSPLASH_OFFSET(Object022C6FCC, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(Object022C6FCC, mField0x7D, 0x7D);

static bool areFields0x7CAnd0x7DSet_022C6FCC(Object022C6FCC* self)
{
    PAINTSPLASH_FUNC(0x022C6FCC, bool, self);
    return self->mField0x7C != 0 && self->mField0x7D == 0;
}

VERIFY(0x022C6FCC, areFields0x7CAnd0x7DSet_022C6FCC);
