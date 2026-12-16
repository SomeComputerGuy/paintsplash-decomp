#include "paintsplash.h"

struct Vtable022D748C {
    u8 _pad0x34[0x34];
    gfn mSlot0x34;
};

struct Inner022D748C {
    u8 _pad0x2B4[0x2B4];
    gptr<Vtable022D748C> mField0x2B4;
};

struct Target022D748C {
    be<u8> mField0x0;
    u8 _pad0x1[0x3];
    gptr<void> mField0x4;
    gptr<void> mField0x8;
    gptr<Inner022D748C> mField0xC;
};

PAINTSPLASH_OFFSET(Vtable022D748C, mSlot0x34, 0x34);
PAINTSPLASH_OFFSET(Inner022D748C, mField0x2B4, 0x2B4);
PAINTSPLASH_OFFSET(Target022D748C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Target022D748C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Target022D748C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Target022D748C, mField0xC, 0xC);

static void releaseFields_022D748C(Target022D748C* self)
{
    PAINTSPLASH_FUNC(0x022D748C, void, self);
    gabi::call<void>(0x0241406C, self->mField0x8.get());
    Inner022D748C* inner = self->mField0xC.get(); self->mField0x8 = NULL; self->mField0x4 = NULL;
    if (inner != NULL) {
        gabi::call_ptr<void>(inner->mField0x2B4->mSlot0x34.get(), inner);
        self->mField0xC = NULL;
    }
    self->mField0x0 = 0;
}

VERIFY(0x022D748C, releaseFields_022D748C);
