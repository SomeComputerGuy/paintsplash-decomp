#include "paintsplash.h"
static u32 tableValue026434B0(s32 index)
{
    PAINTSPLASH_FUNC(0x026434B0, u32, index);
    if (index < 0 || (u32)index >= 0x21u) return 0;
    return *gabi::at<be<u32>>(0x100B60C0u + ((u32)index << 2));
}
VERIFY(0x026434B0, tableValue026434B0);
