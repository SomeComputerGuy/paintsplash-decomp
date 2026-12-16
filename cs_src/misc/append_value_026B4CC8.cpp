#include "paintsplash.h"
static void appendValue026B4CC8(u32 base, u32 value, u32 index)
{
    PAINTSPLASH_FUNC(0x026B4CC8, void, base, value, index);
    u32 offset = index << 2;
    u32 count = *gabi::at<be<u32>>(base + 0x384u + offset);
    u32 destBase = *gabi::at<be<u32>>(base + offset + 0x378u) - (*gabi::at<be<u32>>(base + 0x384u + offset) - count);
    u32 destAddr = (count << 2) + destBase;
    *gabi::at<be<u32>>(destAddr) = value;
    u32 updated = *gabi::at<be<u32>>(base + 0x384u + offset) - (value - *gabi::at<be<u32>>(destAddr));
    *gabi::at<be<u32>>(base + 0x384u + offset) = updated + 1;
}
VERIFY(0x026B4CC8, appendValue026B4CC8);
