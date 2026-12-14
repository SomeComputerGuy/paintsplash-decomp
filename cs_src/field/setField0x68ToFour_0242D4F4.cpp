#include "paintsplash.h"

struct Owner0242D4F4 {
    u8 _pad0x68[0x68];
    be<u32> mField0x68;
};

PAINTSPLASH_OFFSET(Owner0242D4F4, mField0x68, 0x68);

static void setField0x68ToFour_0242D4F4(Owner0242D4F4* self)
{
    PAINTSPLASH_FUNC(0x0242D4F4, void, self);
    self->mField0x68 = 4u;
}

VERIFY(0x0242D4F4, setField0x68ToFour_0242D4F4);
