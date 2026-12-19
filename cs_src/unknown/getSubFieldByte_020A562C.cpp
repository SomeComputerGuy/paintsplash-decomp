#include "paintsplash.h"
#include "Class_020A562C.h"

struct Sub020A562C {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Sub020A562C, mField0xC, 0xC);

static u32 getSubFieldByte_020A562C(Class_020A562C* self)
{
    PAINTSPLASH_FUNC(0x020A562C, u32, self);
    if ((s32)self->field_0x10.get() != 0) {
        return 0;
    }
    Sub020A562C* sub = gabi::at<Sub020A562C>(self->field_0x78.get() + 0x3Cu);
    if (gabi::call<u32>(0x020A7280, sub) != 0) {
        return 0;
    }
    if ((sub->mField0xC.get() & 0x80000000u) == 0) {
        return self->field_0x158.get();
    }
    return 0;
}

VERIFY(0x020A562C, getSubFieldByte_020A562C);
