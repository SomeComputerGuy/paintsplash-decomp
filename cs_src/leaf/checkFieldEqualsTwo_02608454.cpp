#include "paintsplash.h"

struct FieldCheckedObject02608454 {
    u8 _pad0x10[0x10];
    u8 _pad0x10C[0x10C - 0x10];
    be<s32> mField0x10C;
};

PAINTSPLASH_OFFSET(FieldCheckedObject02608454, mField0x10C, 0x10C);

static u8 checkFieldEqualsTwo_02608454(FieldCheckedObject02608454* self)
{
    PAINTSPLASH_FUNC(0x02608454, u8, self);
    if (self->mField0x10C != 2) {
        return 0;
    }
    u8* subObject = gabi::at<u8>(gabi::ea(self) + 0x10u);
    if (gabi::call<u32>(0x026320CC, subObject, 0u) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x02608454, checkFieldEqualsTwo_02608454);
