#include "paintsplash.h"
#include "Class_02663990.h"

static u32 stringNotEqual_02663990(Class_02663990* self)
{
    PAINTSPLASH_FUNC(0x02663990, u32, self);
    for (u32 i = 0;; i++) {
        u8 firstByte = gabi::load<u8>(self->field_0x10 + i);
        if (firstByte != gabi::load<u8>(0x1009520Cu + i)) {
            return 1;
        }
        if (firstByte == 0) {
            return 0;
        }
    }
}

VERIFY(0x02663990, stringNotEqual_02663990);
