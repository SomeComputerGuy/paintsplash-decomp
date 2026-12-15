#include "paintsplash.h"

struct ChannelList0209C1F4 {
    u8 _pad0x14[0x14];
    be<u32> mArray;
    be<u32> mCount;
};

PAINTSPLASH_OFFSET(ChannelList0209C1F4, mArray, 0x14);
PAINTSPLASH_OFFSET(ChannelList0209C1F4, mCount, 0x18);

static u32 scanChannels_0209C1F4(ChannelList0209C1F4* self, u32 param)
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
