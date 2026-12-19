#include "paintsplash.h"
#include "Class_02258B00.h"

static void setField0x4ToZeroIfEquals4_02258E68(Class_02258B00* self)
{
    PAINTSPLASH_FUNC(0x02258E68, void, self);
    if (self->field_0x4 == 4u)
        gabi::call<void>(0x02258A78, self, 0u);
}

VERIFY(0x02258E68, setField0x4ToZeroIfEquals4_02258E68);
