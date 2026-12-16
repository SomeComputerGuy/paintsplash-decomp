#include "paintsplash.h"

struct Node020F9484 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Node020F9484, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Node020F9484, mField0x1C, 0x1C);
PAINTSPLASH_SIZE(Node020F9484, 0x24);

static void initNode_020F9484(Node020F9484* self, u32 value)
{
    PAINTSPLASH_FUNC(0x020F9484, void, self, value);
    if (self == NULL) {
        self = gabi::call<Node020F9484*>(0x02413DAC, 0x24);
        if (self == NULL) {
            return;
        }
    }
    self->mField0x0 = value, self->mField0x4 = 0, self->mField0x8 = 0, self->mField0xC = 0, self->mField0x10 = 0, self->mField0x14 = 0, self->mField0x18 = 0, self->mField0x1C = 0, self->mField0x20 = 0;
}

VERIFY(0x020F9484, initNode_020F9484);
