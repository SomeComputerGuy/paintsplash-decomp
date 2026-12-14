#include "paintsplash.h"

struct FloatFields0x57E0_021618B0 {
    u8 _pad0x57E0[0x57E0];
    be<f32> mField0x57E0;
    be<f32> mField0x57E4;
    be<f32> mField0x57E8;
};

PAINTSPLASH_OFFSET(FloatFields0x57E0_021618B0, mField0x57E0, 0x57E0);
PAINTSPLASH_OFFSET(FloatFields0x57E0_021618B0, mField0x57E4, 0x57E4);
PAINTSPLASH_OFFSET(FloatFields0x57E0_021618B0, mField0x57E8, 0x57E8);

static void setFloatFields0x57E0_021618B0(FloatFields0x57E0_021618B0* self, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x021618B0, void, self, first, second, third);
    self->mField0x57E4 = second, self->mField0x57E8 = third, self->mField0x57E0 = first;
}

VERIFY(0x021618B0, setFloatFields0x57E0_021618B0);
