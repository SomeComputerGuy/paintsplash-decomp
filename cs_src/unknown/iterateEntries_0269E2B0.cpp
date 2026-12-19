#include "paintsplash.h"
#include "Class_0269E2B0.h"

static void iterateEntries_0269E2B0(Class_0269E2B0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0269E2B0, void, self, value);
    u32 index = 0, offset = 0;
    while ((s32)index < (s32)self->mCount0x16.get()) {
        gabi::call<void>(0x0269BA8C, self->mEntries0x20.get() + offset, value);
        index += 1, offset += 0x3Cu;
    }
}

VERIFY(0x0269E2B0, iterateEntries_0269E2B0);
