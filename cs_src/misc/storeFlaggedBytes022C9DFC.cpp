#include "paintsplash.h"
#include "Class_022C9DFC.h"

static void storeFlaggedBytes022C9DFC(Class_022C9DFC* self, u32 value, u32 flags)
{
    PAINTSPLASH_FUNC(0x022C9DFC, void, self, value, flags);
    u32 anyFlag = 0;
    u32 firstFlag = anyFlag;
    if ((flags & 0x40u) != 0) {
        anyFlag = 1;
        firstFlag = anyFlag;
    }
    if ((flags & 0x100u) != 0) {
        anyFlag = 1;
    }
    if ((flags & 0x8u) != 0) {
        anyFlag = 1;
    }
    if ((flags & 0x10u) != 0) {
        anyFlag = 1;
    }
    if ((flags & 0x20u) != 0) {
        anyFlag = 1;
    }
    gabi::call<void>(0x0225165C, gabi::at<u8>(gabi::ea(self) + 0xCu), value, flags);
    if (anyFlag != 0) {
        self->field_0x0 = (u8)value;
    }
    if (firstFlag != 0) {
        self->field_0x1 = (u8)value;
    }
}

VERIFY(0x022C9DFC, storeFlaggedBytes022C9DFC);
