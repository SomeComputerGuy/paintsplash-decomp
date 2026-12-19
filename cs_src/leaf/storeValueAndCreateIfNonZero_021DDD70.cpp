#include "paintsplash.h"
#include "Class_021DDD70.h"

static void storeValueAndCreateIfNonZero_021DDD70(Class_021DDD70* self, u32 value)
{
    PAINTSPLASH_FUNC(0x021DDD70, void, self, value);
    self->field_0x0 = value;
    if (value != 0) {
        u32 created = gabi::call<u32>(0x02745FEC, 0u, value, 0x144u, 0x021DDE78u);
        self->field_0xC = created;
    }
}

VERIFY(0x021DDD70, storeValueAndCreateIfNonZero_021DDD70);
