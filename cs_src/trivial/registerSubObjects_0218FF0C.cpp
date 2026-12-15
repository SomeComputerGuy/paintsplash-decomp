#include "paintsplash.h"

struct Host0218FF0C {
    u8 _pad0x0[0x1F46];
    be<u8> mRegistered0x1F46;
};

PAINTSPLASH_OFFSET(Host0218FF0C, mRegistered0x1F46, 0x1F46);

static u32 registerSubObjects_0218FF0C(Host0218FF0C* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x0218FF0C, u32, self, flag);
    u8* subObject = gabi::at<u8>(gabi::ea(self) + 0x288u);
    gabi::call<void>(0x02631824, subObject, 0x1001F530u);
    u32 result = gabi::call<u32>(0x026318A8, subObject, 0x1001F524u);
    if (flag != 0) self->mRegistered0x1F46 = 1;
    return result;
}

VERIFY(0x0218FF0C, registerSubObjects_0218FF0C);
