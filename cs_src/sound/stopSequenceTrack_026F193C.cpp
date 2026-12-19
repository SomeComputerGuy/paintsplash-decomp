#include "paintsplash.h"
#include "Class_02704D58.h"

static void stopSequenceTrack_026F193C(Class_02704D58* self)
{
    PAINTSPLASH_FUNC(0x026F193C, void, self);
    gabi::call<void>(0x026F1870, self, 0xFFFFFFFFu);
    gabi::call<void>(0x026F18F8, self);
    self->mActive0x1 = 0;
}

VERIFY(0x026F193C, stopSequenceTrack_026F193C);
