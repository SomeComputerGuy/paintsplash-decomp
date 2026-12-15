#include "paintsplash.h"

struct Vtable0200AA5C {
    u8 _pad0x1C[0x1C];
    gfn mSlot0x1C;
    u8 _pad0x20[0x5C];
    gfn mSlot0x7C;
};

struct Target0200AA5C {
    gptr<Vtable0200AA5C> mVtable;
};

struct Ref0200AA5C {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Vtable0200AA5C, mSlot0x1C, 0x1C);
PAINTSPLASH_OFFSET(Vtable0200AA5C, mSlot0x7C, 0x7C);
PAINTSPLASH_OFFSET(Target0200AA5C, mVtable, 0x0);

static void runThroughSlots_0200AA5C(Target0200AA5C* self)
{
    PAINTSPLASH_FUNC(0x0200AA5C, void, self);
    Ref0200AA5C* first = gabi::call_ptr<Ref0200AA5C*>(self->mVtable->mSlot0x1C.get(), self);
    gabi::call_ptr<Ref0200AA5C*>(self->mVtable->mSlot0x7C.get(), self, 0);
    gabi::call<void>(0x0200AA54, first);
}

VERIFY(0x0200AA5C, runThroughSlots_0200AA5C);
