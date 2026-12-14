#include "paintsplash.h"

struct Object026A394C {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Object026A394C, mField0x20, 0x20);

static u32 addField0x20AndShifted_026A394C(Object026A394C* self, u32 base, u32 value)
{
    PAINTSPLASH_FUNC(0x026A394C, u32, self, base, value);
    return base + self->mField0x20 + ((value << 4) & 0xFFFFFFF0u);
}

VERIFY(0x026A394C, addField0x20AndShifted_026A394C);
