#include "paintsplash.h"
#include "Class_026DA29C.h"

static void begin_026DA140(Class_026DA29C* self)
{
    PAINTSPLASH_FUNC(0x026DA140, void, self);
    gabi::call<void>(0x026DA0ECu, self);
    self->mAlarmPending = 0; self->mAlarmActive = 0; self->mReady = 1; self->mActive = 0;
}

VERIFY(0x026DA140, begin_026DA140);
