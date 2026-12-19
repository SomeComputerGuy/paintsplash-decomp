#include "paintsplash.h"
#include "Class_020FB564.h"

static u32 stringsEqual_020FB518(const Class_020FB564* self, const char* other)
{
    PAINTSPLASH_FUNC(0x020FB518, u32, self, other);
    u32 selfAddr = self->field_0x0 > 0xBu ? self->field_0x4 : gabi::ea(self) + 4u, otherAddr = gabi::ea(other), difference = 0;
    for (;;) {
        u8 selfByte = gabi::load<u8>(selfAddr++), otherByte = gabi::load<u8>(otherAddr++);
        difference = (u32)selfByte - (u32)otherByte;
        if (difference != 0 || selfByte == 0)
            break;
    }
    return difference == 0 ? 1u : 0u;
}

VERIFY(0x020FB518, stringsEqual_020FB518);
