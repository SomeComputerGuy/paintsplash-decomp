#include "paintsplash.h"
struct MergeParam0269F660 {
    u8 _pad0x6[0x6];
    be<u8> mField0x6;
    be<u8> mField0x7;
    be<u32> mField0x8;
};
PAINTSPLASH_OFFSET(MergeParam0269F660, mField0x6, 0x6);
PAINTSPLASH_OFFSET(MergeParam0269F660, mField0x7, 0x7);
PAINTSPLASH_OFFSET(MergeParam0269F660, mField0x8, 0x8);
static void mergeMasked0269F660(MergeParam0269F660* self, u32 base, u32 value)
{
    PAINTSPLASH_FUNC(0x0269F660, void, self, base, value);
    u32 offset = (u32)self->mField0x6 << 2;
    u32 current = *gabi::at<be<u32>>(base + offset);
    *gabi::at<be<u32>>(base + offset) = ((current & ~(u32)self->mField0x8) | (((u32)self->mField0x7 & 0x20u) != 0 ? 0u : (value << ((u32)self->mField0x7 & 31u)))) - (*gabi::at<be<u32>>(base + offset) - current);
}
VERIFY(0x0269F660, mergeMasked0269F660);
