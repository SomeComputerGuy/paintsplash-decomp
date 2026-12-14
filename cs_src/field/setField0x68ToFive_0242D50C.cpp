#include "paintsplash.h"

struct Owner0242D50C {
    u8 _pad0x68[0x68];
    be<u32> mField0x68;
};

PAINTSPLASH_OFFSET(Owner0242D50C, mField0x68, 0x68);

static void setField0x68ToFive_0242D50C(Owner0242D50C* self)
{
    PAINTSPLASH_FUNC(0x0242D50C, void, self);
    self->mField0x68 = 5u;
}

VERIFY(0x0242D50C, setField0x68ToFive_0242D50C);
