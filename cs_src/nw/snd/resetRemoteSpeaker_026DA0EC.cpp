#include "paintsplash.h"
#include "Class_026DA29C.h"

static void resetRemoteSpeaker_026DA0EC(Class_026DA29C* self)
{
    PAINTSPLASH_FUNC(0x026DA0EC, void, self);
    self->field_0x1 = 0; self->field_0x2 = 0;
    gabi::call<void>(0xC00045D8, gabi::at<void>(gabi::ea(self) + 0x40u));
    self->field_0x6 = 0;
    gabi::call<void>(0xC00045D8, gabi::at<void>(gabi::ea(self) + 0x98u));
    self->field_0x7 = 0;
}

VERIFY(0x026DA0EC, resetRemoteSpeaker_026DA0EC);
