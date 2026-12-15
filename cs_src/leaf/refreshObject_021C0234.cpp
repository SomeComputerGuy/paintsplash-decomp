#include "paintsplash.h"


struct Object021C0234 {
    u8 _pad0x2BBC[0x2BBC];
};

static void refreshObject021C0234(Object021C0234* self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x021C0234, void, self, first, second);
    u32 object = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x2BB8u);
    object = gabi::call<u32>(0x02134BE0, object);
    object = gabi::call<u32>(0x02166B9C, object, first);
    if (gabi::load<u8>(object + 1u) != 0) {
        gabi::call<void>(0x0216331C, object, second);
    }
}

VERIFY(0x021C0234, refreshObject021C0234);
