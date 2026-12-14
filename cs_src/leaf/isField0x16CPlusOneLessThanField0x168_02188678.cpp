#include "paintsplash.h"

struct Object02188678 {
    u8 _pad0x168[0x168];
    be<u32> mField0x168;
    be<u32> mField0x16C;
};

PAINTSPLASH_OFFSET(Object02188678, mField0x168, 0x168);
PAINTSPLASH_OFFSET(Object02188678, mField0x16C, 0x16C);

static u32 isField0x16CPlusOneLessThanField0x168_02188678(Object02188678* self)
{
    PAINTSPLASH_FUNC(0x02188678, u32, self);
    return (s32)(self->mField0x16C + 1u) < (s32)self->mField0x168 ? 1u : 0u;
}

VERIFY(0x02188678, isField0x16CPlusOneLessThanField0x168_02188678);
