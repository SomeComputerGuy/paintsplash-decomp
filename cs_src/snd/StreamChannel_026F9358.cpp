#include "paintsplash.h"
#include "Class_026F9358.h"

static u32 channelReference026F9358(Class_026F9358* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026F9358, u32, self, index);
    if (index >= self->field_0x0.get() || gabi::load<u16>(gabi::ea(self) + (index << 3) + 4u) != 16642u) return 0;
    return gabi::ea(self) + gabi::load<u32>(gabi::ea(self) + (index << 3) + 8u);
}

VERIFY(0x026F9358, channelReference026F9358);
