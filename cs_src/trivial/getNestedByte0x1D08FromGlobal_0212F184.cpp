#include "paintsplash.h"

struct Inner0212F184 {
    u8 _pad0x1D08[0x1D08];
    be<u8> mField0x1D08;
};

struct GlobalPtr0212F184 {
    gptr<Inner0212F184> mField0x0;
};

PAINTSPLASH_OFFSET(Inner0212F184, mField0x1D08, 0x1D08);
PAINTSPLASH_OFFSET(GlobalPtr0212F184, mField0x0, 0x0);

static u8 getNestedByte0x1D08FromGlobal_0212F184()
{
    PAINTSPLASH_FUNC(0x0212F184, u8);
    return gabi::at<GlobalPtr0212F184>(0x100B5F44u)->mField0x0->mField0x1D08;
}

VERIFY(0x0212F184, getNestedByte0x1D08FromGlobal_0212F184);
