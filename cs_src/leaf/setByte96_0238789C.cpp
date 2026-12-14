#include "paintsplash.h"

struct Object0238789C {
    u8 _pad0x96[0x96];
    be<u8> mField0x96;
};

PAINTSPLASH_OFFSET(Object0238789C, mField0x96, 0x96);

static void setByte96_0238789C(Object0238789C* self)
{
    PAINTSPLASH_FUNC(0x0238789C, void, self);
    self->mField0x96 = 1;
}

VERIFY(0x0238789C, setByte96_0238789C);
