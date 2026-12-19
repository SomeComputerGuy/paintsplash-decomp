#include "paintsplash.h"
#include "Class_026DA29C.h"

static void resetRemoteSpeaker_026DA0EC(Class_026DA29C* self)
{
    PAINTSPLASH_FUNC(0x026DA0EC, void, self);
    self->mActive = 0; self->mReady = 0;
    gabi::call<void>(0xC00045D8, gabi::at<void>(gabi::ea(self) + 0x40u));
    self->mAlarmPending = 0;
    gabi::call<void>(0xC00045D8, gabi::at<void>(gabi::ea(self) + 0x98u));
    self->mAlarmActive = 0;
}

VERIFY(0x026DA0EC, resetRemoteSpeaker_026DA0EC);
