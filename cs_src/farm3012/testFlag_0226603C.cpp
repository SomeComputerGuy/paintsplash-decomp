#include "paintsplash.h"
#include "Class_022EC324.h"

static u32 testFlag_0226603C(Class_022EC324* self)
{
    PAINTSPLASH_FUNC(0x0226603C, u32, self);
    if (gabi::call<u32>(0x02265F44, self) == 0)
        return 0;
    return (self->field_0x4EC & 0x08000000u) == 0 ? 1u : 0u;
}
VERIFY(0x0226603C, testFlag_0226603C);
