#include "paintsplash.h"

struct Object025A11DC {
    u8 _pad0x0[0x928];
    be<u32> mMutex;
};

struct Param025A11DC {
    u8 _pad0x0[0x48];
    be<u32> mField0x48;
};

PAINTSPLASH_OFFSET(Object025A11DC, mMutex, 0x928);
PAINTSPLASH_OFFSET(Param025A11DC, mField0x48, 0x48);

static u32 lockAndCall_025A11DC(Object025A11DC* self, Param025A11DC* param)
{
    PAINTSPLASH_FUNC(0x025A11DC, u32, self, param);
    gabi::call<void>(0xC0004650, reinterpret_cast<u8*>(self) + 0x928);
    u32 result = 0; u32 flag = param->mField0x48.get();
    if (flag != 0) {
        result = gabi::call<u32>(0x025A0A88, self, flag);
    }
    gabi::call<void>(0xC0004658, reinterpret_cast<u8*>(self) + 0x928);
    return result;
}

VERIFY(0x025A11DC, lockAndCall_025A11DC);
