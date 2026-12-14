#include "paintsplash.h"

struct Obj0224AE9C {
    u8 _pad0x118[0x118];
    be<u8> mField0x118;
    be<u8> mField0x119;
};

PAINTSPLASH_OFFSET(Obj0224AE9C, mField0x118, 0x118);
PAINTSPLASH_OFFSET(Obj0224AE9C, mField0x119, 0x119);

static void clearByteFields0x118And0x119_0224AE9C(u32 unusedArgR3, Obj0224AE9C* self)
{
    PAINTSPLASH_FUNC(0x0224AE9C, void, unusedArgR3, self);
    self->mField0x119 = 0; self->mField0x118 = 0;
}

VERIFY(0x0224AE9C, clearByteFields0x118And0x119_0224AE9C);
