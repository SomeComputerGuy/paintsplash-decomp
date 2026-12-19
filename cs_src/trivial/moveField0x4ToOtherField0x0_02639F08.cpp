#include "paintsplash.h"
#include "Class_02639F08.h"

struct Other02639F08 {
    be<u32> mField0x0;
};

static void moveField0x4ToOtherField0x0_02639F08(Class_02639F08* self, Other02639F08* other)
{
    PAINTSPLASH_FUNC(0x02639F08, void, self, other);
    u32 value = self->field_0x4.get();
    other->mField0x0 = value;
    self->field_0x4 = gabi::ea(other);
}

VERIFY(0x02639F08, moveField0x4ToOtherField0x0_02639F08);
