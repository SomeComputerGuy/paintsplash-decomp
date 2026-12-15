#include "paintsplash.h"

struct Sub0218AB50 {
    u8 mData[4];
};

struct Self0218AB50 {
    u8 _pad0x380[0x380];
    Sub0218AB50 mSub0x380;
};

PAINTSPLASH_OFFSET(Self0218AB50, mSub0x380, 0x380);

static void initSubAndCall_0218AB50(Self0218AB50* self)
{
    PAINTSPLASH_FUNC(0x0218AB50, void, self);
    gabi::call<void>(0x02631F14, &self->mSub0x380, 0u);
    gabi::call<void>(0x02631F64, &self->mSub0x380, 0x1001F324u, 0u, 0u, 0u);
}

VERIFY(0x0218AB50, initSubAndCall_0218AB50);
