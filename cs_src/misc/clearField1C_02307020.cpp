#include "paintsplash.h"
#include "Class_02307020.h"

static void clearField1C_02307020(Class_02307020* self)
{
    PAINTSPLASH_FUNC(0x02307020, void, self);
    u32 value = self->field_0x1C;
    if (value != 0) {
        gabi::call<void>(0x022F2B88, value, 3u);
        self->field_0x1C = 0;
    }
}

VERIFY(0x02307020, clearField1C_02307020);
