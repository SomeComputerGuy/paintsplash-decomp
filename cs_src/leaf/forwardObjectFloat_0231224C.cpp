#include "paintsplash.h"
#include "Class_0231224C.h"
#include "g_globals.h"

static u32 forwardObjectFloat_0231224C(Class_0231224C* self)
{
    PAINTSPLASH_FUNC(0x0231224C, u32, self);
    Pair32 resolved = gabi::call<Pair32>(0x0222F8CCu, g_100B5F28.get());
    f32 value = self->field_0xC4C.get();
    gabi::call<void>(0x0222B0FCu, resolved.r3, resolved.r4, value, value, value);
    return resolved.r3;
}

VERIFY(0x0231224C, forwardObjectFloat_0231224C);
