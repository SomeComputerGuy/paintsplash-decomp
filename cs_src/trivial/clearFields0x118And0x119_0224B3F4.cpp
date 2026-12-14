#include "paintsplash.h"

struct Object0224B3F4 {
    u8 _pad0x118[0x118];
    be<u8> mField0x118;
    be<u8> mField0x119;
};

PAINTSPLASH_OFFSET(Object0224B3F4, mField0x118, 0x118);
PAINTSPLASH_OFFSET(Object0224B3F4, mField0x119, 0x119);

static void clearFields0x118And0x119_0224B3F4(u32 unusedR3, Object0224B3F4* self)
{
    PAINTSPLASH_FUNC(0x0224B3F4, void, unusedR3, self);
    (void)unusedR3;
    self->mField0x119 = self->mField0x118 = 0;
}

VERIFY(0x0224B3F4, clearFields0x118And0x119_0224B3F4);
