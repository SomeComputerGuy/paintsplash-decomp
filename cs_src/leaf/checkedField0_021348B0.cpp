#include "paintsplash.h"
#include "Class_021348B0.h"

static constexpr u32 kManagerGlobal021348B0 = 0x100B5F3Cu;
static constexpr u32 kInit021348B0 = 0x0211D120u;

static u32 checkedField0_021348B0(Class_021348B0* self)
{
    PAINTSPLASH_FUNC(0x021348B0, u32, self);
    if (!self->field_0x0) {
        gabi::call<void>(kInit021348B0, gabi::load<u32>(kManagerGlobal021348B0));
    }
    return self->field_0x0;
}

VERIFY(0x021348B0, checkedField0_021348B0);
