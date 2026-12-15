#include "paintsplash.h"


struct Self025EFF88 {
    u8 _pad0x1B8[0x1B8];
    be<u32> mField0x1B8;
    be<u32> mField0x1BC;
};

PAINTSPLASH_OFFSET(Self025EFF88, mField0x1B8, 0x1B8);
PAINTSPLASH_OFFSET(Self025EFF88, mField0x1BC, 0x1BC);

static u32 checkMaskedField_025EFF88(Self025EFF88* self)
{
    PAINTSPLASH_FUNC(0x025EFF88, u32, self);
    u32 combined = self->mField0x1B8 | self->mField0x1BC;
    u32 leadingZeros = combined != 0 ? (u32)__builtin_clz(combined) : 32u;
    u32 rotated = (leadingZeros << 27) | (leadingZeros >> 5);
    if ((rotated & 0x07FFFFFFu) != 0) {
        return 0;
    }
    Self025EFF88* fieldPtr = gabi::at<Self025EFF88>(gabi::ea(self) + 0x1B8u);
    if (gabi::call<u32>(0x02414A40, fieldPtr) == 0) {
        return 0;
    }
    return gabi::call<u32>(0x02114D74, fieldPtr);
}

VERIFY(0x025EFF88, checkMaskedField_025EFF88);
