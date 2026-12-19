#include "paintsplash.h"
#include "Class_0245127C.h"

static u32 storeField0xB4AndInvoke02450784(Class_0245127C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0245127C, u32, self, value);
    self->field_0xB4 = value;
    return gabi::call<u32>(0x02450784, self, 4u);
}
VERIFY(0x0245127C, storeField0xB4AndInvoke02450784);
