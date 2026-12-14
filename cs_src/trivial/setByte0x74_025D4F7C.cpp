#include "paintsplash.h"

struct Object025D4F7C {
    u8 _pad0x74[0x74];
    be<u8> mField0x74;
};

PAINTSPLASH_OFFSET(Object025D4F7C, mField0x74, 0x74);

static void setByte0x74_025D4F7C(Object025D4F7C* self)
{
    PAINTSPLASH_FUNC(0x025D4F7C, void, self);
    self->mField0x74 = 1;
}

VERIFY(0x025D4F7C, setByte0x74_025D4F7C);
