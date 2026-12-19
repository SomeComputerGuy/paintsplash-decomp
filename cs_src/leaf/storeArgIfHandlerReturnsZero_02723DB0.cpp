#include "paintsplash.h"
#include "Class_027201E4.h"

static s32 storeArgIfHandlerReturnsZero_02723DB0(Class_027201E4* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02723DB0, s32, self, arg);
    s32 result = gabi::call<s32>(0x02723BB4, self, arg);
    if (result == 0) {
        self->field_0x18 = arg;
        return 0;
    }
    return result;
}

VERIFY(0x02723DB0, storeArgIfHandlerReturnsZero_02723DB0);
