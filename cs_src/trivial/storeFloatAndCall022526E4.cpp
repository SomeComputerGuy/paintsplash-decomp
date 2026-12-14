#include "paintsplash.h"

struct Object022526E4 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    u8 _pad0x38[0x30];
    be<f32> mField0x38;
};

PAINTSPLASH_OFFSET(Object022526E4, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Object022526E4, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Object022526E4, mField0x38, 0x38);

static void storeFloatAndCall022526E4(Object022526E4* self, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x022526E4, void, self, floatValue);
    self->mField0x38 = floatValue; self->mField0x04 = self->mField0x00;
    gabi::call<void>(0x02251E68, self, 3u);
}

VERIFY(0x022526E4, storeFloatAndCall022526E4);
