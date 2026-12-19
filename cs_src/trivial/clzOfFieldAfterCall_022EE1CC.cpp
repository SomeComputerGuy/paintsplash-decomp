#include "paintsplash.h"
#include "Class_022EE1CC.h"

struct Mid022EE1CC {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Mid022EE1CC, mField0x20, 0x20);

static u32 clzOfFieldAfterCall022EE1CC(Class_022EE1CC* self)
{
    PAINTSPLASH_FUNC(0x022EE1CC, u32, self);
    Mid022EE1CC* mid = gabi::call<Mid022EE1CC*>(0x02260974, (u32)self->field_0x0);
    u32 raw = (u32)mid->mField0x20 ^ 7u;
    u32 leading = raw != 0 ? (u32)__builtin_clz(raw) : 32u;
    return ((leading << 27) | (leading >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x022EE1CC, clzOfFieldAfterCall022EE1CC);
