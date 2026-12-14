#include "paintsplash.h"

struct Object02250414 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Object02250414, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object02250414, mField0x4, 0x4);

static void clearFields0x0And0x4_02250414(Object02250414* self)
{
    PAINTSPLASH_FUNC(0x02250414, void, self);
    self->mField0x0 = self->mField0x4 = 0;
}

VERIFY(0x02250414, clearFields0x0And0x4_02250414);
