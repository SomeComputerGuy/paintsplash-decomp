#include "paintsplash.h"
#include "Class_026FBD34.h"

static u32 tableEntry026FBD0C(Class_026FBD34* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026FBD0C, u32, self, index);
    if (index >= self->field_0x0) {
        return 0;
    }
    u32 entry = gabi::load<u32>(gabi::ea(self) + ((index << 3) & 0xFFFFFFF8u) + 8u);
    return gabi::ea(self) + entry;
}

VERIFY(0x026FBD0C, tableEntry026FBD0C);
