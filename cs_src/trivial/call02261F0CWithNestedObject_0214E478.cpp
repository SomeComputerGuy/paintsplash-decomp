#include "paintsplash.h"
#include "Class_0214E478.h"

static void call02261F0CWithNestedObject_0214E478(Class_0214E478* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0214E478, void, self, arg);
    u32 nested = self->mNested0x2EC;
    if (nested == 0u) return;
    gabi::call<void>(0x02261F0C, nested, arg);
}

VERIFY(0x0214E478, call02261F0CWithNestedObject_0214E478);
