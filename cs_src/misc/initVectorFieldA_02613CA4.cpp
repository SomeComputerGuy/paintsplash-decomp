#include "paintsplash.h"

struct VectorField02613CA4 {
    u8 _pad0x54[0x54];
    be<u32> mField0x54;
    u8 _pad0x58[0x130 - 0x58];
    be<f32> mField0x130;
    be<f32> mField0x134;
    be<f32> mField0x138;
    be<f32> mField0x13C;
    be<f32> mField0x140;
    be<u32> mField0x144;
};

PAINTSPLASH_OFFSET(VectorField02613CA4, mField0x54, 0x54);
PAINTSPLASH_OFFSET(VectorField02613CA4, mField0x130, 0x130);
PAINTSPLASH_OFFSET(VectorField02613CA4, mField0x144, 0x144);

static void initVectorFieldA_02613CA4(VectorField02613CA4* self)
{
    PAINTSPLASH_FUNC(0x02613CA4, void, self);
    gabi::call<void>(0x026318A8, (u32)self->mField0x54, 0x1008FE8Cu);
    if (self->mField0x13C == (f32)*gabi::at<be<f32>>(0x1008F008u)) {
        return;
    }
    f32 next = self->mField0x140;
    self->mField0x144 = 4, self->mField0x134 = (f32)*gabi::at<be<f32>>(0x1008F9ACu), self->mField0x130 = (f32)*gabi::at<be<f32>>(0x1008F000u), self->mField0x13C = (f32)*gabi::at<be<f32>>(0x1008F008u), self->mField0x138 = next;
}

VERIFY(0x02613CA4, initVectorFieldA_02613CA4);
