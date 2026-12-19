#include "paintsplash.h"
#include "Class_02124504.h"

static u32 process02124504_02124504(Class_02124504* self)
{
    PAINTSPLASH_FUNC(0x02124504, u32, self);
    for (u32 i = 0; i < 27; i++) {
        u32 value = gabi::call<u32>(0x0212EAD8, self->field_0x14.get(), i);
        if (value != 0 && gabi::call<u32>(0x021B362C, value) != 0) {
            return 1;
        }
    }
    return 0;
}

VERIFY(0x02124504, process02124504_02124504);
