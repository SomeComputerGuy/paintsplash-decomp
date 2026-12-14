#include "paintsplash.h"

struct Owner0242D4E8 {
    u8 _pad0x68[0x68];
    be<u32> mField0x68;
};

PAINTSPLASH_OFFSET(Owner0242D4E8, mField0x68, 0x68);

static void setField0x68ToOne_0242D4E8(Owner0242D4E8* self)
{
    PAINTSPLASH_FUNC(0x0242D4E8, void, self);
    self->mField0x68 = 1u;
}

VERIFY(0x0242D4E8, setField0x68ToOne_0242D4E8);
