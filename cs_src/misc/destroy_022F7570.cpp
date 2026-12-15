#include "paintsplash.h"

struct Obj022F7570 {
    u8 _pad0x0[0x1C];
    be<u32> mVtable0x1C;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Obj022F7570, mVtable0x1C, 0x1C);
PAINTSPLASH_OFFSET(Obj022F7570, mField0x20, 0x20);

static void destroy022F7570(Obj022F7570* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022F7570, void, self, flags);
    if (!self)
        return;
    self->mVtable0x1C = 0x10034D28u;
    gabi::call<void>(0x0241413C, self->mField0x20.get());
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022F7570, destroy022F7570);
