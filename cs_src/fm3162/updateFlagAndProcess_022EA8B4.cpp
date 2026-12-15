#include "paintsplash.h"

struct Object022EA8B4 {
    u8 _pad0xB4C[0xB4C];
    be<f32> mField0xB4C;
    u8 _pad0xB50[0xD3];
    be<u8> mField0xC23;
};

PAINTSPLASH_OFFSET(Object022EA8B4, mField0xB4C, 0xB4C);
PAINTSPLASH_OFFSET(Object022EA8B4, mField0xC23, 0xC23);

static void updateFlagAndProcess_022EA8B4(Object022EA8B4* self)
{
    PAINTSPLASH_FUNC(0x022EA8B4, void, self);
    if (gabi::call<u32>(0x02263DC4, self, 1u) == 0) {
        self->mField0xC23 = 0u;
    } else {
        self->mField0xC23 = 1u, self->mField0xB4C = *gabi::at<be<f32>>(0x10034100u);
    }
    gabi::call<void>(0x022605C8, self);
}

VERIFY(0x022EA8B4, updateFlagAndProcess_022EA8B4);
