#include "paintsplash.h"
static u32 tableValue02651D54(s32 index)
{
    PAINTSPLASH_FUNC(0x02651D54, u32, index);
    if (index < 0) return 0;
    if ((u32)index >= 0x3u) return 0;
    return *gabi::at<be<u32>>(0x100B61C8u + ((u32)index << 2));
}
VERIFY(0x02651D54, tableValue02651D54);
