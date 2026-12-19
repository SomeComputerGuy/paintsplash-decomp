#include "paintsplash.h"
#include "Class_02260490.h"

static u32 call02258E68WithField0x92CIfNonZero_02260480(Class_02260490* self)
{
    PAINTSPLASH_FUNC(0x02260480, u32, self);
    u32 value = self->field_0x92C.get();
    if (value == 0) {
        return 0;
    }
    return gabi::call<u32>(0x02258E68, value);
}

VERIFY(0x02260480, call02258E68WithField0x92CIfNonZero_02260480);
