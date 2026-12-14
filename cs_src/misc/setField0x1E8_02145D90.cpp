#include "paintsplash.h"

struct Owner02145D90 {
    u8 _pad0x1E8[0x1E8];
    be<u8> mField0x1E8;
};

PAINTSPLASH_OFFSET(Owner02145D90, mField0x1E8, 0x1E8);

static void setField0x1E8_02145D90(Owner02145D90* self)
{
    PAINTSPLASH_FUNC(0x02145D90, void, self);
    self->mField0x1E8 = 1;
}

VERIFY(0x02145D90, setField0x1E8_02145D90);
