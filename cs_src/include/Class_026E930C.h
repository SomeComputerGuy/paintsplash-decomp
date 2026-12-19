#pragma once
#include "paintsplash.h"

struct Class_026E930C {
    u8 _pad0x0[0xC];
    be<u32> mLimit0xC;
    be<u32> mTop0x10;
};

PAINTSPLASH_OFFSET(Class_026E930C, mLimit0xC, 0xC);
PAINTSPLASH_OFFSET(Class_026E930C, mTop0x10, 0x10);
