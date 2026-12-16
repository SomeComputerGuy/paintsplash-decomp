#include "paintsplash.h"

struct Target022D964C {
    be<u32> mValues[6];
};

static void zeroOrAlloc022D964C(u32 argumentR3)
{
    PAINTSPLASH_FUNC(0x022D964C, void, argumentR3);
    u32 target = argumentR3;
    if (target == 0) {
        target = gabi::call<u32>(0x02413DAC, 0x18u);
        if (target == 0) return;
    }
    Target022D964C* fields = gabi::at<Target022D964C>(target);
    for (u32 index = 0; index < 6; index++)
        fields->mValues[index] = 0;
}

VERIFY(0x022D964C, zeroOrAlloc022D964C);
