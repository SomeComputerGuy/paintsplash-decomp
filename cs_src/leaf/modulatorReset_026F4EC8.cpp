#include "paintsplash.h"
#include "Class_026F4EC8.h"
#include "g_globals.h"

static void modulatorReset_026F4EC8(Class_026F4EC8* self)
{
    PAINTSPLASH_FUNC(0x026F4EC8, void, self);
    self->mStarted = 0, self->mWrapped = 0, self->mElapsed = 0, self->mPhase = g_100ABCEC.get(), self->mCached = g_100ABCD8.get();
}

VERIFY(0x026F4EC8, modulatorReset_026F4EC8);
