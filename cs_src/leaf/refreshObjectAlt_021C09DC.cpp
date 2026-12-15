#include "paintsplash.h"


struct Object021C09DC {
    u8 _pad0x2BBC[0x2BBC];
};

static void refreshObjectAlt021C09DC(Object021C09DC* self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x021C09DC, void, self, first, second);
    u32 object = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x2BB8u);
    object = gabi::call<u32>(0x02134BE0, object);
    object = gabi::call<u32>(0x02166864, object);
    if (gabi::load<u8>(object + 1u) != 0) {
        gabi::call<void>(0x021631A4, object, first, second);
    }
}

VERIFY(0x021C09DC, refreshObjectAlt021C09DC);
