#include "paintsplash.h"

struct Object027044F8 {
    u8 _opaque;
};

static Object027044F8* allocAndConstruct027044F8(Object027044F8* self)
{
    PAINTSPLASH_FUNC(0x027044F8, Object027044F8*, self);
    if (!self) {
        self = gabi::call<Object027044F8*>(0x02413DAC, 0x50u);
        if (!self) return self;
    }
    gabi::call<void>(0x02745FEC, gabi::at<u8>(gabi::ea(self) + 8u), 0x2u, 0x18u, 0x027044A4u);
    return self;
}

VERIFY(0x027044F8, allocAndConstruct027044F8);
