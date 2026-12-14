#include "paintsplash.h"

struct Struct0214E678 {
    u8 _pad0x0[0x18];
    be<u32> mZeroed0x18[0x200];
    u8 _pad0x818[0x70];
    be<u32> mField0x888;
    be<u32> mField0x88C;
};

PAINTSPLASH_OFFSET(Struct0214E678, mZeroed0x18, 0x18);
PAINTSPLASH_OFFSET(Struct0214E678, mField0x888, 0x888);
PAINTSPLASH_OFFSET(Struct0214E678, mField0x88C, 0x88C);

static void clearArrays_0214E678(Struct0214E678* self)
{
    PAINTSPLASH_FUNC(0x0214E678, void, self);
    for (u32 i = 0; i < 0x200; i++) {
        self->mZeroed0x18[i] = 0;
    }
    self->mField0x888 = 0; self->mField0x88C = 0;
}

VERIFY(0x0214E678, clearArrays_0214E678);
