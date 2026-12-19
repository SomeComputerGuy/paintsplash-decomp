#include "paintsplash.h"
#include "Class_02308CD8.h"

static void checkObjectAndStore9_02308CD8(Class_02308CD8* self)
{
    PAINTSPLASH_FUNC(0x02308CD8, void, self);
    gabi::call<void>(0x02308A98, self);
    u32 linked = gabi::call<u32>(0x02306A78, self);
    u32 result = gabi::call<u32>(0x02301F88, linked);
    if (result == 0u) self->field_0xC = 9u;
}

VERIFY(0x02308CD8, checkObjectAndStore9_02308CD8);
