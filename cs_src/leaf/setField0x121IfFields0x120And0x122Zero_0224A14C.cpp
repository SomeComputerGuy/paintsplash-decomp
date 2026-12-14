#include "paintsplash.h"

struct Object0224A14C {
    u8 _pad0x120[0x120];
    be<u8> mField0x120;
    be<u8> mField0x121;
    be<u8> mField0x122;
};

PAINTSPLASH_OFFSET(Object0224A14C, mField0x120, 0x120);
PAINTSPLASH_OFFSET(Object0224A14C, mField0x121, 0x121);
PAINTSPLASH_OFFSET(Object0224A14C, mField0x122, 0x122);

static void setField0x121IfFields0x120And0x122Zero_0224A14C(u32 unusedArgR3, Object0224A14C* self)
{
    PAINTSPLASH_FUNC(0x0224A14C, void, unusedArgR3, self);
    if (self->mField0x122 == 0u && self->mField0x120 == 0u) self->mField0x121 = (u8)1u;
    gabi::call<void>(0x02247598u, unusedArgR3, self);
}

VERIFY(0x0224A14C, setField0x121IfFields0x120And0x122Zero_0224A14C);
