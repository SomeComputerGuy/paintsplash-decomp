#include "paintsplash.h"

struct Object025A8A38 {
    u8 _pad0x118[0x118];
    be<u8> mField0x118;
    be<u8> mField0x119;
};

PAINTSPLASH_OFFSET(Object025A8A38, mField0x118, 0x118);
PAINTSPLASH_OFFSET(Object025A8A38, mField0x119, 0x119);

static void setField0x118ToOneAndClearField0x119_025A8A38(Object025A8A38* self)
{
    PAINTSPLASH_FUNC(0x025A8A38, void, self);
    (self->mField0x118 = 1, self->mField0x119 = 0);
}

VERIFY(0x025A8A38, setField0x118ToOneAndClearField0x119_025A8A38);
