#include "paintsplash.h"
#include "Class_0209C1F4.h"

static u32 scanChannels_0209C1F4(Class_0209C1F4* self, u32 param)
{
    PAINTSPLASH_FUNC(0x0209C1F4, u32, self, param);
    u32 count = self->mCount;
    for (u32 index = 0; index < count; ++index) {
        u32 element = gabi::at<be<u32>>(self->mArray)[index];
        u32 result = gabi::call<u32>(0x020FB518, element + 4, param);
        if ((s32)result != 0)
            return gabi::at<be<u32>>(self->mArray)[index];
        count = self->mCount;
    }
    return 0;
}

VERIFY(0x0209C1F4, scanChannels_0209C1F4);
