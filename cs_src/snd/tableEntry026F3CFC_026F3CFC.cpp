#include "paintsplash.h"
#include "Class_026F3CFC.h"

static u32 tableEntry026F3CFC(Class_026F3CFC* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026F3CFC, u32, self, index);
    u32 base = gabi::ea(self) + 0x14u;
    if (index >= self->field_0x14) {
        return 0;
    }
    u32 entry = gabi::load<u32>(base + ((index << 3) & 0xFFFFFFF8u) + 8u);
    return base + entry;
}

VERIFY(0x026F3CFC, tableEntry026F3CFC);
