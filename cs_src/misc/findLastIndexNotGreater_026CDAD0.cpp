#include "paintsplash.h"

PAINTSPLASH_OPAQUE(FloatList026CDAD0);

static u32 findLastIndexNotGreater_026CDAD0(FloatList026CDAD0* self, f32 value)
{
    PAINTSPLASH_FUNC(0x026CDAD0, u32, self, value);
    s32 count = gabi::load<s32>(gabi::ea(self));
    if (count == 1 || count == 0) {
        return 0;
    }
    s32 index = -1;
    u32 remaining = (u32)count;
    u32 ea = gabi::ea(self) + 0x1Cu;
    for (;;) {
        f32 element = gabi::load<f32>(ea);
        ea += 8u;
        if (value < element) {
            break;
        }
        index++;
        remaining--;
        if (remaining == 0) {
            break;
        }
    }
    return index >= 0 ? (u32)index : 0u;
}

VERIFY(0x026CDAD0, findLastIndexNotGreater_026CDAD0);
