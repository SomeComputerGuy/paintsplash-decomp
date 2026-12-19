#include "paintsplash.h"
#include "Class_023C0484.h"
static void mergeMasked0269F660(Class_023C0484* self, u32 base, u32 value)
{
    PAINTSPLASH_FUNC(0x0269F660, void, self, base, value);
    u32 offset = (u32)self->field_0x6 << 2;
    u32 current = *gabi::at<be<u32>>(base + offset);
    *gabi::at<be<u32>>(base + offset) = ((current & ~(u32)self->field_0x8) | (((u32)self->field_0x7 & 0x20u) != 0 ? 0u : (value << ((u32)self->field_0x7 & 31u)))) - (*gabi::at<be<u32>>(base + offset) - current);
}
VERIFY(0x0269F660, mergeMasked0269F660);
