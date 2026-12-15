#include "paintsplash.h"

struct Vtable0201CE40 {
    u8 _pad0x1C[0x1C];
    gfn mSlot0x1C;
    u8 _pad0x20[0xAC];
    gfn mSlot0xCC;
};

struct Target0201CE40 {
    gptr<Vtable0201CE40> mVtable;
    gptr<Target0201CE40> mField0x4;
};

struct Ref0201CE40 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Vtable0201CE40, mSlot0x1C, 0x1C);
PAINTSPLASH_OFFSET(Vtable0201CE40, mSlot0xCC, 0xCC);
PAINTSPLASH_OFFSET(Target0201CE40, mVtable, 0x0);
PAINTSPLASH_OFFSET(Target0201CE40, mField0x4, 0x4);

static void runThroughSlots_0201CE40(Target0201CE40* self)
{
    PAINTSPLASH_FUNC(0x0201CE40, void, self);
    Ref0201CE40* first = gabi::call_ptr<Ref0201CE40*>(self->mVtable->mSlot0x1C.get(), self);
    Ref0201CE40* second = gabi::call_ptr<Ref0201CE40*>(self->mVtable->mSlot0xCC.get(), self);
    u32 result = gabi::ea(gabi::call<Ref0201CE40*>(0x0211E628, first));
    second->mField0x0 = result;
}

VERIFY(0x0201CE40, runThroughSlots_0201CE40);
