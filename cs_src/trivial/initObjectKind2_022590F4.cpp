#include "paintsplash.h"

struct Object022590F4 {
    be<u32> mKind;
    u8 _pad0x5C[0x58];
    be<f32> mField0x5C;
    be<u32> mField0x60;
    be<u32> mField0x64;
};

PAINTSPLASH_OFFSET(Object022590F4, mKind, 0);
PAINTSPLASH_OFFSET(Object022590F4, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Object022590F4, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Object022590F4, mField0x64, 0x64);

static void initObjectKind2_022590F4(Object022590F4* self, u32 field0x64, f32 field0x5C, u32 field0x60)
{
    PAINTSPLASH_FUNC(0x022590F4, void, self, field0x64, field0x5C, field0x60);
    self->mField0x64 = field0x64, self->mField0x5C = field0x5C, self->mKind = 2u, self->mField0x60 = field0x60;
}

VERIFY(0x022590F4, initObjectKind2_022590F4);
