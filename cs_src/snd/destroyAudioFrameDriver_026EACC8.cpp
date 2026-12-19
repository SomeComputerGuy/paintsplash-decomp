#include "paintsplash.h"
#include "Class_026EACC8.h"

static void destroyAudioFrameDriver_026EACC8(Class_026EACC8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026EACC8, void, self, flags);
    if (self == nullptr)
        return;
    self->field_0x954 = 0;
    gabi::call<void>(0x0274F61C, gabi::ea(self) + 0x6D8, 2u);
    gabi::call<void>(0x0274F4E0, gabi::ea(self) + 0x4, 2u);
    if ((flags & 1u) != 0u)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026EACC8, destroyAudioFrameDriver_026EACC8);
