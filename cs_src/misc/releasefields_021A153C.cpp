#include "paintsplash.h"

struct Vtable021A153C {
    u8 _pad0x34[0x34];
    gfn mSlot0x34;
};

struct Inner021A153C {
    u8 _pad0x2B4[0x2B4];
    gptr<Vtable021A153C> mField0x2B4;
};

struct Opaque021A153C {
    u8 _opaque;
};

struct Target021A153C {
    gptr<Inner021A153C> mField0x0;
    gptr<Opaque021A153C> mField0x4;
};

PAINTSPLASH_OFFSET(Target021A153C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Target021A153C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Inner021A153C, mField0x2B4, 0x2B4);
PAINTSPLASH_OFFSET(Vtable021A153C, mSlot0x34, 0x34);

static void releaseFields_021A153C(Target021A153C* self)
{
    PAINTSPLASH_FUNC(0x021A153C, void, self);
    if (self->mField0x4.get() != NULL) {
        gabi::call<void>(0x02377884, self->mField0x4.get());
        self->mField0x4 = NULL;
    }
    if (self->mField0x0.get() != NULL) {
        Inner021A153C* inner = self->mField0x0.get();
        gabi::call_ptr<void>(inner->mField0x2B4->mSlot0x34.get(), inner);
        self->mField0x0 = NULL;
    }
}

VERIFY(0x021A153C, releaseFields_021A153C);
