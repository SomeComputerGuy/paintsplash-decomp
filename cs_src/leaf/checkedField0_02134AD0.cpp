#include "paintsplash.h"
#include "Class_02134AD0.h"

static constexpr u32 kSharedGlobal02134AD0 = 0x100B5F3Cu;

static u32 checkedField0_02134AD0(Class_02134AD0* self)
{
    PAINTSPLASH_FUNC(0x02134AD0, u32, self);
    if (self->field_0x0 == 0) {
        gabi::call<void>(0x0211D120u, gabi::load<u32>(kSharedGlobal02134AD0));
    }
    return self->field_0x0;
}

VERIFY(0x02134AD0, checkedField0_02134AD0);
