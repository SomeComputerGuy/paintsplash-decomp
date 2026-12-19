#include "paintsplash.h"
#include "Class_02124734.h"

static u32 checkSlots_02124734(Class_02124734* self)
{
    PAINTSPLASH_FUNC(0x02124734, u32, self);
    if (self->field_0x40.get() == 0) return 1u;
    for (u32 i = 0u; i < 27u; i += 1u) {
        u32 entry = gabi::call<u32>(0x0212EAD8, self->field_0x14.get(), i);
        if ((s32)entry == 0) continue;
        u32 checked = gabi::call<u32>(0x021B5890, entry);
        if ((s32)checked != 0) continue;
        u32 result = gabi::call<u32>(0x02133F90, entry);
        if ((s32)result != 0) return 0u;
    }
    return (u32)self->field_0x42.get();
}

VERIFY(0x02124734, checkSlots_02124734);
