#include "paintsplash.h"

struct Owner0243DDC4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

static void initStruct_0243DDC4(Owner0243DDC4* self, u32 first, u32 second, u32 third, u32 fourth)
{
    PAINTSPLASH_FUNC(0x0243DDC4, void, self, first, second, third, fourth);
    u32 tag = first;
    self->mField0x0 = tag;
    tag = 1;
    self->mField0x4 = tag;
    tag = second;
    self->mField0x8 = tag;
    tag = 0;
    self->mField0xC = tag;
    tag = 0;
    self->mField0x10 = tag;
    tag = 0;
    self->mField0x14 = tag;
    tag = third;
    self->mField0x18 = tag;
    tag = fourth;
    self->mField0x1C = tag;
}

VERIFY(0x0243DDC4, initStruct_0243DDC4);
