#include "paintsplash.h"
#include "Class_0224E9B4.h"

static void call02260DD0WithGlobalArgsAndArg0x20_0224E9B4(Class_0224E9B4* self)
{
    PAINTSPLASH_FUNC(0x0224E9B4, void, self);
    gabi::call<void>(0x02260DD0, self->field_0x4.get(), 0x10029C54u, 0x10029C68u, 0u, 0x20u);
}

VERIFY(0x0224E9B4, call02260DD0WithGlobalArgsAndArg0x20_0224E9B4);
