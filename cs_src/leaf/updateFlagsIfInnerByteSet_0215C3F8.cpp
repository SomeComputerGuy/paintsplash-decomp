#include "paintsplash.h"
#include "Class_0215C3F8.h"

static void updateFlagsIfInnerByteSet_0215C3F8(Class_0215C3F8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0215C3F8, void, self, value);
    u32 inner = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x530u);
    u32 result = gabi::call<u32>(0x02134AD0, inner);
    if (gabi::load<u8>(result + 1u) != 0u) {
        gabi::call<void>(0x021645C4, result, value);
        self->field_0x120 &= 0xFFFFFFFBu;
    }
}

VERIFY(0x0215C3F8, updateFlagsIfInnerByteSet_0215C3F8);
