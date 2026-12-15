#include "paintsplash.h"

struct Dest02380B74 {
    u8 _pad0xC[0xC];
    be<f32> mField0xC;
    u8 _pad0x1C[0xC];
    be<f32> mField0x1C;
    u8 _pad0x2C[0xC];
    be<f32> mField0x2C;
};

struct Object02380B74 {
    u8 _pad0xC[0xC];
    gptr<Dest02380B74> mField0xC;
    u8 _pad0x20[0x10];
    be<f32> mField0x20;
    be<f32> mField0x24;
    be<f32> mField0x28;
};

PAINTSPLASH_OFFSET(Dest02380B74, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Dest02380B74, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Dest02380B74, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Object02380B74, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object02380B74, mField0x20, 0x20);

static void copyThreeFloatFields_02380B74(Object02380B74* self)
{
    PAINTSPLASH_FUNC(0x02380B74, void, self);
    self->mField0xC->mField0xC = self->mField0x20;
    self->mField0xC->mField0x1C = self->mField0x24;
    self->mField0xC->mField0x2C = self->mField0x28;
}

VERIFY(0x02380B74, copyThreeFloatFields_02380B74);
