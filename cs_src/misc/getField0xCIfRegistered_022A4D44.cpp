#include "paintsplash.h"
#include "Class_022A4D44.h"

static u32 getField0xCIfRegistered_022A4D44(Class_022A4D44* self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x022A4D44, u32, self, arg2);
    if (self->field_0xC != 0) {
        if (gabi::call<u32>(0x022A74B4, self->field_0xC.get(), arg2) != 0) {
            return self->field_0xC;
        }
    }
    return 0;
}

VERIFY(0x022A4D44, getField0xCIfRegistered_022A4D44);
