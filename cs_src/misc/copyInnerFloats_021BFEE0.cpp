#include "paintsplash.h"

struct Inner021BFEE0 {
    u8 _pad0x1C[0x1C];
    be<f32> mField0x1C;
    be<f32> mField0x20;
    be<f32> mField0x24;
    be<f32> mField0x28;
    be<f32> mField0x2C;
    be<f32> mField0x30;
};

struct Self021BFEE0 {
    u8 _pad0x2BCC[0x2BCC];
    gptr<Inner021BFEE0> mInner0x2BCC;
    u8 _pad0x2C3C[0x6C];
    be<f32> mField0x2C3C;
    be<f32> mField0x2C40;
    be<f32> mField0x2C44;
    be<f32> mField0x2C48;
    be<f32> mField0x2C4C;
    be<f32> mField0x2C50;
};

PAINTSPLASH_OFFSET(Inner021BFEE0, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Self021BFEE0, mInner0x2BCC, 0x2BCC);
PAINTSPLASH_OFFSET(Self021BFEE0, mField0x2C3C, 0x2C3C);
PAINTSPLASH_OFFSET(Self021BFEE0, mField0x2C50, 0x2C50);

static void copyInnerFloats_021BFEE0(Self021BFEE0* self, s32 mode)
{
    PAINTSPLASH_FUNC(0x021BFEE0, void, self, mode);
    Inner021BFEE0* inner = self->mInner0x2BCC;
    f32 value;
    if (mode == 1) {
        value = inner->mField0x28.get();
        self->mField0x2C48 = value;
        value = inner->mField0x2C.get();
        self->mField0x2C4C = value;
        value = inner->mField0x30.get();
        self->mField0x2C50 = value;
    } else {
        value = inner->mField0x1C.get();
        self->mField0x2C3C = value;
        value = inner->mField0x20.get();
        self->mField0x2C40 = value;
        value = inner->mField0x24.get();
        self->mField0x2C44 = value;
    }
}

VERIFY(0x021BFEE0, copyInnerFloats_021BFEE0);
