#include "paintsplash.h"

struct Clearable021FFCB8 {
    u8 _pad0x00[0x04];
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Clearable021FFCB8, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Clearable021FFCB8, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Clearable021FFCB8, mField0x0C, 0x0C);

static u32 clearFields_021FFCB8(Clearable021FFCB8* self)
{
    PAINTSPLASH_FUNC(0x021FFCB8, u32, self);
    u32 result = self->mField0x04;
    if (result != 0) {
        result = gabi::call<u32>(0x0241406Cu, result);
    }
    self->mField0x04 = 0;
    self->mField0x08 = self->mField0x04;
    self->mField0x0C = self->mField0x08;
    return result;
}

VERIFY(0x021FFCB8, clearFields_021FFCB8);
