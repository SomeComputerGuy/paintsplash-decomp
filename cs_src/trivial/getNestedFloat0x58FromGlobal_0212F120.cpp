#include "paintsplash.h"

struct Inner0212F120 {
    u8 _pad0x58[0x58];
    be<f32> mField0x58;
};

struct GlobalPtr0212F120 {
    gptr<Inner0212F120> mField0x0;
};

PAINTSPLASH_OFFSET(Inner0212F120, mField0x58, 0x58);
PAINTSPLASH_OFFSET(GlobalPtr0212F120, mField0x0, 0x0);

static f32 getNestedFloat0x58FromGlobal_0212F120()
{
    PAINTSPLASH_FUNC(0x0212F120, f32);
    return gabi::at<GlobalPtr0212F120>(0x100B5F30u)->mField0x0->mField0x58;
}

VERIFY(0x0212F120, getNestedFloat0x58FromGlobal_0212F120);
