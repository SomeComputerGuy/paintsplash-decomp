#include "paintsplash.h"
#include "Class_026F96A0.h"

static u32 copyResolvedEntryData_026F96A0(Class_026F96A0* holder, u8* copied, u8* tail, u32 argument)
{
    PAINTSPLASH_FUNC(0x026F96A0, u32, holder, copied, tail, argument);
    u32 inner = holder->field_0x4.get(); u32 first = gabi::call<u32>(0x026F9304, inner);
    u32 second = gabi::call<u32>(0x026F9358, first, argument); u32 resolved = gabi::call<u32>(0x026F938C, second);
    if ((s32)resolved == 0) return 0u;
    for (u32 i = 0u; i < 19u; i++) { gabi::store<u16>(gabi::ea(copied) + i * 2u, gabi::load<u16>(resolved + i * 2u)); }
    (gabi::store<u16>(gabi::ea(tail), gabi::load<u16>(resolved + 0x26u)), gabi::store<u16>(gabi::ea(tail) + 2u, gabi::load<u16>(resolved + 0x28u)), gabi::store<u16>(gabi::ea(tail) + 4u, gabi::load<u16>(resolved + 0x2Au)));
    return 1u;
}

VERIFY(0x026F96A0, copyResolvedEntryData_026F96A0);
