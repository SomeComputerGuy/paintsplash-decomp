#include "paintsplash.h"
#include "Class_026317D4.h"

static u32 forEachPointer_026317D4(Class_026317D4* self)
{
    PAINTSPLASH_FUNC(0x026317D4, u32, self);
    u32 current = self->field_0x30, end = self->field_0x34, result = gabi::ea(self);
    while (current != end) {
        result = gabi::call<u32>(0x0238DB88, gabi::load<u32>(current));
        current += 4;
    }
    return result;
}

VERIFY(0x026317D4, forEachPointer_026317D4);
