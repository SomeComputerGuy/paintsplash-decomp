#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self02592B80);

struct LockedField02592B80 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedField02592B80, mField0x14, 0x14);

static u32 lockedGlobalObject02592B80()
{
    return gabi::load<u32>(0x100B5F3C);
}

static u32 callWithGlobalObject_02592B80(Self02592B80* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02592B80, u32, self, value);
    u32 lockedObject = lockedGlobalObject02592B80();
    u32 lockedField = gabi::call<u32>(0x0211CF98, lockedObject);
    gabi::at<LockedField02592B80>(lockedField)->mField0x14 = 1;
    u32 globalObject = gabi::call<u32>(0x0265E8E0);
    return gabi::call<u32>(0x0265B604, globalObject, gabi::ea(self), value);
}

VERIFY(0x02592B80, callWithGlobalObject_02592B80);
