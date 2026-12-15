#include "paintsplash.h"

struct Object02715404 {
    u8 _pad0x3CC[0x3CC];
    be<u16> mField0x3CC;
    be<u16> mField0x3CE;
};

PAINTSPLASH_OFFSET(Object02715404, mField0x3CC, 0x3CC);
PAINTSPLASH_OFFSET(Object02715404, mField0x3CE, 0x3CE);

static u16 getField0x3CEAfterSync_02715404(Object02715404* self)
{
    PAINTSPLASH_FUNC(0x02715404, u16, self);
    if (self->mField0x3CE == 0u && self->mField0x3CC == 0u)
        gabi::call<void>(0x027152FC, self, &self->mField0x3CC, &self->mField0x3CE);
    return self->mField0x3CE;
}

VERIFY(0x02715404, getField0x3CEAfterSync_02715404);
