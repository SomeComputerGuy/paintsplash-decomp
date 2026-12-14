#include "paintsplash.h"

struct Pair02544888 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Pair02544888, mField0x4, 0x4);

static void clearFields0x0And0x4_02544888(Pair02544888* self)
{
    PAINTSPLASH_FUNC(0x02544888, void, self);
    if (self == nullptr) {
        return;
    }
    self->mField0x4 = self->mField0x0 = 0;
}

VERIFY(0x02544888, clearFields0x0And0x4_02544888);
