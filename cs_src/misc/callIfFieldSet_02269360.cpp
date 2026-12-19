#include "paintsplash.h"
#include "Class_02269360.h"
static void callIfFieldSet_02269360(Class_02269360* self)
{
    PAINTSPLASH_FUNC(0x02269360, void, self);
    if (self->field_0x964.get() == 0)
        return;
    gabi::call<void>(0x02271CEC, self->field_0x964.get(), self);
    gabi::call<void>(0x02272010, self->field_0x964.get(), self);
}
VERIFY(0x02269360, callIfFieldSet_02269360);
