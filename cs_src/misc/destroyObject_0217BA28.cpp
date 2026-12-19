#include "paintsplash.h"
#include "Class_0217BA84.h"

static u32 destroyObject_0217BA28(Class_0217BA84* self)
{
    PAINTSPLASH_FUNC(0x0217BA28, u32, self);
    if (self->field_0x1.get() == 0) {
        return gabi::ea(self);
    }
    if (self->field_0x261.get() != 0) {
        gabi::call<void>(0x0217AF94u, reinterpret_cast<u8*>(self) + 0x18, reinterpret_cast<u8*>(self) + 0x260);
        gabi::call<void>(0x0217AA04u, reinterpret_cast<u8*>(self) + 0x260);
    }
    return gabi::call<u32>(0x0217AD38u, self);
}

VERIFY(0x0217BA28, destroyObject_0217BA28);
