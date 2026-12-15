#include "paintsplash.h"

struct Inner02261470 {
    u8 _pad0x54[0x54];
    be<u32> mField0x54;
};

PAINTSPLASH_OFFSET(Inner02261470, mField0x54, 0x54);

struct Object02261470 {
    u8 _pad0x3B4[0x3B4];
    be<u32> mInner0x3B4;
};

PAINTSPLASH_OFFSET(Object02261470, mInner0x3B4, 0x3B4);

static u32 getNestedField_02261470(Object02261470* self)
{
    PAINTSPLASH_FUNC(0x02261470, u32, self);
    u32 inner = self->mInner0x3B4;
    if (!inner) return 0;
    return gabi::at<Inner02261470>(inner)->mField0x54;
}

VERIFY(0x02261470, getNestedField_02261470);
