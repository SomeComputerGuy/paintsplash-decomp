#include "paintsplash.h"


struct Object021C0AD0 {
    u8 _pad0x2BBC[0x2BBC];
};

static u32 refreshObjectFlag021C0AD0(Object021C0AD0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x021C0AD0, u32, self, value);
    u32 object = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x2BB8u);
    object = gabi::call<u32>(0x02134BE0, object);
    object = gabi::call<u32>(0x02166B9C, object, value);
    if (gabi::load<u8>(object + 1u) == 0) {
        return 0;
    }
    return gabi::call<u32>(0x0216313C, object, 0u);
}

VERIFY(0x021C0AD0, refreshObjectFlag021C0AD0);
