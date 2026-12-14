#include "paintsplash.h"

struct Owner021DEA64 {
    u8 _pad0x118[0x118];
    be<u32> mField0x118;
    be<u32> mField0x11C;
    be<u32> mField0x120;
    be<u32> mField0x124;
    be<u32> mField0x128;
    be<u32> mField0x12C;
};

PAINTSPLASH_OFFSET(Owner021DEA64, mField0x118, 0x118);
PAINTSPLASH_OFFSET(Owner021DEA64, mField0x11C, 0x11C);
PAINTSPLASH_OFFSET(Owner021DEA64, mField0x120, 0x120);
PAINTSPLASH_OFFSET(Owner021DEA64, mField0x124, 0x124);
PAINTSPLASH_OFFSET(Owner021DEA64, mField0x128, 0x128);
PAINTSPLASH_OFFSET(Owner021DEA64, mField0x12C, 0x12C);
PAINTSPLASH_SIZE(Owner021DEA64, 0x130);

static void shuffleFieldsAndCall021DE844_021DEA64(Owner021DEA64* self)
{
    PAINTSPLASH_FUNC(0x021DEA64, void, self);
    self->mField0x12C = self->mField0x120; self->mField0x124 = self->mField0x118; self->mField0x128 = self->mField0x11C;
    gabi::call<void>(0x021DE844, self);
}

VERIFY(0x021DEA64, shuffleFieldsAndCall021DE844_021DEA64);
