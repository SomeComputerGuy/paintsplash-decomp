#include "paintsplash.h"

struct Object02663E38 {
    u8 _opaque;
};

static Object02663E38* allocAndConstruct02663E38(Object02663E38* self)
{
    PAINTSPLASH_FUNC(0x02663E38, Object02663E38*, self);
    if (!self) {
        self = gabi::call<Object02663E38*>(0x02413DAC, 0x200u);
        if (!self) return self;
    }
    gabi::call<void>(0x02745FEC, self, 0x80u, 0x4u, 0x02663D4Cu);
    return self;
}

VERIFY(0x02663E38, allocAndConstruct02663E38);
