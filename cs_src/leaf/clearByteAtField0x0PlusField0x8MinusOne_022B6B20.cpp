#include "paintsplash.h"
#include "Class_022B6B20.h"

static void clearByteAtField0x0PlusField0x8MinusOne_022B6B20(Class_022B6B20* self)
{
    PAINTSPLASH_FUNC(0x022B6B20, void, self);
    u32 base = self->field_0x0.get();
    u32 end = base + self->field_0x8.get();
    gabi::store<u8>(end - 1u, 0u);
}

VERIFY(0x022B6B20, clearByteAtField0x0PlusField0x8MinusOne_022B6B20);
