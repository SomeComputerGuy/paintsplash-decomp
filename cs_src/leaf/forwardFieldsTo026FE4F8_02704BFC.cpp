#include "paintsplash.h"

struct Object02704BFC {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
    be<u32> mField0x7C;
    be<u32> mField0x80;
    be<u32> mField0x84;
};

PAINTSPLASH_OFFSET(Object02704BFC, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Object02704BFC, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(Object02704BFC, mField0x80, 0x80);
PAINTSPLASH_OFFSET(Object02704BFC, mField0x84, 0x84);

static void forwardFieldsTo026FE4F8_02704BFC(Object02704BFC* self)
{
    PAINTSPLASH_FUNC(0x02704BFC, void, self);
    gabi::call<void>(0x026FE4F8, (u32)self->mField0x84, gabi::ea(self) + 0x38u, (u32)self->mField0x78, (u32)self->mField0x7C, (u32)self->mField0x80);
}

VERIFY(0x02704BFC, forwardFieldsTo026FE4F8_02704BFC);
