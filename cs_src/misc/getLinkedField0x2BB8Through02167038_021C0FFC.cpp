#include "paintsplash.h"
#include "Class_021C0FFC.h"

static u32 getLinkedField0x2BB8Through02167038_021C0FFC(Class_021C0FFC* self)
{
    PAINTSPLASH_FUNC(0x021C0FFC, u32, self);
    if ((self->field_0x2BB8 | self->field_0x2BBC) == 0) return 0u;
    if ((s32)gabi::call<u32>(0x02414A40, reinterpret_cast<u8*>(self) + 0x2BB8u) == 0) return 0u;
    u32 linked = gabi::call<u32>(0x02167038, gabi::call<u32>(0x02134BE0, gabi::call<u32>(0x02414A40, reinterpret_cast<u8*>(self) + 0x2BB8u)));
    return linked;
}

VERIFY(0x021C0FFC, getLinkedField0x2BB8Through02167038_021C0FFC);
