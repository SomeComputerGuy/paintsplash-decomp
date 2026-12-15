#include "paintsplash.h"

struct Obj02374338 {
    u8 _pad0x0[0x1C];
    be<u32> mVtable0x1C;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Obj02374338, mVtable0x1C, 0x1C);
PAINTSPLASH_OFFSET(Obj02374338, mField0x20, 0x20);

static void destroy02374338(Obj02374338* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02374338, void, self, flags);
    if (!self)
        return;
    self->mVtable0x1C = 0x1003B080u;
    gabi::call<void>(0x0241413C, self->mField0x20.get());
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02374338, destroy02374338);
