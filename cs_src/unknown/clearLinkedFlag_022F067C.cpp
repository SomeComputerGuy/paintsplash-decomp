#include "paintsplash.h"

struct InnerObject_022F067C {
    u8 _pad0x0[0x84];
    be<u8> mFlags0x84;
};

struct OuterObject_022F067C {
    gptr<InnerObject_022F067C> mFirst;
    u8 _pad0x04[0x114 - 4];
    gptr<InnerObject_022F067C> mLinked0x114;
    u8 _pad0x118[0x245 - 0x118];
    be<u8> mByte0x245;
};

PAINTSPLASH_OFFSET(InnerObject_022F067C, mFlags0x84, 0x84);
PAINTSPLASH_OFFSET(OuterObject_022F067C, mFirst, 0);
PAINTSPLASH_OFFSET(OuterObject_022F067C, mLinked0x114, 0x114);
PAINTSPLASH_OFFSET(OuterObject_022F067C, mByte0x245, 0x245);

static void clearLinkedFlag_022F067C(OuterObject_022F067C* self)
{
    PAINTSPLASH_FUNC(0x022F067C, void, self);
    InnerObject_022F067C* linked = self->mLinked0x114.get();
    if (linked != nullptr) {
        gabi::call<void>(0x023778F4, linked, self->mFirst.get());
        InnerObject_022F067C* reloaded = self->mLinked0x114.get();
        reloaded->mFlags0x84 &= 0xDF;
    }
    self->mByte0x245 = 1;
}

VERIFY(0x022F067C, clearLinkedFlag_022F067C);
