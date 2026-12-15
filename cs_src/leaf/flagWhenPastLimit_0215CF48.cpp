#include "paintsplash.h"

struct Object0215CF48 {
    u8 _pad0x270[0x270];
    be<u32> mField0x270;
    u8 _pad0x784[0x784];
    be<f32> mField0x9F8;
};

PAINTSPLASH_OFFSET(Object0215CF48, mField0x270, 0x270);
PAINTSPLASH_OFFSET(Object0215CF48, mField0x9F8, 0x9F8);

static u32 flagWhenPastLimit_0215CF48(Object0215CF48* self)
{
    PAINTSPLASH_FUNC(0x0215CF48, u32, self);
    f32 limit = *gabi::at<be<f32>>(0x1001B53Cu);
    if (self->mField0x9F8 == limit) {
        return 0;
    }
    return self->mField0x270 == 1 ? 1u : 0u;
}

VERIFY(0x0215CF48, flagWhenPastLimit_0215CF48);
