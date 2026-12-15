#include "paintsplash.h"

struct Obj0236E400 {
    u8 _pad0x0[0x1C];
    be<u32> mVtable0x1C;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Obj0236E400, mVtable0x1C, 0x1C);
PAINTSPLASH_OFFSET(Obj0236E400, mField0x20, 0x20);

static void destroy0236E400(Obj0236E400* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0236E400, void, self, flags);
    if (!self)
        return;
    self->mVtable0x1C = 0x1003A828u;
    gabi::call<void>(0x0241413C, self->mField0x20.get());
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0236E400, destroy0236E400);
