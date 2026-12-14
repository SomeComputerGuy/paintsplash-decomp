#include "paintsplash.h"

struct Owner0226527C {
    u8 _pad0x290[0x290];
    be<f32> mField0x290;
    u8 _pad0x2D8[0x2D8 - 0x294];
    be<f32> mField0x2D8;
};

PAINTSPLASH_OFFSET(Owner0226527C, mField0x290, 0x290);
PAINTSPLASH_OFFSET(Owner0226527C, mField0x2D8, 0x2D8);

static f32 addFields0x290And0x2D8_0226527C(Owner0226527C* self)
{
    PAINTSPLASH_FUNC(0x0226527C, f32, self);
    return self->mField0x290.get() + self->mField0x2D8.get();
}

VERIFY(0x0226527C, addFields0x290And0x2D8_0226527C);
