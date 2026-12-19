#pragma once
#include "paintsplash.h"

struct Class_025E8DCC {
    u8 _pad0x0[0xAC];
    be<u32> mIndex0xAC;
    u8 _pad0xB0[0x1970];
    be<u32> mContext0x1A20;
};

PAINTSPLASH_OFFSET(Class_025E8DCC, mIndex0xAC, 0xAC);
PAINTSPLASH_OFFSET(Class_025E8DCC, mContext0x1A20, 0x1A20);
