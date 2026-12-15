#include "paintsplash.h"

struct Global023D54A0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Global023D54A0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Global023D54A0, mField0x4, 0x4);

static u32 setGlobal1012B4B4To1IfZero_023D54A0()
{
    PAINTSPLASH_FUNC(0x023D54A0, u32);
    Global023D54A0* global = gabi::at<Global023D54A0>(0x1012B4B4u);
    if (global->mField0x0 == 0) {
        global->mField0x0 = 1u;
        gabi::call<void>(0x02412808, 0x1012B4B8u);
    }
    return 0x1012B4B8u;
}

VERIFY(0x023D54A0, setGlobal1012B4B4To1IfZero_023D54A0);
