#include "paintsplash.h"

struct Self02744274 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    u8 _pad0x18[4];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Self02744274, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self02744274, mField0x1C, 0x1C);

static void writeOrSet_02744274(Self02744274* self, u32 offset, u32 count, u32 value)
{
    PAINTSPLASH_FUNC(0x02744274, void, self, offset, count, value);
    gabi::cpu->r[0] = gabi::cpu->lr; gabi::call_site(0x02744284, {{11, gabi::cpu->r[1]}}, {}, 0x0274E910); gabi::cpu->r[29] = gabi::cpu->r[1] - 0xCu; gabi::cpu->r[11] = offset; u32 base = self->mField0x1C.get() < 0x10u ? gabi::ea(self) + 4u : self->mField0x14.get();
    if (count == 1) {
        gabi::store<u8>(base + gabi::cpu->r[11], (u8)value);
    } else {
        gabi::call_site(0x027442D4, {}, {}, 0xC0004898, base + gabi::cpu->r[11], value, count);
    }
    u32 ret = count == 1 ? 0x02744284u : 0x027442D4u;
    gabi::call_site(ret, {{11, gabi::cpu->r[1]}}, {}, 0x0274E968);
}

VERIFY(0x02744274, writeOrSet_02744274);
