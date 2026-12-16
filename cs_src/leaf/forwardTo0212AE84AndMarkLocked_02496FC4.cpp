#include "paintsplash.h"

struct LockedObject02496FC4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedObject02496FC4, mField0x14, 0x14);

static void forwardTo0212AE84AndMarkLocked_02496FC4(u32 arg, f32 floatArg1, f32 floatArg2, f32 floatArg3, f32 floatArg4, f32 floatArg5, f32 floatArg6, f32 floatArg7, f32 floatArg8)
{
    PAINTSPLASH_FUNC(0x02496FC4, void, arg, floatArg1, floatArg2, floatArg3, floatArg4, floatArg5, floatArg6, floatArg7, floatArg8);
    u32 globalObject = gabi::load<u32>(0x100B5F40u);
    gabi::call<void>(0x0212AE84, gabi::load<u32>(globalObject + 0x7Cu), 0u, arg, floatArg1, floatArg2, floatArg3, floatArg4, floatArg5, floatArg6, floatArg7, floatArg8);
    u32 lockedObject = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<LockedObject02496FC4>(lockedObject)->mField0x14 = 1u;
}

VERIFY(0x02496FC4, forwardTo0212AE84AndMarkLocked_02496FC4);
