#include "paintsplash.h"

static u8* initObjectExtended026DDF2C(u8* self)
{
    PAINTSPLASH_FUNC(0x026DDF2C, u8*, self);
    if (self == nullptr) {
        self = gabi::at<u8>(gabi::call<u32>(0x02413DAC, 0x298u));
        if (self == nullptr)
            return self;
    }
    gabi::call<void>(0x02745FEC, self, 3u, 0xCu, 0x026EA854u);
    gabi::store<u32>(gabi::ea(self) + 0x24u, 0);
    u32 mutex = gabi::ea(self) + 0x2Cu;
    gabi::store<u8>(gabi::ea(self) + 0x28u, 0);
    if (mutex == 0) {
        mutex = gabi::call<u32>(0x02413DAC, 0x30u);
        if (mutex == 0) {
            gabi::call<void>(0x0274F5F0, gabi::ea(self) + 0x5Cu);
            return self;
        }
    }
    gabi::store<u8>(mutex + 0x2Cu, 1);
    gabi::call<void>(0xC00046C0, mutex);
    gabi::call<void>(0x0274F5F0, gabi::ea(self) + 0x5Cu);
    return self;
}

VERIFY(0x026DDF2C, initObjectExtended026DDF2C);
