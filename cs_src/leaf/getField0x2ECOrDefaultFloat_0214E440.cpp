#include "paintsplash.h"

struct Object0214E440 {
    u8 _pad0x2EC[0x2EC];
    be<u32> mField0x2EC;
};

PAINTSPLASH_OFFSET(Object0214E440, mField0x2EC, 0x2EC);

static f32 getField0x2ECOrDefaultFloat_0214E440(Object0214E440* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x0214E440, f32, self, arg4);
    u32 field = self->mField0x2EC;
    if (field != 0) return gabi::call<f32>(0x022642B8, field, arg4);
    return gabi::load<f32>(0x1001A734u);
}

VERIFY(0x0214E440, getField0x2ECOrDefaultFloat_0214E440);
