#include "paintsplash.h"
#include "g_globals.h"

struct Inner023C5084 {
    u8 _pad0xC[0xC];
    be<f32> mField0xC;
    be<f32> mField0x10;
    be<f32> mField0x14;
    be<f32> mField0x18;
    u8 _pad0x1C[0x8];
    be<u32> mField0x24;
    u8 _pad0x28[0x14];
    be<u32> mField0x3C;
};

struct Outer023C5084 {
    gptr<Inner023C5084> mInner0x0;
    u8 _pad0x4[0x18];
    be<f32> mField0x1C;
    be<f32> mField0x20;
    be<f32> mField0x24;
    be<f32> mField0x28;
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Inner023C5084, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Inner023C5084, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Inner023C5084, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Inner023C5084, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Inner023C5084, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Inner023C5084, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Outer023C5084, mInner0x0, 0x0);
PAINTSPLASH_OFFSET(Outer023C5084, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Outer023C5084, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Outer023C5084, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Outer023C5084, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Outer023C5084, mField0x2C, 0x2C);

static void updateLinkedFields_023C5084(Outer023C5084* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x023C5084, void, self, arg4);
    Inner023C5084* inner = self->mInner0x0.get(); u32 index = self->mField0x2C; u32 tableOffset = (index << 2) & 0xFFFFFFFCu; u32 entry = gabi::load<u32>(gabi::ea(inner) + 0x4Cu + tableOffset); u32 saved = inner->mField0x3C;
    if (entry != 0) {
        inner->mField0x3C = index; inner->mField0x24 = gabi::load<u32>(gabi::ea(inner) + 0x4Cu + tableOffset); inner = self->mInner0x0.get();
    }
    f32 value24 = self->mField0x24; f32 value28 = self->mField0x28; inner->mField0x14 = value24; inner->mField0x18 = value28; inner = self->mInner0x0.get(); f32 value1C = self->mField0x1C; f32 value20 = self->mField0x20; inner->mField0xC = value1C; inner->mField0x10 = value20;
    gabi::call<void>(0x023C3718, self->mInner0x0.get(), arg4);
    inner = self->mInner0x0.get(); f32 innerValue14 = inner->mField0x14; f32 globalValue = g_100409E8.get(); self->mField0x24 = innerValue14; inner->mField0xC = globalValue; inner->mField0x10 = globalValue; inner = self->mInner0x0.get(); u32 savedOffset = (saved << 2) & 0xFFFFFFFCu; u32 savedEntry = gabi::load<u32>(gabi::ea(inner) + 0x4Cu + savedOffset);
    if (savedEntry != 0) {
        inner->mField0x3C = saved; inner->mField0x24 = gabi::load<u32>(gabi::ea(inner) + 0x4Cu + savedOffset);
    }
}

VERIFY(0x023C5084, updateLinkedFields_023C5084);
