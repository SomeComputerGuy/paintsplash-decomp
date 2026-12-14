#include "paintsplash.h"

struct Obj026F48D8 {
    u8 _pad0x1D4[0x1D4];
    be<u32> mField0x1D4;
};

PAINTSPLASH_OFFSET(Obj026F48D8, mField0x1D4, 0x1D4);

static void clearField0x1D4_026F48D8(u32 unusedArgR3, u32 unusedArgR4, Obj026F48D8* self)
{
    PAINTSPLASH_FUNC(0x026F48D8, void, unusedArgR3, unusedArgR4, self);
    self->mField0x1D4 = 0u;
}

VERIFY(0x026F48D8, clearField0x1D4_026F48D8);
