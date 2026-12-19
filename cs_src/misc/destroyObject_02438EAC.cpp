#include "paintsplash.h"
#include "Class_100473D4.h"

static void destroyObject02438EAC(Class_100473D4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02438EAC, void, self, flags);
    if (!self) return;
    self->field_0x2B4 = 0x100473D4u;
    u32 first = gabi::call<u32>(0x02414A40, gabi::at<u8>(gabi::ea(self) + 0x298u));
    if (first != 0) gabi::call<void>(0x025E1E1C, first);
    self->field_0x298 = 0, self->field_0x29C = 0;
    u32 second = gabi::call<u32>(0x02414A40, gabi::at<u8>(gabi::ea(self) + 0x2A0u));
    if (second != 0) gabi::call<void>(0x025E1E1C, second);
    self->field_0x2A0 = 0, self->field_0x2A4 = 0;
    gabi::call<void>(0x0233AEC0, self, 0u);
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02438EAC, destroyObject02438EAC);
