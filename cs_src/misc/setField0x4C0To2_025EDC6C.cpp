#include "paintsplash.h"

struct Owner025EDC6C {
    u8 _pad0x4C0[0x4C0];
    be<u32> mField0x4C0;
};

PAINTSPLASH_OFFSET(Owner025EDC6C, mField0x4C0, 0x4C0);

static void setField0x4C0To2_025EDC6C(Owner025EDC6C* self)
{
    PAINTSPLASH_FUNC(0x025EDC6C, void, self);
    self->mField0x4C0 = 2;
}

VERIFY(0x025EDC6C, setField0x4C0To2_025EDC6C);
