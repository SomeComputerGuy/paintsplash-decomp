#include "paintsplash.h"
#include "Class_0219E610.h"
#include "g_globals.h"

static u32 checkIndexedEntry0219A418(Class_0219E610* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0219A418, u32, self, index);
    u32 entry = gabi::ea(self) + index * 0x6Cu;
    if (gabi::load<u8>(entry + 0x2BEu) != 0) {
        return 0;
    }
    u32 singleton = g_100B5F44.get();
    u32 first = gabi::call<u32>(0x02181898, gabi::load<u32>(singleton + 0x24u), gabi::load<u32>(entry + 0x2B4u));
    if (first != 0) {
        return 0;
    }
    if (gabi::call<u32>(0x0265E8E0) != 0) {
        return 1;
    }
    if (gabi::load<u8>(self->field_0x14.get() + 0x16u) != 0) {
        return 1;
    }
    if (gabi::call<u32>(0x022E1B38) != 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x0219A418, checkIndexedEntry0219A418);
