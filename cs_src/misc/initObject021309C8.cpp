#include "paintsplash.h"

struct InitObject021309C8 {
    be<u32> mField0x00;
    be<u32> mField0x4;
    u8 _pad0xC[0xC - 4 - 4];
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<f32> mField0x14;
    be<u32> mBlock0x18;
    u8 _pad0x24[0x24 - 0x18 - 4];
    be<f32> mField0x24;
    be<u32> mBlock0x28;
    u8 _pad0x34[0x34 - 0x28 - 4];
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(InitObject021309C8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(InitObject021309C8, mField0xC, 0xC);
PAINTSPLASH_OFFSET(InitObject021309C8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(InitObject021309C8, mField0x14, 0x14);
PAINTSPLASH_OFFSET(InitObject021309C8, mBlock0x18, 0x18);
PAINTSPLASH_OFFSET(InitObject021309C8, mField0x24, 0x24);
PAINTSPLASH_OFFSET(InitObject021309C8, mBlock0x28, 0x28);
PAINTSPLASH_OFFSET(InitObject021309C8, mField0x34, 0x34);

static InitObject021309C8* initObject021309C8(InitObject021309C8* self)
{
    PAINTSPLASH_FUNC(0x021309C8, InitObject021309C8*, self);
    if (self == nullptr) {
        self = gabi::at<InitObject021309C8>(gabi::call<u32>(0x02413DAC, 0x38u));
        if (self == nullptr)
            return self;
    }
    gabi::call<void>(0x02130248, self);
    f32 value = gabi::load<f32>(0x100175B8u); self->mField0x4 = 0x100175D4u; self->mField0x14 = value; self->mField0xC = gabi::load<u32>(0x100B5F40u); self->mField0x10 = 0u;
    gabi::call<void>(0x0274D65C, &self->mBlock0x18, 0xCu);
    self->mField0x24 = value;
    gabi::call<void>(0x0274D65C, &self->mBlock0x28, 0xCu);
    self->mField0x34 = 0u;
    gabi::call<void>(0x0213098C, self);
    return self;
}

VERIFY(0x021309C8, initObject021309C8);
