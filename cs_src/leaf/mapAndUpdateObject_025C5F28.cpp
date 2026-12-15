#include "paintsplash.h"

struct MappedObject025C5F28 {
    u8 _opaque;
};

static void mapAndUpdateObject_025C5F28(MappedObject025C5F28* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x025C5F28, void, self, argument);
    u32 mapped = gabi::call<u32>(0x02414A40u, argument);
    gabi::call<void>(0x025C0684u, self, mapped, 0u);
}

VERIFY(0x025C5F28, mapAndUpdateObject_025C5F28);
