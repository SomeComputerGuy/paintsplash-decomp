#include "paintsplash.h"
#include "Class_026A58D8.h"

static void processOffsetEntries_026A58D8(Class_026A58D8* self)
{
    PAINTSPLASH_FUNC(0x026A58D8, void, self);
    u16 count = self->field_0x6.get();
    for (u32 index = 0; index < count; index++) {
        u32 delta = gabi::load<u32>(gabi::ea(self) + 0x58u);
        u32 baseAddress = delta ? gabi::ea(self) + 0x58u + delta : 0u;
        gabi::call<void>(0x026A4FA8, baseAddress + index * 0x4Cu);
    }
}

VERIFY(0x026A58D8, processOffsetEntries_026A58D8);
