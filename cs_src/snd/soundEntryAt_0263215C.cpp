#include "paintsplash.h"
#include "Class_0263215C.h"

static u32 soundEntryAt0263215C(Class_0263215C* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0263215C, u32, self, argument);
    u32 begin = self->field_0x30.get();
    if (begin == 0) {
        return 1;
    }
    s32 count = (s32)(self->field_0x34.get() - begin) >> 2;
    if (count == 0) {
        return 1;
    }
    u32 resolved = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x10u);
    u32 target = gabi::load<u32>(resolved + 0x78u);
    if (target == 0) {
        return 1;
    }
    return gabi::call<u32>(0x02358524, target, argument);
}

VERIFY(0x0263215C, soundEntryAt0263215C);
