#include "paintsplash.h"

struct Holder0235854C {
    be<u32> mBase;
};

PAINTSPLASH_OFFSET(Holder0235854C, mBase, 0x0);

static f32 getFloatAt0x68Indexed_0235854C(Holder0235854C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0235854C, f32, self, index);
    u32 offset = ((index << 8) | (index >> 24)) & 0xFFFFFF00u;
    return *gabi::at<be<f32>>(self->mBase + offset + 0x68u);
}

VERIFY(0x0235854C, getFloatAt0x68Indexed_0235854C);
