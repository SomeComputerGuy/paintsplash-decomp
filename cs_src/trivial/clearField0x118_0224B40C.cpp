#include "paintsplash.h"

struct Object0224B40C {
    u8 _pad0x118[0x118];
    be<u8> mField0x118;
};

PAINTSPLASH_OFFSET(Object0224B40C, mField0x118, 0x118);

static void clearField0x118_0224B40C(u32 unusedR3, Object0224B40C* self)
{
    PAINTSPLASH_FUNC(0x0224B40C, void, unusedR3, self);
    (void)unusedR3;
    self->mField0x118 = 0;
}

VERIFY(0x0224B40C, clearField0x118_0224B40C);
