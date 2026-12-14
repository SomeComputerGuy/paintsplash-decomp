#include "paintsplash.h"

struct Obj02731ED4 {
    u8 _pad0x38[0x38];
    be<u16> mField0x38;
    u8 _pad0x3A[2];
    be<u32> mField0x3C;
    be<u16> mField0x40;
};

PAINTSPLASH_OFFSET(Obj02731ED4, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Obj02731ED4, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Obj02731ED4, mField0x40, 0x40);

static void clearFields0x38_0x3C_0x40_02731ED4(Obj02731ED4* self)
{
    PAINTSPLASH_FUNC(0x02731ED4, void, self);
    self->mField0x38 = 0; self->mField0x3C = 0; self->mField0x40 = 0;
}

VERIFY(0x02731ED4, clearFields0x38_0x3C_0x40_02731ED4);
