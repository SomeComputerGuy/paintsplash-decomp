#include "paintsplash.h"
#include "Class_02301A10.h"

struct Node02301A10 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0xC[0x16 - 0xC];
    be<u8> mField0x16;
};

PAINTSPLASH_OFFSET(Node02301A10, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Node02301A10, mField0x16, 0x16);

static void markNodeIfMatched_02301A10(Class_02301A10* self)
{
    PAINTSPLASH_FUNC(0x02301A10, void, self);
    if (self->field_0x44 != 0) {
        gabi::call<void>(0x023055F8, (u32)self->field_0x44);
    }
    if (self->field_0x48 != 0) {
        Node02301A10* node = gabi::at<Node02301A10>((u32)self->field_0x48);
        if (node->mField0x8 == self->field_0x4C) {
            node->mField0x16 = 1;
        }
    }
}

VERIFY(0x02301A10, markNodeIfMatched_02301A10);
