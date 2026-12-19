#include "paintsplash.h"
#include "Class_0229698C.h"

static void addToField0xCFromField0x4C_0229698C(Class_0229698C* self, f32 amount)
{
    PAINTSPLASH_FUNC(0x0229698C, void, self, amount);
    self->field_0xC = self->field_0x4C + amount;
}

VERIFY(0x0229698C, addToField0xCFromField0x4C_0229698C);
