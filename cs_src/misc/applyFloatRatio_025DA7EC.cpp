#include "paintsplash.h"
#include "g_globals.h"

struct Self025DA7EC {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
    u8 _pad0x54[0x54];
    be<u8> mField0x88;
};

PAINTSPLASH_OFFSET(Self025DA7EC, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Self025DA7EC, mField0x88, 0x88);

static void applyScaledRatio025DA7EC(Self025DA7EC* self, f32 ratio)
{
    s32 scaled = gabi::ftoi(ratio);
    u32 target = self->mField0x30;
    if (target != 0) gabi::call<void>(0x026F8478, target, 0u, scaled);
}

static void applyFloatRatio_025DA7EC(Self025DA7EC* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025DA7EC, void, self, value);
    if (self->mField0x88 == 0) return;
    self->mField0x88 = 0;
    u32 mutexBase = gabi::call<u32>(0x026D5C78);
    gabi::call<void>(0xC0004708u, mutexBase + 0x928);
    f32 ratio = gabi::fdivs_ppc(value, g_100887CC.get());
    applyScaledRatio025DA7EC(self, ratio);
    u32 mutexBaseAgain = gabi::call<u32>(0x026D5C78);
    gabi::call<void>(0xC00047B0u, mutexBaseAgain + 0x928);
}

VERIFY(0x025DA7EC, applyFloatRatio_025DA7EC);
