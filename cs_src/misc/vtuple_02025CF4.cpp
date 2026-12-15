#include "paintsplash.h"

struct Vtable02025CF4 {
    u8 _pad0x1C[0x1C];
    gfn mSlot0x1C;
    u8 _pad0x20[0x5C];
    gfn mSlot0x7C;
};

struct Target02025CF4 {
    gptr<Vtable02025CF4> mVtable;
};

struct Ref02025CF4 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Vtable02025CF4, mSlot0x1C, 0x1C);
PAINTSPLASH_OFFSET(Vtable02025CF4, mSlot0x7C, 0x7C);
PAINTSPLASH_OFFSET(Target02025CF4, mVtable, 0x0);

static void runThroughSlots_02025CF4(Target02025CF4* self)
{
    PAINTSPLASH_FUNC(0x02025CF4, void, self);
    Ref02025CF4* first = gabi::call_ptr<Ref02025CF4*>(self->mVtable->mSlot0x7C.get(), self, 0);
    u32 firstWord = first->mField0x0.get();
    Ref02025CF4* second = gabi::call_ptr<Ref02025CF4*>(self->mVtable->mSlot0x1C.get(), self);
    gabi::call<void>(0x02024974, firstWord, second);
}

VERIFY(0x02025CF4, runThroughSlots_02025CF4);
