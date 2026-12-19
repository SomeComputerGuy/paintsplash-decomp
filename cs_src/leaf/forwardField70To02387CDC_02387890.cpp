#include "paintsplash.h"
#include "Class_023874C8.h"

static void forwardField70To02387CDC_02387890(Class_023874C8* self)
{
    PAINTSPLASH_FUNC(0x02387890, void, self);
    gabi::call<void>(0x02387CDC, (u32)self->field_0x70, self);
}

VERIFY(0x02387890, forwardField70To02387CDC_02387890);
