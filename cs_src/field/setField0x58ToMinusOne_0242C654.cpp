#include "paintsplash.h"

struct Owner0242C654 {
    u8 _pad0x58[0x58];
    be<u32> mField0x58;
};

PAINTSPLASH_OFFSET(Owner0242C654, mField0x58, 0x58);

static void setField0x58ToMinusOne_0242C654(Owner0242C654* self)
{
    PAINTSPLASH_FUNC(0x0242C654, void, self);
    self->mField0x58 = 0xFFFFFFFFu;
}

VERIFY(0x0242C654, setField0x58ToMinusOne_0242C654);
