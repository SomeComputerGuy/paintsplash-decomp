#include "paintsplash.h"
struct Node0228584C { u8 _p0[0x5C]; gptr<Node0228584C> mNext; be<u32> mFlags; };
struct Obj0228584C { u8 _p0[0x464]; be<u32> m464; };
PAINTSPLASH_OFFSET(Node0228584C, mNext, 0x5C);
PAINTSPLASH_OFFSET(Node0228584C, mFlags, 0x60);
PAINTSPLASH_OFFSET(Obj0228584C, m464, 0x464);
static void clearListFlags_0228584C(Obj0228584C* self)
{
    PAINTSPLASH_FUNC(0x0228584C, void, self);
    u32 base = gabi::ea(self);
    for (u32 i = 0; i < 24; i++) {
        Node0228584C* node = *gabi::at<gptr<Node0228584C>>(base + 0x104u + i * 4);
        while (node != nullptr) { node->mFlags.set(node->mFlags.get() & ~1u); node = node->mNext.get(); }
        self->m464.set(0);
    }
}
VERIFY(0x0228584C, clearListFlags_0228584C);
