#include "paintsplash.h"

struct Object026F675C {
    u8 _pad0x4[0x4];
    be<s32> mField0x4;
};

PAINTSPLASH_OFFSET(Object026F675C, mField0x4, 0x4);

static u32 getOffset8PointerIfField0x4Equals543_026F675C(Object026F675C* self)
{
    PAINTSPLASH_FUNC(0x026F675C, u32, self);
    if (self->mField0x4 == 543) return gabi::ea(self) + 8u;
    return 0;
}

VERIFY(0x026F675C, getOffset8PointerIfField0x4Equals543_026F675C);
