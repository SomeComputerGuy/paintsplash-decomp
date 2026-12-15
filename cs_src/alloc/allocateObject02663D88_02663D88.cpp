#include "paintsplash.h"

struct Object02663D88 {
    u8 _opaque;
};

static Object02663D88* allocateObject02663D88(Object02663D88* self)
{
    PAINTSPLASH_FUNC(0x02663D88, Object02663D88*, self);
    if (!self) {
        self = gabi::call<Object02663D88*>(0x02413DAC, 160u);
        if (!self) {
            return self;
        }
    }
    gabi::call<void>(0x02745FEC, self, 40u, 4u, 0x02663CD4u);
    return self;
}

VERIFY(0x02663D88, allocateObject02663D88);
