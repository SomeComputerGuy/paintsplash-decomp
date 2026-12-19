#include "paintsplash.h"
#include "Class_026B81E4.h"

static u32 updateByFlagBit_026B81E4(Class_026B81E4* self, u32 argument, u32 extra)
{
    PAINTSPLASH_FUNC(0x026B81E4, u32, self, argument, extra);
    gabi::call<void>(0x026B9DB0, gabi::ea(self) + 0x204u, argument, extra);
    if ((self->field_0x480 & 0x80u) == 0u) {
        gabi::call<void>(0x026B78EC, self);
        gabi::call<void>(0x026B79F8, self);
        gabi::call<void>(0x026B7C54, self);
    } else {
        gabi::call<void>(0x026B80DC, self);
        gabi::call<void>(0x026B79F8, self);
        gabi::call<void>(0x026B80F4, self);
    }
    gabi::call<void>(0x026BA0E4, gabi::ea(self) + 0x204u, argument);
    return 1u;
}

VERIFY(0x026B81E4, updateByFlagBit_026B81E4);
