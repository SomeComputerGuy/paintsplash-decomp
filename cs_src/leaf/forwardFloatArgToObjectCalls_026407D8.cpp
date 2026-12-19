#include "paintsplash.h"
#include "Class_026417A8.h"

static void forwardFloatArgToObjectCalls_026407D8(Class_026417A8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x026407D8, void, self, value);
    gabi::call<void>(0x0264065C, self, self->field_0x18.get(), value);
    gabi::call<void>(0x0264070C, self, self->field_0x1C.get(), value);
}

VERIFY(0x026407D8, forwardFloatArgToObjectCalls_026407D8);
