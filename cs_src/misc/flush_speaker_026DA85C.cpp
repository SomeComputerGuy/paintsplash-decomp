#include "paintsplash.h"
#include "Class_026DA85C.h"
static void flushSpeaker026DA85C(Class_026DA85C* self)
{
    PAINTSPLASH_FUNC(0x026DA85C, void, self);
    if ((u32)self->field_0x5 == 0) {
        u32 command = self->field_0xC;
        if (command == 0) command = self->field_0x10;
        self->field_0x10 = 0;
        self->field_0xC = self->field_0x10;
        gabi::call<void>(0x026DA7D0u, self, command - (0u - self->field_0xC));
    }
}
VERIFY(0x026DA85C, flushSpeaker026DA85C);
