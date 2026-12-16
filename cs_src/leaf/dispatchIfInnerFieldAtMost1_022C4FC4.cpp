#include "paintsplash.h"

struct Inner022C4FC4 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct ObjectWithInner022C4FC4 {
    u8 _pad0x9A4[0x9A4];
    gptr<Inner022C4FC4> mField0x9A4;
};

struct GlobalSlot022C4FC4 {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(Inner022C4FC4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(ObjectWithInner022C4FC4, mField0x9A4, 0x9A4);

static u32 dispatchIfInnerFieldAtMost1_022C4FC4(ObjectWithInner022C4FC4* self)
{
    PAINTSPLASH_FUNC(0x022C4FC4, u32, self);
    if (self->mField0x9A4->mField0x4 > 1u) return gabi::ea(self);
    u32 global = gabi::at<GlobalSlot022C4FC4>(0x100B4EF4)->mValue;
    return gabi::tail_ptr<u32>(0x022C120C, global, 5u, self, 1u);
}

VERIFY(0x022C4FC4, dispatchIfInnerFieldAtMost1_022C4FC4);
