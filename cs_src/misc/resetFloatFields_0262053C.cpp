#include "paintsplash.h"


struct Self0262053C {
    u8 _pad0x54[0x54];
    be<u32> mField0x54;
    u8 _pad0x58[0xFC];
    be<f32> mField0x154;
    be<f32> mField0x158;
    be<f32> mField0x15C;
    be<f32> mField0x160;
    be<f32> mField0x164;
    be<u32> mField0x168;
};

PAINTSPLASH_OFFSET(Self0262053C, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Self0262053C, mField0x154, 0x154);
PAINTSPLASH_OFFSET(Self0262053C, mField0x158, 0x158);
PAINTSPLASH_OFFSET(Self0262053C, mField0x15C, 0x15C);
PAINTSPLASH_OFFSET(Self0262053C, mField0x160, 0x160);
PAINTSPLASH_OFFSET(Self0262053C, mField0x164, 0x164);
PAINTSPLASH_OFFSET(Self0262053C, mField0x168, 0x168);

static u32 resetFloatFields_0262053C(Self0262053C* self)
{
    PAINTSPLASH_FUNC(0x0262053C, u32, self);
    f32 first;
    u32 result;
    result = gabi::call<u32>(0x02631824, gabi::at<void>(self->mField0x54), 0x10090FF0u), first = gabi::load<f32>(0x100908DCu);
    if (self->mField0x160 != first) {
        f32 extra = self->mField0x164, second = gabi::load<f32>(0x10090FECu);
        self->mField0x168 = 4, self->mField0x154 = first, self->mField0x15C = extra, self->mField0x158 = second, self->mField0x160 = first;
    }
    return result;
}

VERIFY(0x0262053C, resetFloatFields_0262053C);
