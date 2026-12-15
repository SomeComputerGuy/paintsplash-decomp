#include "paintsplash.h"

struct DriverCommandManager026D2D7C {
    u8 _opaque;
};

static DriverCommandManager026D2D7C* create_026D2D7C(DriverCommandManager026D2D7C* self)
{
    PAINTSPLASH_FUNC(0x026D2D7C, DriverCommandManager026D2D7C*, self);
    if (gabi::ea(self) == 0) {
        self = gabi::call<DriverCommandManager026D2D7C*>(0x02413DACu, 0x4BCu);
    }
    if (gabi::ea(self) != 0) {
        gabi::call<void>(0x026D2D14u, self);
    }
    return self;
}

VERIFY(0x026D2D7C, create_026D2D7C);
