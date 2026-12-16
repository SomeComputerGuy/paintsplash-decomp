#include "paintsplash.h"

struct ZeroFieldsObj0265111C {
    u8 _pad0x04[0x04];
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(ZeroFieldsObj0265111C, mField0x04, 0x04);
PAINTSPLASH_OFFSET(ZeroFieldsObj0265111C, mField0x08, 0x08);
PAINTSPLASH_OFFSET(ZeroFieldsObj0265111C, mField0x0C, 0x0C);

static void zeroFields0265111C(ZeroFieldsObj0265111C* self)
{
    PAINTSPLASH_FUNC(0x0265111C, void, self);
    u32 value = self->mField0x04;
    if (value != 0) {
        gabi::call<void>(0x0241406C, value);
    }
    self->mField0x04 = 0; self->mField0x08 = 0; self->mField0x0C = 0;
}

VERIFY(0x0265111C, zeroFields0265111C);
