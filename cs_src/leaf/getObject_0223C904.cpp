#include "paintsplash.h"

struct Object0223C904 {
    u8 _opaque;
};

static u32 getObject0223C904(Object0223C904* self)
{
    PAINTSPLASH_FUNC(0x0223C904, u32, self);
    if (gabi::call<u32>(0x02414A40u, gabi::ea(self) + 0x2E0u) != 0u) {
        return gabi::call<u32>(0x02414A40u, gabi::ea(self) + 0x2E0u);
    }
    return gabi::ea(self) + 0x1F0u;
}

VERIFY(0x0223C904, getObject0223C904);
