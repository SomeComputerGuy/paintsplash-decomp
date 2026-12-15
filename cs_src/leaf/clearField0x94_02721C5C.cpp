#include "paintsplash.h"

struct Holder02721C5C {
    u8 _pad0x94[0x94];
    be<u32> mField0x94;
};

PAINTSPLASH_OFFSET(Holder02721C5C, mField0x94, 0x94);

static void clearField0x94_02721C5C(Holder02721C5C* self)
{
    PAINTSPLASH_FUNC(0x02721C5C, void, self);
    self->mField0x94 = 0u;
}

VERIFY(0x02721C5C, clearField0x94_02721C5C);
