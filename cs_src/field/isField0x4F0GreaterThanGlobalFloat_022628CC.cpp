#include "paintsplash.h"

struct Self022628CC {
    u8 _pad0x4F0[0x4F0];
    be<f32> mField0x4F0;
};

PAINTSPLASH_OFFSET(Self022628CC, mField0x4F0, 0x4F0);

static bool isField0x4F0GreaterThanGlobalFloat_022628CC(Self022628CC* self)
{
    PAINTSPLASH_FUNC(0x022628CC, bool, self);
    return self->mField0x4F0 > *gabi::at<be<f32>>(0x1002A628u);
}

VERIFY(0x022628CC, isField0x4F0GreaterThanGlobalFloat_022628CC);
