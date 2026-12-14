#include "paintsplash.h"

struct Obj02345248 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Obj02345248, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Obj02345248, mField0x4, 0x4);

static void clearFields0x0And0x4_02345248(Obj02345248* self)
{
    PAINTSPLASH_FUNC(0x02345248, void, self);
    (self->mField0x0 = 0u, self->mField0x4 = 0u);
}

VERIFY(0x02345248, clearFields0x0And0x4_02345248);
