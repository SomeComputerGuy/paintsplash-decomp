#include "paintsplash.h"
struct LookupOuter0267C720 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    u8 _pad0x10[0xC];
    be<s32> mField0x1C;
};
PAINTSPLASH_OFFSET(LookupOuter0267C720, mField0xC, 0xC);
PAINTSPLASH_OFFSET(LookupOuter0267C720, mField0x1C, 0x1C);
static s32 lookupField0267C720(LookupOuter0267C720* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0267C720, s32, self, index);
    s32 id = self->mField0x1C;
    return id == -1 ? -3 : (s32)*gabi::at<be<u32>>(*gabi::at<be<u32>>((u32)self->mField0xC + ((u32)id << 4)) + (index << 2));
}
VERIFY(0x0267C720, lookupField0267C720);
