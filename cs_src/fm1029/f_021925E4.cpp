#include "paintsplash.h"
#include "Class_021925E4.h"
#include "g_globals.h"

struct GlobalObj021925E4 {
    u8 _pad0x0[0x108];
    be<u32> mField0x108;
};

PAINTSPLASH_OFFSET(GlobalObj021925E4, mField0x108, 0x108);

static u32 countLeadingZeros021925E4(u32 x)
{
    u32 n = 0;
    for (s32 i = 31; i >= 0; --i) {
        if (((x >> i) & 1u) != 0) break;
        n += 1u;
    }
    return n;
}

static u32 func_021925E4(Class_021925E4* self, s32 kind)
{
    PAINTSPLASH_FUNC(0x021925E4, u32, self, kind);
    u32 shiftSrc = (u32)kind + 9u, mask = (shiftSrc & 0x20u) != 0 ? 0u : (1u << (shiftSrc & 31u)), flags = (mask, (u32)self->field_0x1F34);
    if ((flags & mask) != 0 || self->field_0x1F40 != 0 || self->field_0x1F41 != 0 || self->field_0x1F42 != 0) return 0;
    u32 subAddr = gabi::ea(self) + 0x668u, subRes = (subAddr, gabi::call<u32>(0x02429260, subAddr));
    if ((s32)subRes != 0) return 0;
    if (kind == 7) return 1;
    GlobalObj021925E4* obj1;
    s32 cmp1 = (obj1 = gabi::at<GlobalObj021925E4>(g_100B5EC8.get()), gabi::call<s32>(0x02385674, obj1, 0x1001F81Cu));
    u32 field1 = (cmp1, (u32)obj1->mField0x108);
    if (field1 != (u32)cmp1) return 1;
    GlobalObj021925E4* obj2;
    s32 cmp2 = (obj2 = gabi::at<GlobalObj021925E4>(g_100B5EC8.get()), gabi::call<s32>(0x02385674, obj2, 0x1001DCC8u)), field2 = (cmp2, (u32)obj2->mField0x108);
    u32 diff = field2 ^ (u32)cmp2;
    u32 lz = countLeadingZeros021925E4(diff);
    u32 rotMasked = ((lz << 27) | (lz >> 5)) & 0x07FFFFFFu;
    if (rotMasked == 0 || (self->field_0x1F44 == 0 && self->field_0x1F45 == 0)) return 1;
    return 0;
}

VERIFY(0x021925E4, func_021925E4);
