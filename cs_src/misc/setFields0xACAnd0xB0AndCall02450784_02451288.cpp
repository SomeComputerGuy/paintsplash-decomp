#include "paintsplash.h"
#include "Class_1004973C.h"

static void setFields0xACAnd0xB0AndCall02450784_02451288(Class_1004973C* self, u32 valueAC, u32 valueB0)
{
    PAINTSPLASH_FUNC(0x02451288, void, self, valueAC, valueB0);
    self->field_0xAC = valueAC; self->field_0xB0 = valueB0;
    gabi::call<void>(0x02450784, self, 6u, valueB0);
}

VERIFY(0x02451288, setFields0xACAnd0xB0AndCall02450784_02451288);
