#include "paintsplash.h"
#include "Class_100AFB58.h"

static void initSentinelFields_02711538(Class_100AFB58* self)
{
    PAINTSPLASH_FUNC(0x02711538, void, self);
    self->field_0xC = 0; self->field_0x10 = 0xFFFFFFFFu; self->field_0x4 = 0; self->field_0x14 = 0xFFFFFFFFu; self->field_0x8 = 0; self->field_0x0 = 0;
}

VERIFY(0x02711538, initSentinelFields_02711538);
