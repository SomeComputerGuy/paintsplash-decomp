#include "paintsplash.h"

struct Obj0263723C {
    u8 _pad0x64[0x64];
    be<u32> mField0x64;
};

PAINTSPLASH_OFFSET(Obj0263723C, mField0x64, 0x64);

static void clearField0x64_0263723C(Obj0263723C* self)
{
    PAINTSPLASH_FUNC(0x0263723C, void, self);
    self->mField0x64 = 0;
}

VERIFY(0x0263723C, clearField0x64_0263723C);
