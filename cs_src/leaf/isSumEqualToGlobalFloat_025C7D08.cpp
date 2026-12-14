#include "paintsplash.h"

struct Object025C7D08 {
    u8 _pad0x370[0x370];
    be<f32> mFirst;
    be<f32> mSecond;
};

PAINTSPLASH_OFFSET(Object025C7D08, mFirst, 0x370);
PAINTSPLASH_OFFSET(Object025C7D08, mSecond, 0x374);

static u32 isSumEqualToGlobalFloat_025C7D08(Object025C7D08* self)
{
    PAINTSPLASH_FUNC(0x025C7D08, u32, self);
    f32 sum = self->mFirst.get() + self->mSecond.get();
    return sum == gabi::load<f32>(0x10087EFCu) ? 1u : 0u;
}

VERIFY(0x025C7D08, isSumEqualToGlobalFloat_025C7D08);
