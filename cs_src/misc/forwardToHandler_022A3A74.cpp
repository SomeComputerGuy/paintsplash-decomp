#include "paintsplash.h"

struct Handler_022A3A74 {
    u8 _opaque;
};

struct Base_022A3A74 {
    be<u32> mField0x0;
    u8 _pad0x4[0x2A4];
};

PAINTSPLASH_OFFSET(Base_022A3A74, mField0x0, 0x0);
PAINTSPLASH_SIZE(Base_022A3A74, 0x2A8);

static u32 forwardToHandler_022A3A74(Base_022A3A74* self)
{
    PAINTSPLASH_FUNC(0x022A3A74, u32, self);
    return gabi::call<u32>(0x022A39D4, reinterpret_cast<Handler_022A3A74*>(reinterpret_cast<u8*>(self) + 0x2A8), self->mField0x0.get());
}

VERIFY(0x022A3A74, forwardToHandler_022A3A74);
