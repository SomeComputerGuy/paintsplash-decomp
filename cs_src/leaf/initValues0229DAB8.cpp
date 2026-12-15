#include "paintsplash.h"

struct Object0229DAB8 {
    u8 _pad0xC[0xC];
    be<u32> mField0x0C;
    be<u32> mField0x10;
    be<f32> mField0x14;
    u8 _pad0x1C[0x1C - 0x18];
    be<f32> mField0x1C;
    u8 _pad0x38[0x38 - 0x20];
    be<f32> mField0x38;
    be<f32> mField0x3C;
    be<f32> mField0x40;
};

PAINTSPLASH_OFFSET(Object0229DAB8, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Object0229DAB8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object0229DAB8, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object0229DAB8, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object0229DAB8, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Object0229DAB8, mField0x40, 0x40);

static void initValues0229DAB8(Object0229DAB8* self, s32 flag)
{
    PAINTSPLASH_FUNC(0x0229DAB8, void, self, flag);
    f32 first = gabi::load<f32>(0x1002BD20u);
    self->mField0x0C = 1u, self->mField0x14 = first, self->mField0x10 = 0u, self->mField0x1C = flag == 0 ? gabi::load<f32>(0x100B4B84u) : first, self->mField0x3C = first, self->mField0x40 = first, self->mField0x38 = first;
}

VERIFY(0x0229DAB8, initValues0229DAB8);
