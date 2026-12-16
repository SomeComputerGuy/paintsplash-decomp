#include "paintsplash.h"

struct Child020F2FE4 {
    u8 _pad0x04[0x04];
    be<u32> mField0x04;
    be<u32> mField0x08;
    u8 _pad0x0C[0x08];
    be<u32> mField0x14;
    u8 _pad0x18[0x0C];
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u32> mField0x2C;
};

struct Owner020F2FE4 {
    gptr<Child020F2FE4> mChild0x00;
    u8 _pad0x04[0x14];
    be<u32> mField0x18;
    u8 _pad0x1C[0x0C];
    be<u32> mField0x28;
    be<u32> mField0x2C;
    be<u32> mField0x30;
    u8 _pad0x34[0x08];
    be<u32> mCounter0x3C;
};

PAINTSPLASH_OFFSET(Child020F2FE4, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Child020F2FE4, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Child020F2FE4, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Child020F2FE4, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Owner020F2FE4, mChild0x00, 0x00);
PAINTSPLASH_OFFSET(Owner020F2FE4, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Owner020F2FE4, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Owner020F2FE4, mCounter0x3C, 0x3C);

static void releaseObjectAndChild_020F2FE4(Owner020F2FE4* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x020F2FE4, void, self, flag);
    if (self == nullptr) return;
    Child020F2FE4* child = self->mChild0x00.get();
    if (child != nullptr) {
        gabi::call<void>(0x020F2EF0, self, child->mField0x04.get());
        gabi::call<void>(0x020F2EF0, self, child->mField0x08.get());
        if ((s32)child->mField0x24 != 0) {
            u32 clearedValue = child->mField0x28; (void)clearedValue; child->mField0x28 = 0u; u32 value = child->mField0x24;
            if (value != gabi::ea(child) + 0x30u) {
                u32 fn = gabi::load<u32>(0x100B3338u);
                gabi::call_ptr<void>(fn, value);
            }
        }
        child->mField0x24 = 0u; child->mField0x2C = 0u; gabi::call<void>(0x020FBA7Cu, gabi::at<Child020F2FE4>(gabi::ea(child) + 0x14u), 2u); u32 fn = gabi::load<u32>(0x100B3338u); gabi::call_ptr<void>(fn, child); self->mCounter0x3C -= 1u;
    }
    self->mChild0x00 = nullptr; if (gabi::ea(self) + 4u != 0u) { if ((s32)self->mField0x28 != 0) { u32 clearedValue = self->mField0x2C; (void)clearedValue; self->mField0x2C = 0u; u32 value = self->mField0x28;
            if (value != gabi::ea(self) + 0x34u) {
                u32 fn = gabi::load<u32>(0x100B3338u);
                gabi::call_ptr<void>(fn, value);
            }
        }
        self->mField0x28 = 0u; self->mField0x30 = 0u; gabi::call<void>(0x020FBA7Cu, gabi::at<Owner020F2FE4>(gabi::ea(self) + 0x18u), 2u);
    }
    if ((flag & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x020F2FE4, releaseObjectAndChild_020F2FE4);
