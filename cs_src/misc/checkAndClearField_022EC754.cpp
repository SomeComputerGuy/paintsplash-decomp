#include "paintsplash.h"

struct Object022EC754 {
    u8 _pad0x9D[0x9D];
    be<u8> mField0x9D;
};

PAINTSPLASH_OFFSET(Object022EC754, mField0x9D, 0x9D);

static u32 checkAndClearField022EC754(Object022EC754* self)
{
    PAINTSPLASH_FUNC(0x022EC754, u32, self);
    gabi::call<void>(0x022EC730, self);
    u32 second = gabi::call<u32>(0x02251378, gabi::ea(self) + 0xCu);
    u32 result = gabi::call<u32>(0x025DDDF4, second);
    if ((s32)result != 1) {
        self->mField0x9D = 0;
    }
    return result;
}

VERIFY(0x022EC754, checkAndClearField022EC754);
