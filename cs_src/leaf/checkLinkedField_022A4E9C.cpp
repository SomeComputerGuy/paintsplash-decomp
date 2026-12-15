#include "paintsplash.h"

struct Self022A4E9C {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    be<u8> mField0x10;
};

PAINTSPLASH_OFFSET(Self022A4E9C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self022A4E9C, mField0x10, 0x10);

static u32 checkLinkedField_022A4E9C(Self022A4E9C* self, u32 unusedArgR4)
{
    PAINTSPLASH_FUNC(0x022A4E9C, u32, self, unusedArgR4);
    if (self->mField0x10 == 0) {
        return 0;
    }
    u32 linked = self->mField0xC;
    if (linked == 0) {
        return 0;
    }
    if (gabi::call<u32>(0x022A6F30, linked) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x022A4E9C, checkLinkedField_022A4E9C);
