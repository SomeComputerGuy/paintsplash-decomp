#include "paintsplash.h"

struct Owner0226526C {
    u8 _pad0x288[0x288];
    be<f32> mField0x288;
    u8 _pad0x2D0[0x2D0 - 0x28C];
    be<f32> mField0x2D0;
};

PAINTSPLASH_OFFSET(Owner0226526C, mField0x288, 0x288);
PAINTSPLASH_OFFSET(Owner0226526C, mField0x2D0, 0x2D0);

static f32 addFields0x288And0x2D0_0226526C(Owner0226526C* self)
{
    PAINTSPLASH_FUNC(0x0226526C, f32, self);
    return self->mField0x288.get() + self->mField0x2D0.get();
}

VERIFY(0x0226526C, addFields0x288And0x2D0_0226526C);
