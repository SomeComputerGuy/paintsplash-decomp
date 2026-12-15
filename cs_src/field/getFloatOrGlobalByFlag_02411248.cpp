#include "paintsplash.h"

struct Obj02411248 {
    u8 _pad0x2E0[0x2E0];
    be<u8> mFlag0x2E0;
    u8 _pad0x2E1[0x7];
    be<f32> mFloat0x2E8;
};

PAINTSPLASH_OFFSET(Obj02411248, mFlag0x2E0, 0x2E0);
PAINTSPLASH_OFFSET(Obj02411248, mFloat0x2E8, 0x2E8);

static f32 getFloatOrGlobalByFlag_02411248(Obj02411248* self)
{
    PAINTSPLASH_FUNC(0x02411248, f32, self);
    if (self->mFlag0x2E0 != 0) return self->mFloat0x2E8;
    return *gabi::at<be<f32>>(0x10043944u);
}

VERIFY(0x02411248, getFloatOrGlobalByFlag_02411248);
