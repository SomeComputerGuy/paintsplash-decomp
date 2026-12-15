#include "paintsplash.h"


struct Self02610BE4 {
    u8 _pad0x54[0x54];
    be<u32> mField0x54;
    u8 _pad0x58[0xD8];
    be<f32> mField0x130;
    be<f32> mField0x134;
    be<f32> mField0x138;
    be<f32> mField0x13C;
    be<f32> mField0x140;
    be<u32> mField0x144;
};

PAINTSPLASH_OFFSET(Self02610BE4, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Self02610BE4, mField0x130, 0x130);
PAINTSPLASH_OFFSET(Self02610BE4, mField0x134, 0x134);
PAINTSPLASH_OFFSET(Self02610BE4, mField0x138, 0x138);
PAINTSPLASH_OFFSET(Self02610BE4, mField0x13C, 0x13C);
PAINTSPLASH_OFFSET(Self02610BE4, mField0x140, 0x140);
PAINTSPLASH_OFFSET(Self02610BE4, mField0x144, 0x144);

static u32 resetFloatFields_02610BE4(Self02610BE4* self)
{
    PAINTSPLASH_FUNC(0x02610BE4, u32, self);
    f32 first;
    u32 result;
    result = gabi::call<u32>(0x02631824, gabi::at<void>(self->mField0x54), 0x1008F9B0u), first = gabi::load<f32>(0x1008F000u);
    if (self->mField0x13C != first) {
        f32 extra = self->mField0x140, second = gabi::load<f32>(0x1008F9ACu);
        self->mField0x144 = 4, self->mField0x130 = first, self->mField0x138 = extra, self->mField0x134 = second, self->mField0x13C = first;
    }
    return result;
}

VERIFY(0x02610BE4, resetFloatFields_02610BE4);
