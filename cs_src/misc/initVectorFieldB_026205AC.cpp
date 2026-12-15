#include "paintsplash.h"

struct VectorField026205AC {
    u8 _pad0x54[0x54];
    be<u32> mField0x54;
    u8 _pad0x58[0x154 - 0x58];
    be<f32> mField0x154;
    be<f32> mField0x158;
    be<f32> mField0x15C;
    be<f32> mField0x160;
    be<f32> mField0x164;
    be<u32> mField0x168;
};

PAINTSPLASH_OFFSET(VectorField026205AC, mField0x54, 0x54);
PAINTSPLASH_OFFSET(VectorField026205AC, mField0x154, 0x154);
PAINTSPLASH_OFFSET(VectorField026205AC, mField0x168, 0x168);

static void initVectorFieldB_026205AC(VectorField026205AC* self)
{
    PAINTSPLASH_FUNC(0x026205AC, void, self);
    gabi::call<void>(0x026318A8, (u32)self->mField0x54, 0x10090FFCu);
    if (self->mField0x160 == (f32)*gabi::at<be<f32>>(0x10090A3Cu)) {
        return;
    }
    f32 next = self->mField0x164;
    self->mField0x168 = 4, self->mField0x158 = (f32)*gabi::at<be<f32>>(0x10090FECu), self->mField0x154 = (f32)*gabi::at<be<f32>>(0x100908DCu), self->mField0x160 = (f32)*gabi::at<be<f32>>(0x10090A3Cu), self->mField0x15C = next;
}

VERIFY(0x026205AC, initVectorFieldB_026205AC);
