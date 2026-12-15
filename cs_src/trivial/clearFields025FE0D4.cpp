#include "paintsplash.h"

struct Inner025FE0D4 {
    u8 _pad0x34[0x34];
    gfn mFunc0x34;
};

struct Referenced025FE0D4 {
    u8 _pad0x2B4[0x2B4];
    be<u32> mInner0x2B4;
};

struct Object025FE0D4 {
    u8 _pad0x08[0x08];
    be<u32> mField0x08;
    u8 _pad0x100[0xF4];
    be<u32> mField0x100;
    be<u32> mField0x104;
    be<u32> mField0x108;
    u8 _pad0x10F[3];
    be<u8> mByte0x10F;
};

PAINTSPLASH_OFFSET(Inner025FE0D4, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(Referenced025FE0D4, mInner0x2B4, 0x2B4);
PAINTSPLASH_OFFSET(Object025FE0D4, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Object025FE0D4, mField0x100, 0x100);
PAINTSPLASH_OFFSET(Object025FE0D4, mField0x104, 0x104);
PAINTSPLASH_OFFSET(Object025FE0D4, mField0x108, 0x108);
PAINTSPLASH_OFFSET(Object025FE0D4, mByte0x10F, 0x10F);

static void clearFields025FE0D4(Object025FE0D4* self)
{
    PAINTSPLASH_FUNC(0x025FE0D4, void, self);
    u32 field108 = self->mField0x108;
    if ((s32)field108 != 0) {
        gabi::call<void>(0x02387890, field108);
    }
    self->mField0x108 = 0u;
    gabi::call<void>(0x0262F958, gabi::ea(&self->mField0x08));
    u32 field104 = self->mField0x104;
    if ((s32)field104 != 0) {
        gabi::call<void>(0x02377884, field104);
    }
    u32 referenced = self->mField0x100;
    if ((s32)referenced != 0) {
        Referenced025FE0D4* referencedObject = gabi::at<Referenced025FE0D4>(referenced);
        u32 inner = (self->mField0x104 = 0u, referencedObject->mInner0x2B4);
        gabi::call_ptr<void>(gabi::at<Inner025FE0D4>(inner)->mFunc0x34.get(), referencedObject);
    } else {
        self->mField0x104 = 0u;
    }
    self->mField0x100 = 0u;
    self->mByte0x10F = (u8)self->mField0x100;
}

VERIFY(0x025FE0D4, clearFields025FE0D4);
