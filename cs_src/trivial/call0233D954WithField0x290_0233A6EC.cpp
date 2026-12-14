#include "paintsplash.h"

struct Obj0233A6EC {
    u8 _pad0x290[0x290];
    be<u32> mField0x290;
};

PAINTSPLASH_OFFSET(Obj0233A6EC, mField0x290, 0x290);

static u32 call0233D954WithField0x290_0233A6EC(Obj0233A6EC* self)
{
    PAINTSPLASH_FUNC(0x0233A6EC, u32, self);
    return gabi::call<u32>(0x0233D954, (u32)self->mField0x290, self);
}

VERIFY(0x0233A6EC, call0233D954WithField0x290_0233A6EC);
