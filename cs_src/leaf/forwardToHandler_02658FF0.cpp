#include "paintsplash.h"

struct HandlerOwner02658FF0 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

struct HandlerObject02658FF0 {
    u8 _opaque[0x100];
};

struct ForwardingObject02658FF0 {
    u8 _pad0x18[0x18];
    gptr<HandlerObject02658FF0> mField0x18;
    u8 _pad0x48[0x48 - 0x1C];
    gptr<HandlerOwner02658FF0> mField0x48;
};

PAINTSPLASH_OFFSET(HandlerOwner02658FF0, mField0x10, 0x10);
PAINTSPLASH_OFFSET(ForwardingObject02658FF0, mField0x18, 0x18);
PAINTSPLASH_OFFSET(ForwardingObject02658FF0, mField0x48, 0x48);

static void forwardToHandler_02658FF0(ForwardingObject02658FF0* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02658FF0, void, self, argument);
    u32 ownerValue = self->mField0x48->mField0x10;
    gabi::call<void>(0x02679694, self->mField0x18.get(), ownerValue, 1u, argument);
}

VERIFY(0x02658FF0, forwardToHandler_02658FF0);
