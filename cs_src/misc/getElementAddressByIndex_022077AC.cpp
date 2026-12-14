#include "paintsplash.h"

static u32 getElementAddressByIndex_022077AC(u32 index)
{
    PAINTSPLASH_FUNC(0x022077AC, u32, index);
    return *gabi::at<be<u32>>(0x100D7AC4u) + index * 12u;
}

VERIFY(0x022077AC, getElementAddressByIndex_022077AC);
