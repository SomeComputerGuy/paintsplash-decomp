#include "paintsplash.h"
#include "Class_100AFB58.h"

static void initSentinelFields_02711538(Class_100AFB58* self)
{
    PAINTSPLASH_FUNC(0x02711538, void, self);
    self->mBase = 0; self->field_0x10 = 0xFFFFFFFFu; self->mEnd = 0; self->field_0x14 = 0xFFFFFFFFu; self->mCount = 0; self->mIndex = 0;
}

VERIFY(0x02711538, initSentinelFields_02711538);
