#include "paintsplash.h"
#include "Class_02730260.h"

static u32 resolveField_02730260(Class_02730260* self, u32 key, u32 mode)
{
    PAINTSPLASH_FUNC(0x02730260, u32, self, key, mode);
    if (key == 0) return 0xFF676984u;
    u32 resolved = gabi::call<u32>(0x0270A4E4, self, key, mode);
    if (resolved == 0) {
        u32 combined = self->field_0x14 + self->field_0x8;
        Pair32 result = gabi::call<Pair32>(0x027300E8, key, combined, 1u);
        if (result.r4 == 0xFFFFFFFFu) gabi::call<Pair32>(0x027300E8, key, 0u, 3u);
        return 0;
    }
    return resolved;
}

VERIFY(0x02730260, resolveField_02730260);
