#include "paintsplash.h"
#include "Class_100214FC.h"

static u32 getLinkedField0x2BB8Through02166C48_021BD1B0(Class_100214FC* self)
{
    PAINTSPLASH_FUNC(0x021BD1B0, u32, self);
    if ((self->field_0x2BB8 | self->field_0x2BBC) == 0) return 0u;
    if ((s32)gabi::call<u32>(0x02414A40, reinterpret_cast<u8*>(self) + 0x2BB8u) == 0) return 0u;
    u32 linked = gabi::call<u32>(0x02166C48, gabi::call<u32>(0x02134BE0, gabi::call<u32>(0x02414A40, reinterpret_cast<u8*>(self) + 0x2BB8u)));
    return linked;
}

VERIFY(0x021BD1B0, getLinkedField0x2BB8Through02166C48_021BD1B0);
