#include "paintsplash.h"

struct Target0228949C {
    be<u8> mField0x0;
    be<u8> mField0x1;
    be<u8> mField0x2;
};

PAINTSPLASH_OFFSET(Target0228949C, mField0x0, 0);
PAINTSPLASH_OFFSET(Target0228949C, mField0x1, 1);
PAINTSPLASH_OFFSET(Target0228949C, mField0x2, 2);

static void loadDispatchAndMark_0228949C(u32 unused, u8* base, u8* value, Target0228949C* target)
{
    PAINTSPLASH_FUNC(0x0228949C, void, unused, base, value, target);
    u8* shiftedBase = gabi::at<u8>(gabi::ea(base) + 4u);
    u32 result;
    if (target->mField0x2.get() == 0u) {
        result = gabi::call<u32>(0x02289438, shiftedBase, value);
    } else {
        result = gabi::call<u32>(0x022893C0, shiftedBase, value, gabi::at<u8>(gabi::ea(target) + 4u));
    }
    target->mField0x1 = (u8)result, target->mField0x0 = 1u;
}

VERIFY(0x0228949C, loadDispatchAndMark_0228949C);
