#include "paintsplash.h"
#include "Class_0274EAC4.h"

static void resetHead_0274ECA4(Class_0274EAC4* self)
{
    PAINTSPLASH_FUNC(0x0274ECA4, void, self);
    u32 begin = self->field_0xC; u32 head = self->field_0x28;
    gabi::call<void>(0x0274F130u, self, begin, head - begin);
    self->field_0x30 = 0; self->field_0x28 = self->field_0xC;
}

VERIFY(0x0274ECA4, resetHead_0274ECA4);
