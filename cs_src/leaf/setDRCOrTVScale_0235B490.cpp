#include "paintsplash.h"
#include "Class_0235B4AC.h"

static void setDRCOrTVScale_0235B490(Class_0235B4AC* self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0235B490, void, self, first, second);
    if (self->field_0x48 == 0) {
        gabi::call<void>(0xC0005150u, first, second);
    } else {
        gabi::call<void>(0xC0005028u, first, second);
    }
}

VERIFY(0x0235B490, setDRCOrTVScale_0235B490);
