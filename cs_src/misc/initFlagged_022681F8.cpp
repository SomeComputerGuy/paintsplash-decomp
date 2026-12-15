#include "paintsplash.h"

struct FlaggedObject {
    u8 _pad0x538[0x538];
    be<u32> mFlags;
    u8 _pad0x948[0x40C];
    be<u32> mField0x948;
};

PAINTSPLASH_OFFSET(FlaggedObject, mFlags, 0x538);
PAINTSPLASH_OFFSET(FlaggedObject, mField0x948, 0x948);

static void initFlagged_022681F8(FlaggedObject* self)
{
    PAINTSPLASH_FUNC(0x022681F8, void, self);
    self->mFlags |= 0x10u;
    gabi::call<void>(0x02260238, self);
    gabi::call<void>(0x022723A4, self->mField0x948.get(), (u8*)self + 0x67C);
}

VERIFY(0x022681F8, initFlagged_022681F8);
