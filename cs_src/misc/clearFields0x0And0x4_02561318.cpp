#include "paintsplash.h"

struct Pair02561318 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Pair02561318, mField0x4, 0x4);

static void clearFields0x0And0x4_02561318(Pair02561318* self)
{
    PAINTSPLASH_FUNC(0x02561318, void, self);
    if (self == nullptr) {
        return;
    }
    self->mField0x4 = self->mField0x0 = 0;
}

VERIFY(0x02561318, clearFields0x0And0x4_02561318);
