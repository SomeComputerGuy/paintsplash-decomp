#include "paintsplash.h"
#include "Class_02732D94.h"

static u32 anyElementPositive_02733288(Class_02732D94* self)
{
    PAINTSPLASH_FUNC(0x02733288, u32, self);
    u32 index = 0;
    while (index < self->field_0xA4.get()) {
        u32 element = gabi::load<u32>(self->field_0xA0.get() + (index << 2));
        if (gabi::call<s32>(0x027359F8, element) > 0)
            return 1;
        index++;
    }
    return 0;
}

VERIFY(0x02733288, anyElementPositive_02733288);
