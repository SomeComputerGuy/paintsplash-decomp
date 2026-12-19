#include "paintsplash.h"
#include "g_globals.h"

struct Envelope026F3FF4 {
    u8 _opaque;
};

static Envelope026F3FF4* construct_026F3FF4(Envelope026F3FF4* self)
{
    PAINTSPLASH_FUNC(0x026F3FF4, Envelope026F3FF4*, self);
    if (gabi::ea(self) == 0) {
        self = gabi::call<Envelope026F3FF4*>(0x02413DACu, 0x1Cu);
    }
    if (gabi::ea(self) != 0) {
        gabi::call<void>(0x026F3FA0u, self, (f64)g_100ABF24.get());
    }
    return self;
}

VERIFY(0x026F3FF4, construct_026F3FF4);
