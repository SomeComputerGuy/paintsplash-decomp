#include "paintsplash.h"
#include "Class_026E330C.h"

static void destroySoundHeap_026E330C(Class_026E330C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026E330C, void, self, flags);
    if (self == nullptr) return;
    if (self->mAllocator != 0u) gabi::call<void>(0x026E3254, self); if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026E330C, destroySoundHeap_026E330C);
