#include "paintsplash.h"

struct Object025A8A5C {
    u8 _pad0x118[0x118];
    be<u8> mField0x118;
    be<u8> mField0x119;
};

PAINTSPLASH_OFFSET(Object025A8A5C, mField0x118, 0x118);
PAINTSPLASH_OFFSET(Object025A8A5C, mField0x119, 0x119);

static void clearByteFields0x118And0x119AndCall025A5998_025A8A5C(Object025A8A5C* self)
{
    PAINTSPLASH_FUNC(0x025A8A5C, void, self);
    (self->mField0x119 = 0, self->mField0x118 = 0);
    gabi::call<void>(0x025A5998, self, 1);
}

VERIFY(0x025A8A5C, clearByteFields0x118And0x119AndCall025A5998_025A8A5C);
