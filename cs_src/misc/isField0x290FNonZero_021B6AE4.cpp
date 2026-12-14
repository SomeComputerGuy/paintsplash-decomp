#include "paintsplash.h"

struct Holder021B6AE4 {
    u8 _pad0x290F[0x290F];
    be<s8> mField0x290F;
};

PAINTSPLASH_OFFSET(Holder021B6AE4, mField0x290F, 0x290F);

static bool isField0x290FNonZero_021B6AE4(Holder021B6AE4* self)
{
    PAINTSPLASH_FUNC(0x021B6AE4, bool, self);
    return self->mField0x290F != 0;
}

VERIFY(0x021B6AE4, isField0x290FNonZero_021B6AE4);
