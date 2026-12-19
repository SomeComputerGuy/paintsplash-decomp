#include "paintsplash.h"
#include "Class_022AF87C.h"

static void clearByteAtField0x0PlusField0x8MinusOne_022AF87C(Class_022AF87C* self)
{
    PAINTSPLASH_FUNC(0x022AF87C, void, self);
    u32 base = self->field_0x0.get();
    u32 end = base + self->field_0x8.get();
    gabi::store<u8>(end - 1u, 0u);
}

VERIFY(0x022AF87C, clearByteAtField0x0PlusField0x8MinusOne_022AF87C);
