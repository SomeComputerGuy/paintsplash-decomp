#include "paintsplash.h"

struct Owner025EC1C8 {
    u8 _pad0x8[0x8];
    be<u8> mField0x8;
};

PAINTSPLASH_OFFSET(Owner025EC1C8, mField0x8, 0x8);

static void setField0x8_025EC1C8(Owner025EC1C8* self)
{
    PAINTSPLASH_FUNC(0x025EC1C8, void, self);
    self->mField0x8 = 1;
}

VERIFY(0x025EC1C8, setField0x8_025EC1C8);
