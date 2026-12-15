#include "paintsplash.h"

struct Vtable0201CEA8 {
    u8 _pad0x1C[0x1C];
    gfn mSlot0x1C;
    u8 _pad0x20[0xAC];
    gfn mSlot0xCC;
};

struct Target0201CEA8 {
    union {
        gptr<Vtable0201CEA8> mVtable;
        be<u8> mField0x0;
    };
};

struct Ref0201CEA8 {
    be<u8> mField0x0;
};

PAINTSPLASH_OFFSET(Vtable0201CEA8, mSlot0x1C, 0x1C);
PAINTSPLASH_OFFSET(Vtable0201CEA8, mSlot0xCC, 0xCC);
PAINTSPLASH_OFFSET(Target0201CEA8, mVtable, 0x0);
PAINTSPLASH_OFFSET(Target0201CEA8, mField0x0, 0x0);

static void runThroughSlots_0201CEA8(Target0201CEA8* self)
{
    PAINTSPLASH_FUNC(0x0201CEA8, void, self);
    Ref0201CEA8* first = gabi::call_ptr<Ref0201CEA8*>(self->mVtable->mSlot0x1C.get(), self);
    Ref0201CEA8* second = gabi::call_ptr<Ref0201CEA8*>(self->mVtable->mSlot0xCC.get(), self);
    u32 result = gabi::call<u32>(0x0211E5C8, first);
    second->mField0x0 = (u8)result;
}

VERIFY(0x0201CEA8, runThroughSlots_0201CEA8);
