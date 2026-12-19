#include "paintsplash.h"
#include "Class_0242B32C.h"

static void updateAndSetFlag0242B32C(Class_0242B32C* self)
{
    PAINTSPLASH_FUNC(0x0242B32C, void, self);
    gabi::call<void>(0x02429824, self);
    self->field_0x65 = 1;
}

VERIFY(0x0242B32C, updateAndSetFlag0242B32C);
