#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Next02368198);

struct Owner02368198 {
    u8 _pad0x3C[0x3C];
    gptr<Next02368198> mField0x3C;
};

PAINTSPLASH_OFFSET(Owner02368198, mField0x3C, 0x3C);

static u32 forwardTo02368184IfField0x3CNonNull_02368198(Owner02368198* self)
{
    PAINTSPLASH_FUNC(0x02368198, u32, self);
    Next02368198* next = self->mField0x3C.get();
    if (!next)
        return 0;
    return gabi::call<u32>(0x02368184, next);
}

VERIFY(0x02368198, forwardTo02368184IfField0x3CNonNull_02368198);
