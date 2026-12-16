#include "paintsplash.h"
struct Pair025BA474 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};
struct Node025BA474 {
    be<u32> mField0x0;
    u8 _pad0x4[0xC];
    be<u32> mField0x10;
    be<u32> mField0x14;
    u8 _pad0x18[0x14];
    be<u32> mField0x2C;
};
struct Mid025BA474 {
    u8 _pad0x0[0x4];
    gptr<Node025BA474> mField0x4;
};
struct Obj025BA474 {
    u8 _pad0x0[0x8];
    gptr<Mid025BA474> mField0x8;
    u8 _pad0xC[0x4];
    be<f32> mField0x10;
    u8 _pad0x14[0x4];
};
PAINTSPLASH_OFFSET(Pair025BA474, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Pair025BA474, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Node025BA474, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Node025BA474, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Node025BA474, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Node025BA474, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Mid025BA474, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Obj025BA474, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Obj025BA474, mField0x10, 0x10);
static void processPairKinds_025BA474(Obj025BA474* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025BA474, void, self, value);
    if (self->mField0x8.get() == nullptr)
        return;
    self->mField0x10 = value; Node025BA474* node = self->mField0x8.get()->mField0x4.get();
    if (node->mField0x14 == 0u)
        return;
    u32 offset = 0u;
    for (;;) {
        if (node->mField0x0 == 0u) {
            Pair025BA474* pair = gabi::at<Pair025BA474>(gabi::ea(self) + 0x18u + offset); u32 w0 = pair->mField0x0; u32 w1 = pair->mField0x4;
            if ((w0 | w1) != 0u) {
                if (gabi::call<u32>(0x02414A40u, pair) != 0u) {
                    u32 sel = node->mField0x10;
                    if (sel == 1u) {
                        gabi::FrameLocal<Pair025BA474> tmp(8u);
                        tmp->mField0x0 = pair->mField0x0; tmp->mField0x4 = pair->mField0x4;
                        gabi::call<void>(0x025B9C5Cu, self, tmp.get(), node);
                        offset += 8u;
                    } else if (sel == 2u) {
                        gabi::FrameLocal<Pair025BA474> tmp(0x10u);
                        tmp->mField0x0 = pair->mField0x0; tmp->mField0x4 = pair->mField0x4;
                        gabi::call<void>(0x025B9DE4u, self, tmp.get(), node);
                        offset += 8u;
                    } else if (sel == 3u) {
                        gabi::FrameLocal<Pair025BA474> tmp(0x18u);
                        tmp->mField0x0 = pair->mField0x0; tmp->mField0x4 = pair->mField0x4;
                        gabi::call<void>(0x025B9F58u, self, tmp.get(), node);
                        offset += 8u;
                    } else {
                        if (sel == 4u) {
                            gabi::FrameLocal<Pair025BA474> tmp(0x20u);
                            tmp->mField0x0 = pair->mField0x0; tmp->mField0x4 = pair->mField0x4;
                            gabi::call<void>(0x025BA078u, self, tmp.get(), node);
                        }
                        offset += 8u;
                    }
                } else {
                    offset += 8u;
                }
            } else {
                offset += 8u;
            }
        }
        u32 next = node->mField0x2C; node = gabi::at<Node025BA474>(gabi::ea(node) + 0x18u);
        if (next == 0u)
            break;
    }
}
VERIFY(0x025BA474, processPairKinds_025BA474);
