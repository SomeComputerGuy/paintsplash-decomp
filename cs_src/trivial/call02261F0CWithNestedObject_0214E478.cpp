#include "paintsplash.h"

struct Object0214E478 {
    u8 _pad0x2EC[0x2EC];
    be<u32> mNested0x2EC;
};

PAINTSPLASH_OFFSET(Object0214E478, mNested0x2EC, 0x2EC);

static void call02261F0CWithNestedObject_0214E478(Object0214E478* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0214E478, void, self, arg);
    u32 nested = self->mNested0x2EC;
    if (nested == 0u) return;
    gabi::call<void>(0x02261F0C, nested, arg);
}

VERIFY(0x0214E478, call02261F0CWithNestedObject_0214E478);
