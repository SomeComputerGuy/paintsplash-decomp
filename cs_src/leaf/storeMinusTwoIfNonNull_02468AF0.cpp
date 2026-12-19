#include "paintsplash.h"
#include "Class_02468AF0.h"

static void storeMinusTwoIfNonNull_02468AF0(Class_02468AF0* value)
{
    PAINTSPLASH_FUNC(0x02468AF0, void, value);
    if (value != nullptr) {
        value->field_0x0 = 0xFFFFFFFEu;
    }
}

VERIFY(0x02468AF0, storeMinusTwoIfNonNull_02468AF0);
