#include "paintsplash.h"
#include "Class_026DDE5C.h"

static void cancelAlarmIfActive_026DE93C(Class_026DDE5C* self)
{
    PAINTSPLASH_FUNC(0x026DE93C, void, self);
    if (self->mActive.get() != 0) {
        gabi::call<void>(0xC00045D8u, gabi::ea(self) + 8u), self->mActive = 0;
    }
}

VERIFY(0x026DE93C, cancelAlarmIfActive_026DE93C);
