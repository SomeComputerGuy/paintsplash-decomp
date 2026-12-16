#include "paintsplash.h"

struct Object0270AB90 {
    be<u32> mField0x00;
    u8 _pad0x04[4];
    be<u32> mField0x08;
    u8 _pad0x0C[0x4C];
    be<u32> mField0x58;
    u8 _pad0x5C[4];
    be<u32> mField0x60;
    be<u32> mField0x64;
};

PAINTSPLASH_OFFSET(Object0270AB90, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Object0270AB90, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Object0270AB90, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Object0270AB90, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Object0270AB90, mField0x64, 0x64);

static u32 initFieldsIfHelperReturnsZero_0270AB90(Object0270AB90* self)
{
    PAINTSPLASH_FUNC(0x0270AB90, u32, self);
    u32 result = gabi::call<u32>(0x0270BDC0, &self->mField0x08);
    if (result == 0) {
        self->mField0x58 = 0, self->mField0x00 = 2, self->mField0x64 = 0, self->mField0x60 = 0;
    }
    return result;
}

VERIFY(0x0270AB90, initFieldsIfHelperReturnsZero_0270AB90);
