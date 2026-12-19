#include "paintsplash.h"
#include "Class_022A296C.h"

struct Handler_022A3A74 {
    u8 _opaque;
};

static u32 forwardToHandler_022A3A74(Class_022A296C* self)
{
    PAINTSPLASH_FUNC(0x022A3A74, u32, self);
    return gabi::call<u32>(0x022A39D4, reinterpret_cast<Handler_022A3A74*>(reinterpret_cast<u8*>(self) + 0x2A8), self->field_0x0.get());
}

VERIFY(0x022A3A74, forwardToHandler_022A3A74);
