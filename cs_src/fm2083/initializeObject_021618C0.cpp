#include "paintsplash.h"

struct FnHolder021618C0 {
    u8 _pad0x84[0x84];
    gfn mFn0x84;
};

struct Self021618C0 {
    u8 _pad0x04[0x04];
    gptr<FnHolder021618C0> mField0x04;
    u8 _pad0x08[0x18 - 0x08];
    be<u32> mField0x18;
    be<u32> mField0x1C;
    u8 _pad0x20[0x28 - 0x20];
    be<u32> mField0x28;
    be<u32> mField0x2C;
    be<u32> mField0x30;
    be<u32> mField0x34;
    u8 _pad0x38[0x3C - 0x38];
    be<u32> mField0x3C;
    be<u32> mField0x40;
    u8 _pad0x44[0x4C - 0x44];
    be<u32> mField0x4C;
    u8 _pad0x50[0x581C - 0x50];
    be<u32> mField0x581C;
};

PAINTSPLASH_OFFSET(FnHolder021618C0, mFn0x84, 0x84);
PAINTSPLASH_OFFSET(Self021618C0, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Self021618C0, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Self021618C0, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Self021618C0, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Self021618C0, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Self021618C0, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Self021618C0, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Self021618C0, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Self021618C0, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Self021618C0, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Self021618C0, mField0x581C, 0x581C);

static void initializeObject_021618C0(Self021618C0* self, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10)
{
    PAINTSPLASH_FUNC(0x021618C0, void, self, arg4, arg5, arg6, arg7, arg8, arg9, arg10);
    gabi::call<void>(0x021302F0, self);
    gabi::call<void>(0x02746684, gabi::ea(self) + 0x5748u, arg4);
    self->mField0x4C = arg10, self->mField0x40 = arg8, self->mField0x1C = arg5, self->mField0x3C = arg9, self->mField0x581C = 0u;
    Pair32 pair = gabi::call<Pair32>(0x0216B480, gabi::load<u32>(0x100B5F4Cu), arg6);
    self->mField0x28 = pair.r3, self->mField0x2C = pair.r4;
    if ((s32)arg7 != 0) {
        Pair32 pair2 = gabi::call<Pair32>(0x0216B5CC, gabi::load<u32>(0x100B5F4Cu), arg7);
        self->mField0x30 = pair2.r3, self->mField0x34 = pair2.r4;
    }
    f32 first = gabi::load<f32>(0x1001BA9Cu), second = gabi::load<f32>(0x1001BA98u);
    u32 resultB0 = gabi::call<u32>(0x021618B0, gabi::call<u32>(0x021618A8, self, first), second, second, second);
    gabi::call<void>(0x0215FD40, resultB0);
    gabi::call_ptr<void>((self->mField0x18 = 1u, self->mField0x04->mFn0x84.get()), self);
}

VERIFY(0x021618C0, initializeObject_021618C0);
