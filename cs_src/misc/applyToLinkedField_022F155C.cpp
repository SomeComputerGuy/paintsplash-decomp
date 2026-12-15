#include "paintsplash.h"

struct Object022F155C {
    be<u32> mField0x0;
    u8 _pad0x224[0x224 - 0x4];
    be<u32> mField0x224;
    u8 _pad0x228[0x230 - 0x228];
    be<f32> mValue0x230;
};

PAINTSPLASH_OFFSET(Object022F155C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object022F155C, mField0x224, 0x224);
PAINTSPLASH_OFFSET(Object022F155C, mValue0x230, 0x230);

static void applyToLinkedField_022F155C(Object022F155C* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x022F155C, void, self, first, second);
    if (self->mField0x0 != 0) {
        u32 field0 = self->mField0x0; u32 linked = gabi::call<u32>(0x02379F54, field0, 0u);
        if (linked != 0) {
            f32 value = self->mValue0x230; gabi::call<void>(0x0230578C, linked, gabi::ea(self) + 0x224u, first, second, value);
        }
    }
}
VERIFY(0x022F155C, applyToLinkedField_022F155C);
