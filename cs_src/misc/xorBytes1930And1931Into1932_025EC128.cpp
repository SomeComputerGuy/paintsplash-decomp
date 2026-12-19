#include "paintsplash.h"
#include "Class_025EC148.h"

static u32 xorBytes1930And1931Into1932_025EC128(Class_025EC148* self)
{
    PAINTSPLASH_FUNC(0x025EC128, u32, self);
    u32 result = (self->field_0x1931.get() ^ self->field_0x1930.get()) & 0xFFu;
    self->field_0x1931 = self->field_0x1930.get(), self->field_0x1932 = static_cast<u8>(result);
    return self->field_0x1932.get();
}

VERIFY(0x025EC128, xorBytes1930And1931Into1932_025EC128);
