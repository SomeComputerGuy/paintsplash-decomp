#pragma once
#include "paintsplash.h"

struct Class_021BD06C {
    u8 _pad0x0[0x2BB8];
    be<u32> mFirst0x2BB8;
    be<u32> mSecond0x2BBC;
};

PAINTSPLASH_OFFSET(Class_021BD06C, mFirst0x2BB8, 0x2BB8);
PAINTSPLASH_OFFSET(Class_021BD06C, mSecond0x2BBC, 0x2BBC);
