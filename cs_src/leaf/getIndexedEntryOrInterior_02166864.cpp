#include "paintsplash.h"
#include "Class_02166864.h"

static u32 getIndexedEntryOrInterior_02166864(Class_02166864* self)
{
    PAINTSPLASH_FUNC(0x02166864, u32, self);
    u32 index = self->field_0x70;
    u32 entry = gabi::load<u32>(gabi::ea(self) + (((index << 2) | (index >> 30)) & 0xFFFFFFFCu) + 0x40u);
    u32 result = gabi::call<u32>(0x0216684C, self, entry);
    if (result != 0u) {
        u32 inner = gabi::load<u32>(gabi::ea(self) + (((entry << 2) | (entry >> 30)) & 0xFFFFFFFCu) + 0x18u);
        return gabi::call<u32>(0x02134AD0, inner);
    }
    return gabi::ea(self) + 0x78u;
}

VERIFY(0x02166864, getIndexedEntryOrInterior_02166864);
