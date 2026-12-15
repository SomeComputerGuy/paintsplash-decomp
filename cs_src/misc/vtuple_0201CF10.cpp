#include "paintsplash.h"

struct Vtable0201CF10 {
    u8 _pad0x1C[0x1C];
    gfn mSlot0x1C;
    u8 _pad0x20[0x5C];
    gfn mSlot0x7C;
};

struct Target0201CF10 {
    gptr<Vtable0201CF10> mVtable;
};

struct Ref0201CF10 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Vtable0201CF10, mSlot0x1C, 0x1C);
PAINTSPLASH_OFFSET(Vtable0201CF10, mSlot0x7C, 0x7C);
PAINTSPLASH_OFFSET(Target0201CF10, mVtable, 0x0);

static void runThroughSlots_0201CF10(Target0201CF10* self)
{
    PAINTSPLASH_FUNC(0x0201CF10, void, self);
    Ref0201CF10* first = gabi::call_ptr<Ref0201CF10*>(self->mVtable->mSlot0x1C.get(), self);
    Ref0201CF10* second = gabi::call_ptr<Ref0201CF10*>(self->mVtable->mSlot0x7C.get(), self, 0);
    gabi::call<void>(0x0211E638, first, second->mField0x0.get());
}

VERIFY(0x0201CF10, runThroughSlots_0201CF10);
