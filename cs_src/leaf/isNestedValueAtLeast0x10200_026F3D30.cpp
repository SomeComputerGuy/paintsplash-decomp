#include "paintsplash.h"

struct Nested026F3D30 {
    u8 _pad0x8[0x8];
    be<u32> mValue0x8;
};

struct Object026F3D30 {
    gptr<Nested026F3D30> mPtr0x0;
};

PAINTSPLASH_OFFSET(Nested026F3D30, mValue0x8, 0x8);
PAINTSPLASH_OFFSET(Object026F3D30, mPtr0x0, 0x0);

static u32 isNestedValueAtLeast0x10200_026F3D30(Object026F3D30* self)
{
    PAINTSPLASH_FUNC(0x026F3D30, u32, self);
    return self->mPtr0x0->mValue0x8 >= 0x10200u ? 1u : 0u;
}

VERIFY(0x026F3D30, isNestedValueAtLeast0x10200_026F3D30);
