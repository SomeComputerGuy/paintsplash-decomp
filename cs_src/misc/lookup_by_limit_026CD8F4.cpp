#include "paintsplash.h"
static u32 lookupByLimit026CD8F4(u32 base, u32 index, u32 limit)
{
    PAINTSPLASH_FUNC(0x026CD8F4, u32, base, index, limit);
    u32 element = *gabi::at<be<u32>>(base + 0x14u) + index * 0x34u;
    u32 field = *gabi::at<be<u32>>(element + 0x28u);
    if (field > limit) {
        u32 table = *gabi::at<be<u32>>(element + 0x24u);
        return *gabi::at<be<u32>>(table + (limit << 2));
    }
    return 0;
}
VERIFY(0x026CD8F4, lookupByLimit026CD8F4);
