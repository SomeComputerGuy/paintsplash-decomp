#include "paintsplash.h"

struct Struct0216CFFC {
    u8 _pad0x0[0x1C];
    be<u32> mField0x1C;
    be<u32> mField0x20;
    u8 _pad0x24[0x4];
    be<u32> mZeroed0x28[27];
    be<u32> mZeroed0x94[27];
};

PAINTSPLASH_OFFSET(Struct0216CFFC, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Struct0216CFFC, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Struct0216CFFC, mZeroed0x28, 0x28);
PAINTSPLASH_OFFSET(Struct0216CFFC, mZeroed0x94, 0x94);

static void clearFields_0216CFFC(Struct0216CFFC* self)
{
    PAINTSPLASH_FUNC(0x0216CFFC, void, self);
    self->mField0x1C = 0; self->mField0x20 = 0;
    for (u32 i = 0; i < 27; i++) {
        self->mZeroed0x28[i] = 0; self->mZeroed0x94[i] = 0;
    }
}

VERIFY(0x0216CFFC, clearFields_0216CFFC);
