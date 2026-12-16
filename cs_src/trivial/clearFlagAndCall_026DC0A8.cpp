#include "paintsplash.h"

struct Self026DC0A8 {
    u8 _pad0x2E7[0x2E7];
    be<u8> mField0x2E7;
    u8 mField0x2E8;
};

PAINTSPLASH_OFFSET(Self026DC0A8, mField0x2E7, 0x2E7);
PAINTSPLASH_OFFSET(Self026DC0A8, mField0x2E8, 0x2E8);

static void clearFlagAndCall_026DC0A8(u32 self)
{
    PAINTSPLASH_FUNC(0x026DC0A8, void, self);
    Self026DC0A8* held = gabi::at<Self026DC0A8>(self);
    if (held->mField0x2E7 != 0u) {
        gabi::call<u32>(0x0269660C, 0x10175CACu, self + 0x2E8u);
        held->mField0x2E7 = 0u;
    }
}

VERIFY(0x026DC0A8, clearFlagAndCall_026DC0A8);
