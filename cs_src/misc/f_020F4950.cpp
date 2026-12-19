#include "paintsplash.h"
#include "Class_020F49EC.h"
#include "g_globals.h"

struct Node020F4950 {
    u8 _pad0x4[0x4];
    gptr<Node020F4950> mChild0x4;
    gptr<Node020F4950> mChild0x8;
    u8 _pad0x14[0x8];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Node020F4950, mChild0x4, 0x4);
PAINTSPLASH_OFFSET(Node020F4950, mChild0x8, 0x8);
PAINTSPLASH_OFFSET(Node020F4950, mField0x14, 0x14);

static s32 destroy020F4950(Class_020F49EC* self, Node020F4950* node)
{
    PAINTSPLASH_FUNC(0x020F4950, s32, self, node);
    if (node == nullptr) {
        return -1;
    }
    gabi::call<s32>(0x020F4950, self, node->mChild0x4.get());
    gabi::call<s32>(0x020F4950, self, node->mChild0x8.get());
    gabi::call<void>(0x020FBA7C, &node->mField0x14, 2);
    gabi::call_ptr<void>(g_100B3338.get(), node);
    self->field_0x2C -= 1;
    return 0;
}

VERIFY(0x020F4950, destroy020F4950);
