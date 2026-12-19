#pragma once
#include "paintsplash.h"

struct Class_026DA52C {
    u8 _pad0x0[0x4];
    be<u8> mNotify;
    u8 _pad0x5[0x33];
    be<u32> mCallback;
};

PAINTSPLASH_OFFSET(Class_026DA52C, mNotify, 0x4);
PAINTSPLASH_OFFSET(Class_026DA52C, mCallback, 0x38);
