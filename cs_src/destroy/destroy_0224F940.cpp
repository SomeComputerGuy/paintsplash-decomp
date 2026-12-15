#include "paintsplash.h"

static void destroyObject_0224F940(void* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x0224F940, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x0224BF44, object, 0);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x0224F940, destroyObject_0224F940);
