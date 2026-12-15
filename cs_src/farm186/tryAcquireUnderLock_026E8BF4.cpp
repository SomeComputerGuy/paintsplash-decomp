#include "paintsplash.h"

struct Self026E8BF4 {
    u8 _pad0x2C[0x2C];
    be<u32> mMutex0x2C;
};

PAINTSPLASH_OFFSET(Self026E8BF4, mMutex0x2C, 0x2C);

static u32 tryAcquireUnderLock_026E8BF4(Self026E8BF4* self)
{
    PAINTSPLASH_FUNC(0x026E8BF4, u32, self);
    gabi::call<void>(0xC0004708u, gabi::ea(self) + 0x2Cu);
    u32 result = gabi::call<u32>(0x026E8B3Cu, self, 2u, 1u);
    if (result == 0u) result = gabi::call<u32>(0x026E8B3Cu, self, 1u, 1u);
    if (result == 0u) result = gabi::call<u32>(0x026E8B3Cu, self, 0u, 1u);
    gabi::call<void>(0xC00047B0u, gabi::ea(self) + 0x2Cu);
    return result;
}

VERIFY(0x026E8BF4, tryAcquireUnderLock_026E8BF4);
