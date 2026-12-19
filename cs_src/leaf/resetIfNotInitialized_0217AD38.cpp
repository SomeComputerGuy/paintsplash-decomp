#include "paintsplash.h"
#include "Class_0217AD38.h"

static u32 resetIfNotInitialized_0217AD38(Class_0217AD38* self)
{
    PAINTSPLASH_FUNC(0x0217AD38, u32, self);
    if (self->field_0x1 == 0) {
        return gabi::ea(self);
    }
    if (self->field_0x19 != 0) {
        gabi::call<void>(0x02179FF8, reinterpret_cast<u8*>(self) + 0x18);
    }
    self->field_0x254 = 0;
    return gabi::call<u32>(0x02130294, self);
}

VERIFY(0x0217AD38, resetIfNotInitialized_0217AD38);
