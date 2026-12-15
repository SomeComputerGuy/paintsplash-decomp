#include "paintsplash.h"

struct Holder021AE834 {
    u8 _pad0x33E4[0x33E4];
    be<u8> mFlag0x33E4;
};

PAINTSPLASH_OFFSET(Holder021AE834, mFlag0x33E4, 0x33E4);

static u32 fieldOrGlobal021AE834(Holder021AE834* self)
{
    PAINTSPLASH_FUNC(0x021AE834, u32, self);
    if (self->mFlag0x33E4 == 0) {
        return 0x10020C80u;
    }
    return gabi::ea(self) + 0x33E4u;
}

VERIFY(0x021AE834, fieldOrGlobal021AE834);
