#include "paintsplash.h"

struct Owner02145D9C {
    u8 _pad0x1E8[0x1E8];
    be<u8> mField0x1E8;
};

PAINTSPLASH_OFFSET(Owner02145D9C, mField0x1E8, 0x1E8);

static void setField0x1E8_02145D9C(Owner02145D9C* self)
{
    PAINTSPLASH_FUNC(0x02145D9C, void, self);
    self->mField0x1E8 = 0;
}

VERIFY(0x02145D9C, setField0x1E8_02145D9C);
