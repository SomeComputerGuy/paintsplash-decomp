#include "paintsplash.h"

struct Object026D2B20 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
    be<u32> mField0x3C;
    be<u32> mField0x40;
};

PAINTSPLASH_OFFSET(Object026D2B20, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Object026D2B20, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Object026D2B20, mField0x40, 0x40);

static void clearFields0x38To0x40_026D2B20(Object026D2B20* self)
{
    PAINTSPLASH_FUNC(0x026D2B20, void, self);
    self->mField0x38 = 0; self->mField0x3C = 0; self->mField0x40 = 0;
}

VERIFY(0x026D2B20, clearFields0x38To0x40_026D2B20);
