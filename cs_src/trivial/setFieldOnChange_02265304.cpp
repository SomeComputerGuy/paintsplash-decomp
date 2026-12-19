#include "paintsplash.h"
#include "Class_02265304.h"

static void setFieldOnChange_02265304(Class_02265304* self, u32 key)
{
    PAINTSPLASH_FUNC(0x02265304, void, self, key);
    if (self->field_0x37C != key) {
        u32 value = self->field_0x898; self->field_0x37C = key;
        if (value != 0) {
            gabi::call<void>(0x02286D1C, value, key, self);
            self->field_0x54A = 1;
        }
    }
}

VERIFY(0x02265304, setFieldOnChange_02265304);
