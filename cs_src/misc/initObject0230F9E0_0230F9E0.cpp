#include "paintsplash.h"

struct Owner0230F9E0 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Owner0230F9E0, mField0xC, 0xC);

static void initObject0230F9E0(Owner0230F9E0* self)
{
    PAINTSPLASH_FUNC(0x0230F9E0, void, self);
    gabi::call<void>(0x022FC600, gabi::call<u32>(0x02306A78, self));
    u32 result = gabi::call<u32>(0x02306A78, self);
    gabi::call<void>(0x02301ED0, result, 0xFu, 0u);
    self->mField0xC = 3;
}

VERIFY(0x0230F9E0, initObject0230F9E0);
