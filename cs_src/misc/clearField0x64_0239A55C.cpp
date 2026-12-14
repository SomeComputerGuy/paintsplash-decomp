#include "paintsplash.h"

struct Object0239A55C {
    u8 _pad0x64[0x64];
    be<u32> mField0x64;
};

PAINTSPLASH_OFFSET(Object0239A55C, mField0x64, 0x64);

static void clearField0x64_0239A55C(Object0239A55C* self)
{
    PAINTSPLASH_FUNC(0x0239A55C, void, self);
    self->mField0x64 = 0;
}

VERIFY(0x0239A55C, clearField0x64_0239A55C);
