#include "paintsplash.h"
#include "Class_022A6E04.h"

static u32 setByteViaField0x28IfNonNull_022A6E04(Class_022A6E04* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022A6E04, u32, self, value);
    u32 target = self->field_0x28;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x022AAB30, target, value);
}

VERIFY(0x022A6E04, setByteViaField0x28IfNonNull_022A6E04);
