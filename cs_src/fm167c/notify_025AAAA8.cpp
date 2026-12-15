#include "paintsplash.h"

struct Vtbl025AAAA8 {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
};

struct Node025AAAA8 {
    u8 _pad0x18[0x18];
    gptr<Vtbl025AAAA8> mField0x18;
};

struct Self025AAAA8 {
    u8 _pad0xD0[0xD0];
    be<u8> mField0xD0;
};

PAINTSPLASH_OFFSET(Vtbl025AAAA8, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Node025AAAA8, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Self025AAAA8, mField0xD0, 0xD0);

static void notify025AAAA8(Self025AAAA8* self, f32 f1, f32 f2)
{
    PAINTSPLASH_FUNC(0x025AAAA8, void, self, f1, f2);
    if (self->mField0xD0.get() != 0u) {
        gabi::call<void>(0x025A2C10u, self, f1, f2);
        return;
    }
    u32 selfAddr = gabi::ea(self);
    u32 a = gabi::call<u32>(0x02414A40u, selfAddr + 0x20u);
    u32 b = gabi::call<u32>(0x02414A40u, selfAddr + 0x28u);
    if ((s32)a != 0) {
        u32 innerA = gabi::at<Node025AAAA8>(a)->mField0x18.v.get();
        u32 fnA = gabi::at<Vtbl025AAAA8>(innerA)->mField0x34.get();
        gabi::call_ptr<void>(fnA, a + 0x10u, f1, f2);
        if ((s32)b == 0) {
            return;
        }
    } else {
        if ((s32)b == 0) {
            return;
        }
    }
    u32 innerB = gabi::at<Node025AAAA8>(b)->mField0x18.v.get();
    u32 fnB = gabi::at<Vtbl025AAAA8>(innerB)->mField0x34.get();
    gabi::call_ptr<void>(fnB, b + 0x10u, f1, f2);
}

VERIFY(0x025AAAA8, notify025AAAA8);
