#include "paintsplash.h"

struct Obj02375F74 {
    u8 _pad0x0[0x1C];
    be<u32> mVtable0x1C;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Obj02375F74, mVtable0x1C, 0x1C);
PAINTSPLASH_OFFSET(Obj02375F74, mField0x20, 0x20);

static void destroy02375F74(Obj02375F74* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02375F74, void, self, flags);
    if (!self)
        return;
    self->mVtable0x1C = 0x1003B2F8u;
    gabi::call<void>(0x0241413C, self->mField0x20.get());
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02375F74, destroy02375F74);
