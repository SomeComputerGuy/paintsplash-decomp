#include "paintsplash.h"

struct Object021D4D68 {
    u8 _pad0x4[0x4];
    be<f32> mField0x4;
};

PAINTSPLASH_OFFSET(Object021D4D68, mField0x4, 0x4);

static u32 isOutsideRange_021D4D68(const Object021D4D68* self)
{
    PAINTSPLASH_FUNC(0x021D4D68, u32, self);
    f32 value = self->mField0x4, limit = *gabi::at<be<f32>>(0x100D6D34u);
    if (value > limit || value < -limit) {
        return 1;
    }
    return 0;
}

VERIFY(0x021D4D68, isOutsideRange_021D4D68);
