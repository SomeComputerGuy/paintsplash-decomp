#include "paintsplash.h"
#include "Class_026F19F0.h"

static void resetTracks026F19F0(Class_026F19F0* self)
{
    PAINTSPLASH_FUNC(0x026F19F0, void, self);
    if (self->mLinked) {
        u32 manager = gabi::call<u32>(0x026D5C78);
        gabi::call<void>(0x026E9558, manager, gabi::ea(self) + 0x184);
        self->mLinked = 0;
    }
    if (self->mStartRequested) self->mStartRequested = 0;
    for (s32 i = 0; i < 16; ++i)
        gabi::call<void>(0x026F197C, self, i);
}

VERIFY(0x026F19F0, resetTracks026F19F0);
