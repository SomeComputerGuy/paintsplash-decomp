#include "paintsplash.h"
#include "Class_02730CF0.h"

PAINTSPLASH_OPAQUE(Object02730CF0);

static s32 findAndMarkObject_02730CF0(Class_02730CF0* self, Object02730CF0* second, Object02730CF0* third, Object02730CF0* fourth, Object02730CF0* fifth)
{
    PAINTSPLASH_FUNC(0x02730CF0, s32, self, second, third, fourth, fifth);
    if (gabi::call<s32>(0x0270A7E0, second, 0u, self->field_0x38.get()) != 0)
        return (s32)0xFF676988u;
    if (gabi::call<s32>(0x0270A7E0, third, 0u, self->field_0x38.get()) != 0)
        return (s32)0xFF676988u;
    s32 result = gabi::call<s32>(0x0271F010, self, second, third, fourth, fifth);
    if (result == -1) self->field_0x60 = 2u;
    return result;
}

VERIFY(0x02730CF0, findAndMarkObject_02730CF0);
