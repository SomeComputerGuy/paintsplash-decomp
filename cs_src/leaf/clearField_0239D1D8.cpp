#include "paintsplash.h"

struct ClearField0239D1D8 {
    u8 _pad0x64[0x64];
    be<u32> mField0x64;
};

PAINTSPLASH_OFFSET(ClearField0239D1D8, mField0x64, 0x64);

static void clearField_0239D1D8(ClearField0239D1D8* self)
{
    PAINTSPLASH_FUNC(0x0239D1D8, void, self);
    self->mField0x64 = 0;
}

VERIFY(0x0239D1D8, clearField_0239D1D8);
