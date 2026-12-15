#include "paintsplash.h"

struct Self0212246C {
    u8 _pad0x04[0x04];
    be<u32> mWord0x04;
    u8 _pad0x08[0x04];
    be<u32> mWord0x0C;
    u8 _pad0x10[0x12A8];
    be<u32> mWord0x12B8;
};
PAINTSPLASH_OFFSET(Self0212246C, mWord0x04, 0x04);
PAINTSPLASH_OFFSET(Self0212246C, mWord0x0C, 0x0C);
PAINTSPLASH_OFFSET(Self0212246C, mWord0x12B8, 0x12B8);

static u32 allocateOrInitObjectAlt_0212246C(u32 self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0212246C, u32, self, arg4, arg5);
    u32 obj = self;
    if (obj == 0u) {
        obj = gabi::call<u32>(0x02413DAC, 0x12C0u);
        if (obj == 0u) return obj;
    }
    gabi::call<u32>(0x02122734, obj, arg4, arg5);
    Self0212246C* typed = gabi::at<Self0212246C>(obj);
    typed->mWord0x04 = 0x1001699Cu, typed->mWord0x0C = 0x100169DCu; gabi::call<u32>(0x021385D4, obj + 0x28u), typed->mWord0x12B8 = 0u;
    return obj;
}

VERIFY(0x0212246C, allocateOrInitObjectAlt_0212246C);
