#include "paintsplash.h"

static u32 anyFloatEqualsThreshold_024C37B8()
{
    PAINTSPLASH_FUNC(0x024C37B8, u32);
    u32 count = gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x1Cu), result = 0, index = 0;
    if ((s32)count > 0) {
        f32 threshold = gabi::load<f32>(0x1005B934u);
        do {
            u32 entry = gabi::load<u32>(gabi::load<u32>(0x100B5F44u) + 0x1Cu);
            u32 returned = gabi::call<u32>(0x0219FF60, entry, index);
            if (gabi::load<f32>(returned + 0x14) == threshold) {
                result = 1;
            }
            count -= 1, index += 1;
        } while (count != 0);
    }
    u32 base = gabi::load<u32>(0x100B5F3Cu);
    u32 returned = gabi::call<u32>(0x0211CF98, base);
    gabi::store<u32>(returned + 0x14, 1);
    return result;
}

VERIFY(0x024C37B8, anyFloatEqualsThreshold_024C37B8);
