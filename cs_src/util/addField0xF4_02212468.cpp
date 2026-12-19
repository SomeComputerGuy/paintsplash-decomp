#include "paintsplash.h"
#include "Class_021EF95C.h"

static void addField0xF4_02212468(Class_021EF95C* self, u32 amount, u32 mode)
{
    PAINTSPLASH_FUNC(0x02212468, void, self, amount, mode);
    u32 value = self->field_0xF4 + amount;
    gabi::call<void>(0x02212418, self, value, mode);
}

VERIFY(0x02212468, addField0xF4_02212468);
