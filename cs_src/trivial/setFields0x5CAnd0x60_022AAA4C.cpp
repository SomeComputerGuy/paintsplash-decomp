#include "paintsplash.h"

struct Obj022AAA4C {
    u8 _pad0x5C[0x5C];
    be<u8> mField0x5C;
    u8 _pad0x5D[0x3];
    be<u32> mField0x60;
};

PAINTSPLASH_OFFSET(Obj022AAA4C, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Obj022AAA4C, mField0x60, 0x60);

static void setFields0x5CAnd0x60_022AAA4C(Obj022AAA4C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022AAA4C, void, self, value);
    self->mField0x60 = value, self->mField0x5C = 1;
}

VERIFY(0x022AAA4C, setFields0x5CAnd0x60_022AAA4C);
