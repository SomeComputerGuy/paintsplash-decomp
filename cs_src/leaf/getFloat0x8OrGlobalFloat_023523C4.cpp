#include "paintsplash.h"

struct FloatSlot023523C4 {
    be<f32> mValue;
};

struct Inner023523C4 {
    u8 _pad0x8[0x8];
    be<f32> mField0x8;
};

struct Object023523C4 {
    u8 _pad0xE8[0xE8];
    gptr<Inner023523C4> mInner0xE8;
};

PAINTSPLASH_OFFSET(FloatSlot023523C4, mValue, 0);
PAINTSPLASH_OFFSET(Inner023523C4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object023523C4, mInner0xE8, 0xE8);

static f32 getFloat0x8OrGlobalFloat_023523C4(Object023523C4* self)
{
    PAINTSPLASH_FUNC(0x023523C4, f32, self);
    Inner023523C4* inner = self->mInner0xE8;
    if (inner) return inner->mField0x8;
    return gabi::at<FloatSlot023523C4>(0x10039494u)->mValue;
}

VERIFY(0x023523C4, getFloat0x8OrGlobalFloat_023523C4);
