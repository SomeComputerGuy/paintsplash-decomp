#include "paintsplash.h"
#include "Class_0274EAC4.h"

static void resetHead_0274ECA4(Class_0274EAC4* self)
{
    PAINTSPLASH_FUNC(0x0274ECA4, void, self);
    u32 begin = self->mBegin; u32 head = self->mHead;
    gabi::call<void>(0x0274F130u, self, begin, head - begin);
    self->mCheckpoint = 0; self->mHead = self->mBegin;
}

VERIFY(0x0274ECA4, resetHead_0274ECA4);
