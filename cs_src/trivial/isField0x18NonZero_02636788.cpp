#include "paintsplash.h"

struct Holder02636788 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Holder02636788, mField0x18, 0x18);

static bool isField0x18NonZero_02636788(Holder02636788* self)
{
    PAINTSPLASH_FUNC(0x02636788, bool, self);
    return self->mField0x18 != 0;
}

VERIFY(0x02636788, isField0x18NonZero_02636788);
