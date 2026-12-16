#include "paintsplash.h"

struct ZeroFieldsObj02676E38 {
    u8 _pad0x04[0x04];
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(ZeroFieldsObj02676E38, mField0x04, 0x04);
PAINTSPLASH_OFFSET(ZeroFieldsObj02676E38, mField0x08, 0x08);
PAINTSPLASH_OFFSET(ZeroFieldsObj02676E38, mField0x0C, 0x0C);

static void zeroFields02676E38(ZeroFieldsObj02676E38* self)
{
    PAINTSPLASH_FUNC(0x02676E38, void, self);
    u32 value = self->mField0x04;
    if (value != 0) {
        gabi::call<void>(0x0241406C, value);
    }
    self->mField0x04 = 0; self->mField0x08 = 0; self->mField0x0C = 0;
}

VERIFY(0x02676E38, zeroFields02676E38);
