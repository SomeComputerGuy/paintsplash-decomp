#include "paintsplash.h"

struct Other02701438 {
    u8 _pad0x23C[0x23C];
    be<u32> mField0x23C;
};

struct Owner02701438 {
    u8 _pad0x218[0x218];
    be<u32> mField0x218;
};

PAINTSPLASH_OFFSET(Other02701438, mField0x23C, 0x23C);
PAINTSPLASH_OFFSET(Owner02701438, mField0x218, 0x218);

static void linkField0x23C_02701438(Owner02701438* self, Other02701438* other)
{
    PAINTSPLASH_FUNC(0x02701438, void, self, other);
    other->mField0x23C = self->mField0x218.get();
    self->mField0x218 = gabi::ea(other);
}

VERIFY(0x02701438, linkField0x23C_02701438);
