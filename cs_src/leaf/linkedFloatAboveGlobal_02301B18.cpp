#include "paintsplash.h"

struct LinkedFloat02301B18 {
    u8 _pad0x4[0x4];
    be<f32> mValue0x4;
};

struct Object02301B18 {
    u8 _pad0x78[0x78];
    gptr<LinkedFloat02301B18> mLinked0x78;
};

PAINTSPLASH_OFFSET(LinkedFloat02301B18, mValue0x4, 0x4);
PAINTSPLASH_OFFSET(Object02301B18, mLinked0x78, 0x78);

static u32 linkedFloatAboveGlobal_02301B18(Object02301B18* self)
{
    PAINTSPLASH_FUNC(0x02301B18, u32, self);
    if (self->mLinked0x78.get() == nullptr)
        return 0u;
    f32 threshold = *gabi::at<be<f32>>(0x100354D8u);
    return self->mLinked0x78->mValue0x4 > threshold ? 1u : 0u;
}

VERIFY(0x02301B18, linkedFloatAboveGlobal_02301B18);
