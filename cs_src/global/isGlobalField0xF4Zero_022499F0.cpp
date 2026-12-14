#include "paintsplash.h"

struct Inner022499F0 {
    u8 _pad0xF4[0xF4];
    be<u32> mField0xF4;
};

struct Global022499F0 {
    gptr<Inner022499F0> mPtr;
};

PAINTSPLASH_OFFSET(Inner022499F0, mField0xF4, 0xF4);

static bool isGlobalField0xF4Zero_022499F0()
{
    PAINTSPLASH_FUNC(0x022499F0, bool);
    return gabi::at<Global022499F0>(0x100B5F54u)->mPtr->mField0xF4 == 0;
}

VERIFY(0x022499F0, isGlobalField0xF4Zero_022499F0);
