#include "paintsplash.h"

struct GlobalFloat022E296C {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(GlobalFloat022E296C, mValue, 0);

struct FloatInner022E296C {
    u8 _pad0xB4C[0xB4C];
    be<f32> mField0xB4C;
};

PAINTSPLASH_OFFSET(FloatInner022E296C, mField0xB4C, 0xB4C);

struct FloatOwner022E296C {
    gptr<FloatInner022E296C> mInner;
};

static u32 isFieldNotEqualGlobal_022E296C(FloatOwner022E296C* self)
{
    PAINTSPLASH_FUNC(0x022E296C, u32, self);
    return self->mInner.get()->mField0xB4C != gabi::at<GlobalFloat022E296C>(0x10033B7Cu)->mValue ? 1 : 0;
}

VERIFY(0x022E296C, isFieldNotEqualGlobal_022E296C);
