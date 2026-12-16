#include "paintsplash.h"

struct Object022F850C {
    u8 _pad0x40[0x40];
    be<u32> mLimit0x40;
    be<u32> mTable0x44;
};

PAINTSPLASH_OFFSET(Object022F850C, mLimit0x40, 0x40);
PAINTSPLASH_OFFSET(Object022F850C, mTable0x44, 0x44);

static u32 getByteAtIndexOr1_022F850C(Object022F850C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x022F850C, u32, self, index);
    u32 table = self->mTable0x44;
    if ((s32)table == 0 || index >= self->mLimit0x40) return 1u;
    return gabi::load<u8>(table + index);
}

VERIFY(0x022F850C, getByteAtIndexOr1_022F850C);
