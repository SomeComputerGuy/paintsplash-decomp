#include "paintsplash.h"
#include "Class_02322820.h"

static u32 forwardField0xD44To02326754IfNonZero02322820(Class_02322820* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02322820, u32, self, argument);
    u32 value = self->field_0xD44;
    if (value == 0) {
        return value;
    }
    return gabi::call<u32>(0x02326754, value, argument);
}
VERIFY(0x02322820, forwardField0xD44To02326754IfNonZero02322820);
