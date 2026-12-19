#include "paintsplash.h"
#include "Class_02162F9C.h"

static u32 entryCheck_02162F9C(Class_02162F9C* self, s32 value)
{
    PAINTSPLASH_FUNC(0x02162F9C, u32, self, value);
    u32 base = gabi::ea(self) + self->field_0x57CC * 0x28;
    s32 limit = gabi::load<s32>(base + 0x40);
    if (!(value < limit)) return 1;
    u32 objectAddress = gabi::load<u32>(base + 0x38);
    void* object = gabi::at<void>(objectAddress);
    if (!object) return 1;
    if (gabi::call<u32>(0x021C7688, object, value) == 0) return 1;
    void* objectAgain = gabi::at<void>(gabi::load<u32>(base + 0x38));
    return gabi::call<u32>(0x021C7670, objectAgain, value);
}

VERIFY(0x02162F9C, entryCheck_02162F9C);
