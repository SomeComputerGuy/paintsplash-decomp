#include "paintsplash.h"
#include "g_globals.h"

struct Sub0218ABA0 {
    u8 mData[4];
};

struct Self0218ABA0 {
    u8 _pad0x288[0x288];
    Sub0218ABA0 mSub0x288;
};

PAINTSPLASH_OFFSET(Self0218ABA0, mSub0x288, 0x288);

static u32 callWithResultOfGlobal_0218ABA0(Self0218ABA0* self)
{
    PAINTSPLASH_FUNC(0x0218ABA0, u32, self);
    u32 result = gabi::call<u32>(0x023855E0, g_100B5EC8.get(), 0x1001F338u);
    return gabi::call<u32>(0x026350EC, &self->mSub0x288, 0x1001F328u, result);
}

VERIFY(0x0218ABA0, callWithResultOfGlobal_0218ABA0);
