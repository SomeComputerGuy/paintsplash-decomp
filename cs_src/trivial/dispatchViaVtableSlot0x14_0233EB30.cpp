#include "paintsplash.h"

struct VTable0233EB30 {
    u8 _pad0x14[0x14];
    gfn mSlot0x14;
};

struct Inner0233EB30 {
    u8 _pad0x1C[0x1C];
    gptr<VTable0233EB30> mVtable;
};

struct Outer0233EB30 {
    u8 _pad0x4[0x4];
    gptr<Inner0233EB30> mInner;
};

PAINTSPLASH_OFFSET(VTable0233EB30, mSlot0x14, 0x14);
PAINTSPLASH_OFFSET(Inner0233EB30, mVtable, 0x1C);
PAINTSPLASH_OFFSET(Outer0233EB30, mInner, 0x4);

static void dispatchViaVtableSlot0x14_0233EB30(Outer0233EB30* outer)
{
    PAINTSPLASH_FUNC(0x0233EB30, void, outer);
    Inner0233EB30* inner = outer->mInner.get();
    gabi::tail_ptr<void>(inner->mVtable->mSlot0x14.get(), inner);
}

VERIFY(0x0233EB30, dispatchViaVtableSlot0x14_0233EB30);
