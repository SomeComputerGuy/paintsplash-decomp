#include "paintsplash.h"

struct StringHolder020FB518 {
    be<u32> mKind0x00;
    be<u32> mField0x04;
};

PAINTSPLASH_OFFSET(StringHolder020FB518, mField0x04, 0x04);

static u32 stringsEqual_020FB518(const StringHolder020FB518* self, const char* other)
{
    PAINTSPLASH_FUNC(0x020FB518, u32, self, other);
    u32 selfAddr = self->mKind0x00 > 0xBu ? self->mField0x04 : gabi::ea(self) + 4u, otherAddr = gabi::ea(other), difference = 0;
    for (;;) {
        u8 selfByte = gabi::load<u8>(selfAddr++), otherByte = gabi::load<u8>(otherAddr++);
        difference = (u32)selfByte - (u32)otherByte;
        if (difference != 0 || selfByte == 0)
            break;
    }
    return difference == 0 ? 1u : 0u;
}

VERIFY(0x020FB518, stringsEqual_020FB518);
