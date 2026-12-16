#include "paintsplash.h"

struct Object0231826C {
    u8 _pad0xC[0xC];
    be<u8> mField0xC;
};

PAINTSPLASH_OFFSET(Object0231826C, mField0xC, 0xC);

static u32 call022509B8ThenTestSingleton_0231826C(Object0231826C* self)
{
    PAINTSPLASH_FUNC(0x0231826C, u32, self);
    gabi::call<void>(0x022509B8, reinterpret_cast<u8*>(self) + 0xC);
    u32 result = gabi::call<u32>(0x02323844, gabi::load<u32>(0x100B5EF0u));
    if (result == 0)
        return result;
    u32 second = gabi::call<u32>(0x02323844, gabi::load<u32>(0x100B5EF0u));
    return gabi::call<u32>(0x02320710, second, 0u);
}

VERIFY(0x0231826C, call022509B8ThenTestSingleton_0231826C);
