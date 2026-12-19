#include "paintsplash.h"
#include "Class_0240F9AC.h"

static void updateIfReady_0240CBA4(Class_0240F9AC* self)
{
    PAINTSPLASH_FUNC(0x0240CBA4, void, self);
    if (gabi::call<u32>(0x0240A584u, self) != 0u)
        return;
    if ((u32)self->field_0x375 == 0u)
        return;
    gabi::call<void>(0x0240A610u, self);
}

VERIFY(0x0240CBA4, updateIfReady_0240CBA4);
