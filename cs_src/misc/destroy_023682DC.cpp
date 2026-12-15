#include "paintsplash.h"

struct Obj023682DC {
    u8 _pad0x0[0x1C];
    be<u32> mVtable0x1C;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Obj023682DC, mVtable0x1C, 0x1C);
PAINTSPLASH_OFFSET(Obj023682DC, mField0x20, 0x20);

static void destroy023682DC(Obj023682DC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023682DC, void, self, flags);
    if (!self)
        return;
    self->mVtable0x1C = 0x10039FD8u;
    gabi::call<void>(0x0241413C, self->mField0x20.get());
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023682DC, destroy023682DC);
