#include "paintsplash.h"

struct Owner02321308 {
    u8 _pad0x988[0x988];
    be<u32> mField0x988;
};

PAINTSPLASH_OFFSET(Owner02321308, mField0x988, 0x988);

static void clearField0x988_02321308(Owner02321308* self)
{
    PAINTSPLASH_FUNC(0x02321308, void, self);
    self->mField0x988 = 0u;
}

VERIFY(0x02321308, clearField0x988_02321308);
