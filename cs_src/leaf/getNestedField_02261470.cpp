#include "paintsplash.h"
#include "Class_02261484.h"

struct Inner02261470 {
    u8 _pad0x54[0x54];
    be<u32> mField0x54;
};

PAINTSPLASH_OFFSET(Inner02261470, mField0x54, 0x54);

static u32 getNestedField_02261470(Class_02261484* self)
{
    PAINTSPLASH_FUNC(0x02261470, u32, self);
    u32 inner = self->mInner0x3B4;
    if (!inner) return 0;
    return gabi::at<Inner02261470>(inner)->mField0x54;
}

VERIFY(0x02261470, getNestedField_02261470);
