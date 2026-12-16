#include "paintsplash.h"

struct Vtable022C4F40 {
    u8 _pad0x0[0x6C];
    be<u32> mField0x6C;
};

struct Inner022C4F40 {
    gptr<Vtable022C4F40> mField0x00;
};

struct Object022C4F40 {
    u8 _pad0x0[0x9AC];
    gptr<Inner022C4F40> mField0x9AC;
};

PAINTSPLASH_OFFSET(Vtable022C4F40, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(Inner022C4F40, mField0x00, 0x0);
PAINTSPLASH_OFFSET(Object022C4F40, mField0x9AC, 0x9AC);

static void dispatchViaInnerVtable_022C4F40(Object022C4F40* self)
{
    PAINTSPLASH_FUNC(0x022C4F40, void, self);
    gabi::call<void>(0x02265A88, self);
    Inner022C4F40* inner = self->mField0x9AC.get();
    u32 target = inner->mField0x00.get()->mField0x6C.get();
    gabi::call_ptr<void>(target, inner, self);
}

VERIFY(0x022C4F40, dispatchViaInnerVtable_022C4F40);
