#include "paintsplash.h"
#include "Class_026A5F00.h"

static void visitOffsetEntries_026A5F00(Class_026A5F00* self)
{
    PAINTSPLASH_FUNC(0x026A5F00, void, self);
    u32 count = self->field_0x24; u32 offset = 0;
    while (count != 0) {
        u32 base = self->field_0x2C; u32 entry = 0;
        if (base != 0) {
            entry = gabi::ea(self) + 0x2Cu + base;
        }
        u32 entryAddr = entry + offset; u32 inner = gabi::load<u32>(entryAddr + 0x24u); u32 argument = 0;
        if (inner != 0) {
            argument = entryAddr + 0x24u + inner;
        }
        gabi::call<void>(0x026A58D8, argument); --count; offset += 0x10u;
    }
}
VERIFY(0x026A5F00, visitOffsetEntries_026A5F00);
