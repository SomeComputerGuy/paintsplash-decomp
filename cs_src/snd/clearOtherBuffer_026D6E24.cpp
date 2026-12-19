#include "paintsplash.h"
#include "Class_026D6E24.h"

static void clearOtherBuffer_026D6E24(Class_026D6E24* self)
{
    PAINTSPLASH_FUNC(0x026D6E24, void, self);
    u32 writing = self->field_0x808;
    if (writing == gabi::ea(self)) {
        gabi::call<void>(0x026D6E10, gabi::at<u8>(gabi::ea(self) + 0x404));
    } else if (writing == gabi::ea(self) + 0x404) {
        gabi::call<void>(0x026D6E10, self);
    }
}

VERIFY(0x026D6E24, clearOtherBuffer_026D6E24);
