#include "paintsplash.h"

struct Holder025BC084 {
    u8 _pad0x1A0[0x1A0];
    char mField0x1A0;
};

PAINTSPLASH_OFFSET(Holder025BC084, mField0x1A0, 0x1A0);

static void copyString0x1A0To0x1E0_025BC084(Holder025BC084* self)
{
    PAINTSPLASH_FUNC(0x025BC084, void, self);
    gabi::call<void>(0x02746684, gabi::at<char>(gabi::ea(self) + 0x1E0u), &self->mField0x1A0);
}

VERIFY(0x025BC084, copyString0x1A0To0x1E0_025BC084);
