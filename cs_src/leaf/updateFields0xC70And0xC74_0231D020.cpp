#include "paintsplash.h"

struct Object0231D020 {
    u8 _pad0x520[0x520];
    be<u32> mField0x520;
    u8 _pad0x74C[0xC70 - 0x524];
    be<u32> mField0xC70;
    be<u32> mField0xC74;
};

PAINTSPLASH_OFFSET(Object0231D020, mField0x520, 0x520);
PAINTSPLASH_OFFSET(Object0231D020, mField0xC70, 0xC70);
PAINTSPLASH_OFFSET(Object0231D020, mField0xC74, 0xC74);

static void updateFields0xC70And0xC74_0231D020(Object0231D020* self)
{
    PAINTSPLASH_FUNC(0x0231D020, void, self);
    u32 field0xC74 = self->mField0xC74, field0x520 = self->mField0x520;
    self->mField0xC70 = field0xC74, self->mField0xC74 = field0x520;
}

VERIFY(0x0231D020, updateFields0xC70And0xC74_0231D020);
