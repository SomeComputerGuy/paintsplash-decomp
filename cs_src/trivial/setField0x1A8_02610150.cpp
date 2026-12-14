#include "paintsplash.h"

struct Owner02610150 {
    u8 _pad0x1A8[0x1A8];
    be<u32> mField0x1A8;
};

PAINTSPLASH_OFFSET(Owner02610150, mField0x1A8, 0x1A8);

static void setField0x1A8_02610150(Owner02610150* self)
{
    PAINTSPLASH_FUNC(0x02610150, void, self);
    self->mField0x1A8 = 0;
}

VERIFY(0x02610150, setField0x1A8_02610150);
