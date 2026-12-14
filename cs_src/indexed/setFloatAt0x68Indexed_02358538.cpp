#include "paintsplash.h"

struct Holder02358538 {
    be<u32> mBase;
};

PAINTSPLASH_OFFSET(Holder02358538, mBase, 0x0);

static void setFloatAt0x68Indexed_02358538(Holder02358538* self, u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x02358538, void, self, index, value);
    u32 offset = ((index << 8) | (index >> 24)) & 0xFFFFFF00u;
    *gabi::at<be<f32>>(self->mBase + offset + 0x68u) = value;
}

VERIFY(0x02358538, setFloatAt0x68Indexed_02358538);
