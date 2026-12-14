#include "paintsplash.h"

struct Object0224A174 {
    u8 _pad0x118[0x118];
    be<u8> mField0x118;
};

PAINTSPLASH_OFFSET(Object0224A174, mField0x118, 0x118);

static void clearField0x118_0224A174(u32 unusedR3, Object0224A174* self)
{
    PAINTSPLASH_FUNC(0x0224A174, void, unusedR3, self);
    (void)unusedR3;
    self->mField0x118 = 0;
}

VERIFY(0x0224A174, clearField0x118_0224A174);
