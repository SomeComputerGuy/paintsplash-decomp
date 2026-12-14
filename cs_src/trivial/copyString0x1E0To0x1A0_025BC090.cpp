#include "paintsplash.h"

struct Holder025BC090 {
    u8 _pad0x1E0[0x1E0];
    char mField0x1E0;
};

PAINTSPLASH_OFFSET(Holder025BC090, mField0x1E0, 0x1E0);

static void copyString0x1E0To0x1A0_025BC090(Holder025BC090* self)
{
    PAINTSPLASH_FUNC(0x025BC090, void, self);
    gabi::call<void>(0x02746684, gabi::at<char>(gabi::ea(self) + 0x1A0u), &self->mField0x1E0);
}

VERIFY(0x025BC090, copyString0x1E0To0x1A0_025BC090);
