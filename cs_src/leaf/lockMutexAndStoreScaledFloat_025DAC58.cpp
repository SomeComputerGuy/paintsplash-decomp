#include "paintsplash.h"
#include "g_globals.h"

struct Self025DAC58 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    u8 _pad0x30[0x18];
    be<u32> mField0x30;
};

struct Local025DAC58 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Self025DAC58, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self025DAC58, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Local025DAC58, mField0x0, 0x00);
PAINTSPLASH_OFFSET(Local025DAC58, mField0x4, 0x04);

static void lockMutexAndStoreScaledFloat_025DAC58(Self025DAC58* self, u32 arg1, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x025DAC58, void, self, arg1, first, second);
    u32 mutexBase = gabi::call<u32>(0x026D5C78);
    gabi::call<void>(0xC0004708u, mutexBase + 0x928u);
    gabi::Local<Local025DAC58> local;
    gabi::call<void>(0x026F574C, local.get(), gabi::at<Self025DAC58>(gabi::ea(self) + 0x30u));
    u32 slotIndex = arg1 * 4u;
    gabi::store<f32>(self->mField0x14.get() + slotIndex + 0xE4u, first);
    u32 localField = local->mField0x0.get();
    if ((s32)localField != 0) gabi::call<void>(0x026FB6F4, localField, (arg1 & 0x20u) != 0u ? 0u : (1u << (arg1 & 31u)), (u32)gabi::ftoi(gabi::fdivs_ppc(second, g_100887CC.get())), first);
    gabi::call<u32>(0x026F5868, local.get());
    u32 mutexBase2 = gabi::call<u32>(0x026D5C78);
    gabi::call<void>(0xC00047B0u, mutexBase2 + 0x928u);
}

VERIFY(0x025DAC58, lockMutexAndStoreScaledFloat_025DAC58);
