#include "paintsplash.h"

struct LockedObject02496DF4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedObject02496DF4, mField0x14, 0x14);

static void forwardTo0212A974AndMarkLocked_02496DF4(u32 arg, f32 floatArg1, f32 floatArg2)
{
    PAINTSPLASH_FUNC(0x02496DF4, void, arg, floatArg1, floatArg2);
    u32 globalObject = gabi::load<u32>(0x100B5F40u);
    gabi::call<void>(0x0212A974, gabi::load<u32>(globalObject + 0x7Cu), 0u, arg, floatArg1, floatArg2);
    u32 lockedObject = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<LockedObject02496DF4>(lockedObject)->mField0x14 = 1u;
}

VERIFY(0x02496DF4, forwardTo0212A974AndMarkLocked_02496DF4);
