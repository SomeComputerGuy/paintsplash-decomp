#include "paintsplash.h"

struct Owner025A8A28 {
    u8 _pad0x118[0x118];
    be<u8> mField0x118;
    be<u8> mField0x119;
};

PAINTSPLASH_OFFSET(Owner025A8A28, mField0x118, 0x118);
PAINTSPLASH_OFFSET(Owner025A8A28, mField0x119, 0x119);

static void setFields0x118And0x119ToZero_025A8A28(Owner025A8A28* self)
{
    PAINTSPLASH_FUNC(0x025A8A28, void, self);
    self->mField0x118 = 0; self->mField0x119 = 0;
}

VERIFY(0x025A8A28, setFields0x118And0x119ToZero_025A8A28);
