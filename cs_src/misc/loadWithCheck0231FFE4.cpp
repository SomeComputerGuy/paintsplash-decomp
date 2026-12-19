#include "paintsplash.h"
#include "Class_022812D4.h"

static u32 loadWithCheck0231FFE4(Class_022812D4* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0231FFE4, u32, self, arg);
    u32 result = 0;
    if ((self->mFlags0x980.get() & 1u) != 0) {
        if (gabi::call<s32>(0x02337BA0, reinterpret_cast<u8*>(self) + 0xD18) == 1 &&
            gabi::call<s32>(0x0231FEDC, self) != 0 &&
            gabi::call<s32>(0x0231FD88, self, arg) != 0)
            result = 1;
    }
    return result;
}

VERIFY(0x0231FFE4, loadWithCheck0231FFE4);
