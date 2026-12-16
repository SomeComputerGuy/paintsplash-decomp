#include "paintsplash.h"

struct Target022C0824 {
    be<u32> mValues[15];
};

static void zeroOrAlloc022C0824(u32 argumentR3)
{
    PAINTSPLASH_FUNC(0x022C0824, void, argumentR3);
    u32 target = argumentR3;
    if (target == 0) {
        target = gabi::call<u32>(0x02413DAC, 0x3Cu);
        if (target == 0) return;
    }
    Target022C0824* fields = gabi::at<Target022C0824>(target);
    for (u32 index = 0; index < 15; index++)
        fields->mValues[index] = 0;
}

VERIFY(0x022C0824, zeroOrAlloc022C0824);
