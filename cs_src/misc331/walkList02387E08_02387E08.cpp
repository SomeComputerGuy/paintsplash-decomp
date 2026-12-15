#include "paintsplash.h"

struct Target02387E08 {
    u8 _pad0x2C[0x2C];
    be<u16> mField0x2C;
    be<u16> mField0x2E;
    be<u32> mField0x30;
};

struct Node02387E08 {
    u8 _pad0x5C[0x5C];
    gptr<Node02387E08> mNext0x5C;
};

struct Head02387E08 {
    be<u32> mField0x0;
};

struct Self02387E08 {
    gptr<Head02387E08> mHead0x0;
    u8 _pad0x18[0x18 - 0x4];
    gptr<Target02387E08> mTarget0x18;
};

PAINTSPLASH_OFFSET(Target02387E08, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Target02387E08, mField0x2E, 0x2E);
PAINTSPLASH_OFFSET(Target02387E08, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Node02387E08, mNext0x5C, 0x5C);
PAINTSPLASH_OFFSET(Self02387E08, mTarget0x18, 0x18);

static Node02387E08* nodeAt02387E08(u32 address)
{
    return gabi::at<Node02387E08>(address);
}

static void walkList02387E08(Self02387E08* self)
{
    PAINTSPLASH_FUNC(0x02387E08, void, self);
    Node02387E08* node = nodeAt02387E08(self->mHead0x0->mField0x0); bool found = false; if (node == nullptr) return;
    while (true) {
        gabi::call<void>(0x02387020, node);
        if (gabi::call<u32>(0x02387B08, node) != 0) found = true;
        node = node->mNext0x5C.get();
        if (node == nullptr) break;
    }
    if (!found) return;
    Target02387E08* target = self->mTarget0x18.get();
    target->mField0x30 = gabi::ea(self) + 0x1Cu; u16 field = self->mTarget0x18->mField0x2C;
    target->mField0x2E = field == 0 ? (u16)0xFFFFu : (u16)0;
}

VERIFY(0x02387E08, walkList02387E08);
