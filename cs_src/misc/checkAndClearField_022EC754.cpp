#include "paintsplash.h"
#include "Class_10034514.h"

static u32 checkAndClearField022EC754(Class_10034514* self)
{
    PAINTSPLASH_FUNC(0x022EC754, u32, self);
    gabi::call<void>(0x022EC730, self);
    u32 second = gabi::call<u32>(0x02251378, gabi::ea(self) + 0xCu);
    u32 result = gabi::call<u32>(0x025DDDF4, second);
    if ((s32)result != 1) {
        self->field_0x9D = 0;
    }
    return result;
}

VERIFY(0x022EC754, checkAndClearField022EC754);
