#include "paintsplash.h"

struct Self021469A4 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Self021469A4, mField0x1, 0x1);

static void call021455BCIfField0x1NonZero_021469A4(Self021469A4* self)
{
    PAINTSPLASH_FUNC(0x021469A4, void, self);
    if (self->mField0x1 != 0) {
        gabi::call<void>(0x021455BC, self);
    }
}

VERIFY(0x021469A4, call021455BCIfField0x1NonZero_021469A4);
