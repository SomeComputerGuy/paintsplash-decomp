#pragma once
#include "paintsplash.h"

struct Class_026FF59C {
    u8 _pad0x0[0x26];
    be<u8> mMode;
    u8 _pad0x27[0x162];
    be<u8> mOtherFlag;
};

PAINTSPLASH_OFFSET(Class_026FF59C, mMode, 0x26);
PAINTSPLASH_OFFSET(Class_026FF59C, mOtherFlag, 0x189);
