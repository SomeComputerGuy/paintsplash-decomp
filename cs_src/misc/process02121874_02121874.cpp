#include "paintsplash.h"
#include <algorithm>
#include "g_globals.h"

struct Self02121874 {
    u8 _pad0x0[0x11BC];
    be<u32> mRawTable0x11BC[10];
    u8 _pad0x11E4[0xA0];
    be<s32> mIndex0x1284;
};

struct Transformed02121874 {
    u8 _pad0x0[0x164];
    be<f32> mDivisor0x164;
};

PAINTSPLASH_OFFSET(Self02121874, mRawTable0x11BC, 0x11BC);
PAINTSPLASH_OFFSET(Self02121874, mIndex0x1284, 0x1284);
PAINTSPLASH_OFFSET(Transformed02121874, mDivisor0x164, 0x164);

static void process02121874_02121874(Self02121874* self, u32 argAddr)
{
    PAINTSPLASH_FUNC(0x02121874, void, self, argAddr);
    u32 transformed = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, argAddr));
    u64 bits = (0x43300000ull << 32) | (gabi::load<u32>(gabi::ea(self) + (((u32)std::min(self->mIndex0x1284.get(), 9) << 2) & 0xFFFFFFFCu) + 0x11BCu) ^ 0x80000000u);
    f64 magic;
    __builtin_memcpy(&magic, &bits, 8);
    f32 quotient = gabi::fdivs_ppc((f32)gabi::fsub_ppc(magic, g_10016740.get()), gabi::at<Transformed02121874>(transformed)->mDivisor0x164.get());
    u32 converted = (u32)gabi::ftoi((f64)quotient);
    gabi::call<void>(0x02122880, self, converted);
}

VERIFY(0x02121874, process02121874_02121874);
