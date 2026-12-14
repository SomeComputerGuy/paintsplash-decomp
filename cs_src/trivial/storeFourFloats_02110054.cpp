#include "paintsplash.h"

struct Fields02110054 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
};

PAINTSPLASH_OFFSET(Fields02110054, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Fields02110054, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Fields02110054, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Fields02110054, mField0xC, 0xC);

static void storeFourFloats_02110054(Fields02110054* self, f32 first, f32 second, f32 third, f32 fourth)
{
    PAINTSPLASH_FUNC(0x02110054, void, self, first, second, third, fourth);
    self->mField0x8 = third; self->mField0x4 = second; self->mField0xC = fourth; self->mField0x0 = first;
}

VERIFY(0x02110054, storeFourFloats_02110054);
