#include "paintsplash.h"

struct Obj0237F458 {
    u8 _pad0x0[0x1C];
    be<u32> mVtable0x1C;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Obj0237F458, mVtable0x1C, 0x1C);
PAINTSPLASH_OFFSET(Obj0237F458, mField0x20, 0x20);

static void destroy0237F458(Obj0237F458* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0237F458, void, self, flags);
    if (!self)
        return;
    self->mVtable0x1C = 0x1003C0E0u;
    gabi::call<void>(0x0241413C, self->mField0x20.get());
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0237F458, destroy0237F458);
