#include "paintsplash.h"

struct Obj0218B188 {
    u8 _pad0x1D10[0x1D10];
    be<u32> mField0x1D10;
    u8 _pad0x1D1C[0x8];
    be<u32> mField0x1D1C;
};

PAINTSPLASH_OFFSET(Obj0218B188, mField0x1D10, 0x1D10);
PAINTSPLASH_OFFSET(Obj0218B188, mField0x1D1C, 0x1D1C);

static void setFields_0218B188(Obj0218B188* self, u32 value0x1D10, u32 value0x1D1C)
{
    PAINTSPLASH_FUNC(0x0218B188, void, self, value0x1D10, value0x1D1C);
    self->mField0x1D10 = value0x1D10; self->mField0x1D1C = value0x1D1C;
}

VERIFY(0x0218B188, setFields_0218B188);
