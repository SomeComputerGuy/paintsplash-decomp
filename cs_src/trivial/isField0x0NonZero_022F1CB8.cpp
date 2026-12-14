#include "paintsplash.h"

struct Holder022F1CB8 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Holder022F1CB8, mField0x0, 0x0);

static u32 isField0x0NonZero_022F1CB8(Holder022F1CB8* self)
{
    PAINTSPLASH_FUNC(0x022F1CB8, u32, self);
    return self->mField0x0.get() != 0;
}

VERIFY(0x022F1CB8, isField0x0NonZero_022F1CB8);
