#include "paintsplash.h"
#include "Class_026F904C.h"

static void clearExternalPlayer_026F904C(Class_026F904C* self)
{
    PAINTSPLASH_FUNC(0x026F904C, void, self);
    self->mExternalPlayer = 0u;
}

VERIFY(0x026F904C, clearExternalPlayer_026F904C);
