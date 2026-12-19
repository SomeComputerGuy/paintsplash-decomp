#pragma once
#include "paintsplash.h"

struct Class_026D3178 {
    be<u8> field_0x0;
    u8 _pad0x1[0x3];
    be<u32> mDispatch0x4;
    be<u32> mIdleCallback;
    u8 _pad0xC[0x488];
    be<u32> field_0x494;
    be<u32> field_0x498;
    be<u32> mPendingCount;
    be<u32> mNextSerial;
    be<u32> field_0x4A4;
};

PAINTSPLASH_OFFSET(Class_026D3178, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_026D3178, mDispatch0x4, 0x4);
PAINTSPLASH_OFFSET(Class_026D3178, mIdleCallback, 0x8);
PAINTSPLASH_OFFSET(Class_026D3178, field_0x494, 0x494);
PAINTSPLASH_OFFSET(Class_026D3178, field_0x498, 0x498);
PAINTSPLASH_OFFSET(Class_026D3178, mPendingCount, 0x49C);
PAINTSPLASH_OFFSET(Class_026D3178, mNextSerial, 0x4A0);
PAINTSPLASH_OFFSET(Class_026D3178, field_0x4A4, 0x4A4);
