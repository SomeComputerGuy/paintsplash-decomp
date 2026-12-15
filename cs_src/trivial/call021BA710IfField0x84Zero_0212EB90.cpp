#include "paintsplash.h"

struct Self0212EB90 {
    u8 _pad0x84[0x84];
    be<u32> mField0x84;
};

PAINTSPLASH_OFFSET(Self0212EB90, mField0x84, 0x84);

static u32 call021BA710IfField0x84Zero_0212EB90(Self0212EB90* self)
{
    PAINTSPLASH_FUNC(0x0212EB90, u32, self);
    u32 value = self->mField0x84;
    if (value != 0u) value = gabi::call<u32>(0x021BA710, value, 0u);
    return value;
}

VERIFY(0x0212EB90, call021BA710IfField0x84Zero_0212EB90);
