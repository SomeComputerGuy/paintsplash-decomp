#include "paintsplash.h"

struct Object022590DC {
    be<u32> mKind;
    u8 _pad0x5C[0x58];
    be<f32> mField0x5C;
    be<u32> mField0x60;
    be<u32> mField0x64;
};

PAINTSPLASH_OFFSET(Object022590DC, mKind, 0);
PAINTSPLASH_OFFSET(Object022590DC, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Object022590DC, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Object022590DC, mField0x64, 0x64);

static void initObjectKind1_022590DC(Object022590DC* self, u32 field0x64, f32 field0x5C, u32 field0x60)
{
    PAINTSPLASH_FUNC(0x022590DC, void, self, field0x64, field0x5C, field0x60);
    self->mField0x64 = field0x64, self->mField0x5C = field0x5C, self->mKind = 1u, self->mField0x60 = field0x60;
}

VERIFY(0x022590DC, initObjectKind1_022590DC);
