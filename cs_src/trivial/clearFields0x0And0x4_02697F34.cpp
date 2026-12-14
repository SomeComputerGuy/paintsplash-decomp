#include "paintsplash.h"

struct Pair02697F34 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Pair02697F34, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Pair02697F34, mField0x4, 0x4);

static void clearFields0x0And0x4_02697F34(Pair02697F34* self)
{
    PAINTSPLASH_FUNC(0x02697F34, void, self);
    self->mField0x0 = self->mField0x4 = 0u;
}

VERIFY(0x02697F34, clearFields0x0And0x4_02697F34);
