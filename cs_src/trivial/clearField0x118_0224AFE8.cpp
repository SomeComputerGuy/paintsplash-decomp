#include "paintsplash.h"

struct Object0224AFE8 {
    u8 _pad0x118[0x118];
    be<u8> mField0x118;
};

PAINTSPLASH_OFFSET(Object0224AFE8, mField0x118, 0x118);

static void clearField0x118_0224AFE8(u32 unusedR3, Object0224AFE8* self)
{
    PAINTSPLASH_FUNC(0x0224AFE8, void, unusedR3, self);
    (void)unusedR3;
    self->mField0x118 = 0;
}

VERIFY(0x0224AFE8, clearField0x118_0224AFE8);
