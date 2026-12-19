#include "paintsplash.h"
#include "Class_02133EEC.h"

static void call02133D2CIfField0x124Equals1_02133EEC(Class_02133EEC* self)
{
    PAINTSPLASH_FUNC(0x02133EEC, void, self);
    if (self->field_0x124 == 1u) {
        gabi::call<void>(0x02133D2C, self);
    }
}

VERIFY(0x02133EEC, call02133D2CIfField0x124Equals1_02133EEC);
