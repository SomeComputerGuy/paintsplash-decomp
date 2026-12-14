#include "paintsplash.h"

struct Object026F69D8 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u8> mFlag0x8;
};

PAINTSPLASH_OFFSET(Object026F69D8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object026F69D8, mFlag0x8, 0x8);

static u32 call026F628CWithField0x4IfFlag0x8Set_026F69D8(Object026F69D8* self)
{
    PAINTSPLASH_FUNC(0x026F69D8, u32, self);
    if (self->mFlag0x8 == 0) return 0;
    return gabi::call<u32>(0x026F628C, (u32)self->mField0x4);
}

VERIFY(0x026F69D8, call026F628CWithField0x4IfFlag0x8Set_026F69D8);
