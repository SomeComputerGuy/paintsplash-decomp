#include "paintsplash.h"
#include "Class_0236AE10.h"

static u32 findEntry0236AE10(Class_0236AE10* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0236AE10, u32, self, argument);
    u32 inner = self->field_0x4.get();
    u32 tail = gabi::load<u32>(inner + 0x30u); u32 base = 0;
    if (tail != 0) {
        base = inner + 0x30u + tail;
    }
    u32 first = gabi::call<u32>(0x026A11F0, base, 0x1003A578u);
    gabi::call<void>(0x0269F660, first, self->field_0x0.get(), argument);
    u32 index = gabi::call<u32>(0x026A59A8, self->field_0x4.get(), self->field_0x0.get()), innerAgain = self->field_0x4.get();
    u32 field0x58 = gabi::load<u32>(innerAgain + 0x58u); u32 chosen = index;
    if ((s32)index < 0) {
        chosen = gabi::load<u32>(innerAgain + 0x20u);
    }
    u32 offsetBase = 0;
    if (field0x58 != 0) {
        offsetBase = innerAgain + 0x58u + field0x58;
    }
    u32 target = offsetBase + chosen * 0x4Cu;
    gabi::call<void>(0x026A56E4, target);
    return target;
}

VERIFY(0x0236AE10, findEntry0236AE10);
