#include "paintsplash.h"

static void processFloatArgs024B37DC(f32 value0, f32 value1, f32 value2, f32 value3, f32 value4, f32 value5)
{
    PAINTSPLASH_FUNC(0x024B37DC, void, value0, value1, value2, value3, value4, value5);
    u32 entry = *gabi::at<be<u32>>(0x100B5F40u);
    u32 inner = *gabi::at<be<u32>>(entry + 0x7Cu);
    u32 target = *gabi::at<be<u32>>(inner + 0x24u);
    if (target == 0u)
        return;
    u32 found = gabi::call<u32>(0x02375E90, target, 0x10058AACu);
    if (found == 0u)
        return;
    gabi::call<void>(0x0236F714, found, value0, value1, value2, value3, value4, value5);
}

VERIFY(0x024B37DC, processFloatArgs024B37DC);
