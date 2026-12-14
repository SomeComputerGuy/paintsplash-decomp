#include "paintsplash.h"

struct Object026036D0 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    be<f32> mField0x14;
};

PAINTSPLASH_OFFSET(Object026036D0, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object026036D0, mField0x14, 0x14);

static void setFields0x10And0x14_026036D0(Object026036D0* self, u32 fieldValue, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x026036D0, void, self, fieldValue, floatValue);
    self->mField0x10 = fieldValue; self->mField0x14 = floatValue;
    gabi::call<void>(0x02603340, self);
}

VERIFY(0x026036D0, setFields0x10And0x14_026036D0);
