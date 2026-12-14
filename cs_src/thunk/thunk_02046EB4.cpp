#include "paintsplash.h"

struct FieldHolder02046EB4 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(FieldHolder02046EB4, mField0x4, 0x4);

static u32 offsetTail_02046EB4(FieldHolder02046EB4* self, u32 second)
{
    PAINTSPLASH_FUNC(0x02046EB4, u32, self, second);
    u32 field = self->mField0x4;
    return gabi::call<u32>(0x020A782C, second + 0x20u, field);
}

VERIFY(0x02046EB4, offsetTail_02046EB4);
