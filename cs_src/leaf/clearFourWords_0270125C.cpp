#include "paintsplash.h"

struct FourWordObject0270125C {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(FourWordObject0270125C, mField0x00, 0x00);
PAINTSPLASH_OFFSET(FourWordObject0270125C, mField0x04, 0x04);
PAINTSPLASH_OFFSET(FourWordObject0270125C, mField0x08, 0x08);
PAINTSPLASH_OFFSET(FourWordObject0270125C, mField0x0C, 0x0C);

static void clearFourWords_0270125C(FourWordObject0270125C* self)
{
    PAINTSPLASH_FUNC(0x0270125C, void, self);
    self->mField0x00 = 0u; self->mField0x0C = 0u; self->mField0x04 = 0u; self->mField0x08 = 0u;
}

VERIFY(0x0270125C, clearFourWords_0270125C);
