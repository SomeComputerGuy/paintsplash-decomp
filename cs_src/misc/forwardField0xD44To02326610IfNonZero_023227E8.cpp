#include "paintsplash.h"
#include "Class_023227E8.h"

static u32 forwardField0xD44To02326610IfNonZero023227E8(Class_023227E8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x023227E8, u32, self, argument);
    u32 value = self->field_0xD44;
    if (value == 0) {
        return value;
    }
    return gabi::call<u32>(0x02326610, value, argument);
}
VERIFY(0x023227E8, forwardField0xD44To02326610IfNonZero023227E8);
