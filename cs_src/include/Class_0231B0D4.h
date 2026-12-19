#pragma once
#include "paintsplash.h"

struct Class_0231B0D4 {
    u8 _pad0x0[0xCD4];
    be<u8> mFirst0xCD4;
    be<u8> mSecond0xCD5;
};

PAINTSPLASH_OFFSET(Class_0231B0D4, mFirst0xCD4, 0xCD4);
PAINTSPLASH_OFFSET(Class_0231B0D4, mSecond0xCD5, 0xCD5);
