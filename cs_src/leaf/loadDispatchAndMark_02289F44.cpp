#include "paintsplash.h"

struct Target02289F44 {
    be<u8> mField0x0;
    be<u8> mField0x1;
    be<u8> mField0x2;
};

PAINTSPLASH_OFFSET(Target02289F44, mField0x0, 0);
PAINTSPLASH_OFFSET(Target02289F44, mField0x1, 1);
PAINTSPLASH_OFFSET(Target02289F44, mField0x2, 2);

static void loadDispatchAndMark_02289F44(u32 unused, u8* base, u8* value, Target02289F44* target)
{
    PAINTSPLASH_FUNC(0x02289F44, void, unused, base, value, target);
    u8* shiftedBase = gabi::at<u8>(gabi::ea(base) + 4u);
    u32 result;
    if (target->mField0x2.get() == 0u) {
        result = gabi::call<u32>(0x02289EE0, shiftedBase, value);
    } else {
        result = gabi::call<u32>(0x02289E68, shiftedBase, value, gabi::at<u8>(gabi::ea(target) + 4u));
    }
    target->mField0x1 = (u8)result, target->mField0x0 = 1u;
}

VERIFY(0x02289F44, loadDispatchAndMark_02289F44);
