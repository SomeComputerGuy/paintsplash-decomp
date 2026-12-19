#pragma once
#include "paintsplash.h"

struct Class_022C59BC {
    u8 _pad0x0[0xB8C];
    be<u32> mPreviousFirst0xB8C;
    be<u32> mPreviousSecond0xB90;
    be<u32> mFirstValue0xB94;
    be<u32> mSecondValue0xB98;
    u8 _pad0xB9C[0x4];
    be<u32> mThirdValue0xBA0;
    be<u32> mFourthValue0xBA4;
};

PAINTSPLASH_OFFSET(Class_022C59BC, mPreviousFirst0xB8C, 0xB8C);
PAINTSPLASH_OFFSET(Class_022C59BC, mPreviousSecond0xB90, 0xB90);
PAINTSPLASH_OFFSET(Class_022C59BC, mFirstValue0xB94, 0xB94);
PAINTSPLASH_OFFSET(Class_022C59BC, mSecondValue0xB98, 0xB98);
PAINTSPLASH_OFFSET(Class_022C59BC, mThirdValue0xBA0, 0xBA0);
PAINTSPLASH_OFFSET(Class_022C59BC, mFourthValue0xBA4, 0xBA4);
