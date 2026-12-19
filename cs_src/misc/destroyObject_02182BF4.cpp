#include "paintsplash.h"
#include "Class_1001F9F4.h"

static void destroyObject02182BF4(Class_1001F9F4* self)
{
    PAINTSPLASH_FUNC(0x02182BF4, void, self);
    gabi::call<void>(0x021302F0, reinterpret_cast<u8*>(self) + 8u);
    gabi::call<void>(0x02182AF8, self);
    u32 result = gabi::call<u32>(0x02198ED0, 0u, self->field_0x14.get());
    u32 value = result;
    self->field_0x18 = value;
    value = gabi::call<u32>(0x0217FC00, 0u, self->field_0x14.get(), 2u);
    self->field_0x38 = value;
}
VERIFY(0x02182BF4, destroyObject02182BF4);
