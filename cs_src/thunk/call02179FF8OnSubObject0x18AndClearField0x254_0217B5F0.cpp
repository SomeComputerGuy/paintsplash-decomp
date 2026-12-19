#include "paintsplash.h"
#include "Class_0217B5F0.h"

static void call02179FF8OnSubObject0x18AndClearField0x254_0217B5F0(Class_0217B5F0* self)
{
    PAINTSPLASH_FUNC(0x0217B5F0, void, self);
    gabi::call<u32>(0x02179FF8, (u8*)self + 0x18);
    self->field_0x254 = 0u;
}

VERIFY(0x0217B5F0, call02179FF8OnSubObject0x18AndClearField0x254_0217B5F0);
