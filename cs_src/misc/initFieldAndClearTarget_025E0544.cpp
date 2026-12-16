#include "paintsplash.h"

struct TargetObject025E0544 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Object025E0544 {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(Object025E0544, mField0x34, 0x34);

static u32 initFieldAndClearTarget_025E0544(u32 self)
{
    PAINTSPLASH_FUNC(0x025E0544, u32, self);
    gabi::at<Object025E0544>(self)->mField0x34 = 0x10089E90u;
    u32 targetAddress = self + 0x18u;
    TargetObject025E0544* target;
    if (targetAddress != 0u) {
        target = gabi::at<TargetObject025E0544>(targetAddress);
    } else {
        target = gabi::call<TargetObject025E0544*>(0x02413DACu, 8u);
        if (target == nullptr)
            return self;
    }
    target->mField0x0 = target->mField0x4 = 0u;
    return self;
}

VERIFY(0x025E0544, initFieldAndClearTarget_025E0544);
