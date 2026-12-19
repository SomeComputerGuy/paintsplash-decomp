#include "paintsplash.h"
#include "Class_0230B194.h"

static void call02301C44IfField0xCLE1OrEq5_0230B194(Class_0230B194* self)
{
    PAINTSPLASH_FUNC(0x0230B194, void, self);
    u32 value = self->field_0xC;
    if (value <= 1u || value == 5u) {
        u32 result = gabi::call<u32>(0x02306A78, self);
        gabi::call<void>(0x02301C44, result, 0u);
    }
}

VERIFY(0x0230B194, call02301C44IfField0xCLE1OrEq5_0230B194);
