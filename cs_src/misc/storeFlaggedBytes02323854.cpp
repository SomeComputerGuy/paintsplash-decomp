#include "paintsplash.h"
#include "Class_02323854.h"

static void storeFlaggedBytes02323854(Class_02323854* self, u32 value, u32 flags)
{
    PAINTSPLASH_FUNC(0x02323854, void, self, value, flags);
    u32 anyFlag = 0;
    u32 firstFlag = anyFlag;
    if ((flags & 0x40u) != 0) {
        anyFlag = 1;
        firstFlag = anyFlag;
    }
    if ((flags & 0x10u) != 0) {
        anyFlag = 1;
    }
    if ((flags & 0x20u) != 0) {
        anyFlag = 1;
    }
    gabi::call<void>(0x0225165C, gabi::at<u8>(gabi::ea(self) + 0xCu), value, flags);
    if (anyFlag != 0) {
        if (value != 0) {
            self->field_0x5C = ~self->field_0x58.get();
        }
        self->field_0x0 = (u8)value;
    }
    if (firstFlag != 0) {
        self->field_0x1 = (u8)value;
    }
}

VERIFY(0x02323854, storeFlaggedBytes02323854);
