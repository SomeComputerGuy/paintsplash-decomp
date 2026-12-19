#include "paintsplash.h"
#include "Class_024376B8.h"

static void joinThreadIfNeeded_02437644(Class_024376B8* self)
{
    PAINTSPLASH_FUNC(0x02437644, void, self);
    if (gabi::call<s32>(0x025DDE50, self) != 0) {
        self->field_0x70 = 3; self->mJoined0xA6 = 1;
        return;
    }
    if ((s32)self->field_0x70.get() == 0) return; if (self->mJoined0xA6.get() != 0) return;
    gabi::call<void>(0xC00046F8u, self->mThread0x98.get(), 0u); self->mJoined0xA6 = 1;
}

VERIFY(0x02437644, joinThreadIfNeeded_02437644);
