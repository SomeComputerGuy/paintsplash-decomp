#include "paintsplash.h"

struct LinkedFloat02301B48 {
    u8 _pad0x4[0x4];
    be<f32> mValue0x4;
};

struct Object02301B48 {
    u8 _pad0x7C[0x7C];
    gptr<LinkedFloat02301B48> mLinked0x7C;
};

PAINTSPLASH_OFFSET(LinkedFloat02301B48, mValue0x4, 0x4);
PAINTSPLASH_OFFSET(Object02301B48, mLinked0x7C, 0x7C);

static u32 linkedFloatAboveGlobal_02301B48(Object02301B48* self)
{
    PAINTSPLASH_FUNC(0x02301B48, u32, self);
    if (self->mLinked0x7C.get() == nullptr)
        return 0u;
    f32 threshold = *gabi::at<be<f32>>(0x100354D8u);
    return self->mLinked0x7C->mValue0x4 > threshold ? 1u : 0u;
}

VERIFY(0x02301B48, linkedFloatAboveGlobal_02301B48);
