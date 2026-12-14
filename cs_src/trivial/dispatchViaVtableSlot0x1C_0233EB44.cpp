#include "paintsplash.h"

struct VTable0233EB44 {
    u8 _pad0x1C[0x1C];
    gfn mSlot0x1C;
};

struct Inner0233EB44 {
    u8 _pad0x1C[0x1C];
    gptr<VTable0233EB44> mVtable;
};

struct Outer0233EB44 {
    u8 _pad0x4[0x4];
    gptr<Inner0233EB44> mInner;
};

PAINTSPLASH_OFFSET(VTable0233EB44, mSlot0x1C, 0x1C);
PAINTSPLASH_OFFSET(Inner0233EB44, mVtable, 0x1C);
PAINTSPLASH_OFFSET(Outer0233EB44, mInner, 0x4);

static void dispatchViaVtableSlot0x1C_0233EB44(Outer0233EB44* outer)
{
    PAINTSPLASH_FUNC(0x0233EB44, void, outer);
    Inner0233EB44* inner = outer->mInner.get();
    gabi::tail_ptr<void>(inner->mVtable->mSlot0x1C.get(), inner);
}

VERIFY(0x0233EB44, dispatchViaVtableSlot0x1C_0233EB44);
