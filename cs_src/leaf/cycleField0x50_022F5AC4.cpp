#include "paintsplash.h"

struct Object022F5AC4 {
    u8 _pad0x50[0x50];
    be<u32> mField0x50;
};

PAINTSPLASH_OFFSET(Object022F5AC4, mField0x50, 0x50);

static void cycleField0x50_022F5AC4(Object022F5AC4* self)
{
    PAINTSPLASH_FUNC(0x022F5AC4, void, self);
    u32 next = self->mField0x50 + 1u;
    self->mField0x50 = next < 2u ? next : 0u;
}

VERIFY(0x022F5AC4, cycleField0x50_022F5AC4);
