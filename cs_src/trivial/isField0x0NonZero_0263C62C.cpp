#include "paintsplash.h"

struct Holder0263C62C {
    be<u32> mField0x0;
};

static bool isField0x0NonZero_0263C62C(Holder0263C62C* self)
{
    PAINTSPLASH_FUNC(0x0263C62C, bool, self);
    return self->mField0x0 != 0;
}

VERIFY(0x0263C62C, isField0x0NonZero_0263C62C);
