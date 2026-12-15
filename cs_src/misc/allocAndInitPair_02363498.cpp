#include "paintsplash.h"

struct Object02363498 {
    be<u16> mInit;
};

static Object02363498* allocAndInitPair_02363498(Object02363498* self)
{
    PAINTSPLASH_FUNC(0x02363498, Object02363498*, self);
    if (self == nullptr) {
        self = gabi::call<Object02363498*>(0x02413DAC, 0xECu);
        if (self == nullptr) return self;
    }
    self->mInit = 0x0100u;
    gabi::call<void>(0x0263A0E8, gabi::ea(self) + 4u, 0x20000u, 0x10u, 1u, 0x10039C8Cu);
    gabi::call<void>(0x0263A0E8, gabi::ea(self) + 0x78u, 0x20000u, 0x10u, 4u, 0x10039CA0u);
    return self;
}

VERIFY(0x02363498, allocAndInitPair_02363498);
