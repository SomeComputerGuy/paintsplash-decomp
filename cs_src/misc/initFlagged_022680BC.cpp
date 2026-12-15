#include "paintsplash.h"

struct FlaggedObject {
    u8 _pad0x538[0x538];
    be<u32> mFlags;
    u8 _pad0x944[0x408];
    be<u32> mField0x944;
};

PAINTSPLASH_OFFSET(FlaggedObject, mFlags, 0x538);
PAINTSPLASH_OFFSET(FlaggedObject, mField0x944, 0x944);

static void initFlagged_022680BC(FlaggedObject* self)
{
    PAINTSPLASH_FUNC(0x022680BC, void, self);
    self->mFlags |= 0x10u;
    gabi::call<void>(0x02260238, self);
    gabi::call<void>(0x02259AE8, self->mField0x944.get(), (u8*)self + 0x67C);
}

VERIFY(0x022680BC, initFlagged_022680BC);
