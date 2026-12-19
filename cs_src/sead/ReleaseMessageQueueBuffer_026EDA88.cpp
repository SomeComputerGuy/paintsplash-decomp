#include "paintsplash.h"
#include "Class_026EDA88.h"

static void releaseMessageQueueBuffer_026EDA88(Class_026EDA88* self)
{
    PAINTSPLASH_FUNC(0x026EDA88, void, self);
    if ((u32)self->field_0x0 != 0) {
        gabi::call<void>(0xC0004550, (u32)self->field_0x0);
        self->field_0x0 = 0;
    }
}

VERIFY(0x026EDA88, releaseMessageQueueBuffer_026EDA88);
