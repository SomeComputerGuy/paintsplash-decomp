#include "paintsplash.h"

struct Inner020CBCB8 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct Object020CBCB8 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
    u8 _pad0x28[0xC];
    gptr<Inner020CBCB8> mInner0x34;
};

PAINTSPLASH_OFFSET(Inner020CBCB8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object020CBCB8, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object020CBCB8, mInner0x34, 0x34);

static void replaceInner0x34WithItsField0x4_020CBCB8(Object020CBCB8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x020CBCB8, void, self, value);
    u32 next = self->mInner0x34->mField0x4; self->mField0x24 = value; self->mInner0x34 = gabi::at<Inner020CBCB8>(next);
}

VERIFY(0x020CBCB8, replaceInner0x34WithItsField0x4_020CBCB8);
