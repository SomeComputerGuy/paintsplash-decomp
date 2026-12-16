#include "paintsplash.h"
static u32 callTableFunction0264FF74(u32 base, u32 index)
{
    PAINTSPLASH_FUNC(0x0264FF74, u32, base, index);
    u32 element = *gabi::at<be<u32>>(base + (index << 2) + 0x554u);
    return element == 0 ? 0 : gabi::call_ptr<u32>(*gabi::at<be<u32>>(*gabi::at<be<u32>>(element) + 0x34u), element);
}
VERIFY(0x0264FF74, callTableFunction0264FF74);
