#include "paintsplash.h"

struct Object023AA0C4 {
    u8 _pad0x48[0x48];
    be<u32> mField0x48;
    u8 _pad0x4C[0x54 - 0x4C];
    be<u32> mField0x54;
};

PAINTSPLASH_OFFSET(Object023AA0C4, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Object023AA0C4, mField0x54, 0x54);

static void clearFields_023AA0C4(u32 unusedArgR3, Object023AA0C4* self)
{
    PAINTSPLASH_FUNC(0x023AA0C4, void, unusedArgR3, self);
    (void)unusedArgR3;
    self->mField0x48 = 0u; self->mField0x54 = 0u;
}

VERIFY(0x023AA0C4, clearFields_023AA0C4);
