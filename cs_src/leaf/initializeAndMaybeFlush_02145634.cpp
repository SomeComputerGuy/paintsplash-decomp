#include "paintsplash.h"

struct Obj02145634 {
    u8 _pad0x4[0x4];
    be<u32> mVTable0x4;
};

PAINTSPLASH_OFFSET(Obj02145634, mVTable0x4, 0x4);

static void initializeAndMaybeFlush_02145634(Obj02145634* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02145634, void, self, flag);
    if (self == nullptr)
        return;
    self->mVTable0x4 = 0x10019918u; gabi::call<void>(0x021455BC, self); gabi::call<void>(0x021331B0, self, 0u);
    if ((flag & 1u) != 0u)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02145634, initializeAndMaybeFlush_02145634);
