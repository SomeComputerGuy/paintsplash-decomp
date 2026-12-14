#include "paintsplash.h"

struct Object023C9C50 {
    u8 _pad0x200[0x200];
    be<s32> mField0x200;
};

PAINTSPLASH_OFFSET(Object023C9C50, mField0x200, 0x200);

static u32 isField0x200Positive_023C9C50(Object023C9C50* self)
{
    PAINTSPLASH_FUNC(0x023C9C50, u32, self);
    return self->mField0x200 > 0 ? 1u : 0u;
}

VERIFY(0x023C9C50, isField0x200Positive_023C9C50);
