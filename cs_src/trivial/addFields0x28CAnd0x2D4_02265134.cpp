#include "paintsplash.h"

struct Owner02265134 {
    u8 _pad0x28C[0x28C];
    be<f32> mField0x28C;
    u8 _pad0x2D4[0x2D4 - 0x290];
    be<f32> mField0x2D4;
};

PAINTSPLASH_OFFSET(Owner02265134, mField0x28C, 0x28C);
PAINTSPLASH_OFFSET(Owner02265134, mField0x2D4, 0x2D4);

static f32 addFields0x28CAnd0x2D4_02265134(Owner02265134* self)
{
    PAINTSPLASH_FUNC(0x02265134, f32, self);
    return self->mField0x28C.get() + self->mField0x2D4.get();
}

VERIFY(0x02265134, addFields0x28CAnd0x2D4_02265134);
