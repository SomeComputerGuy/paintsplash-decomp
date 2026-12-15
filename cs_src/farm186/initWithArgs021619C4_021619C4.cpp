#include "paintsplash.h"

struct Self021619C4 {
    u8 _pad0x4[0x4];
    gptr<be<u32>> mVtablePtr0x4;
    u8 _pad0x8[0x10];
    be<u32> mField0x18;
    u8 _pad0x1C[0x24];
    be<u32> mField0x40;
    u8 _pad0x44[0x8];
    be<u32> mField0x4C;
};

PAINTSPLASH_OFFSET(Self021619C4, mVtablePtr0x4, 0x4);
PAINTSPLASH_OFFSET(Self021619C4, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Self021619C4, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Self021619C4, mField0x4C, 0x4C);

static u32 sharedState021619C4()
{
    return *gabi::at<be<u32>>(0x100B5F4Cu);
}

static void initWithArgs021619C4(Self021619C4* self, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8)
{
    PAINTSPLASH_FUNC(0x021619C4, void, self, arg2, arg3, arg4, arg5, arg6, arg7, arg8);
    gabi::call<void>(0x021302F0, self);
    gabi::call<void>(0x02746684, gabi::at<u8>(gabi::ea(self) + 0x5748), arg2);
    self->mField0x4C = arg8; self->mField0x40 = arg6; *gabi::at<be<u32>>(gabi::ea(self) + 0x1C) = arg3; *gabi::at<be<u32>>(gabi::ea(self) + 0x3C) = arg7; *gabi::at<be<u32>>(gabi::ea(self) + 0x581C) = 1; u32 global = sharedState021619C4();
    Pair32 pair = gabi::call<Pair32>(0x0216B480, global, arg4);
    *gabi::at<be<u32>>(gabi::ea(self) + 0x28) = pair.r3; *gabi::at<be<u32>>(gabi::ea(self) + 0x2C) = pair.r4;
    if (arg5) {
        Pair32 pair2 = gabi::call<Pair32>(0x0216B5CC, global, arg5);
        *gabi::at<be<u32>>(gabi::ea(self) + 0x30) = pair2.r3; *gabi::at<be<u32>>(gabi::ea(self) + 0x34) = pair2.r4;
    }
    f32 first = *gabi::at<be<f32>>(0x1001BA9Cu);
    gabi::call<void>(0x021618A8, self, first);
    f32 shared = *gabi::at<be<f32>>(0x1001BA98u);
    gabi::call<void>(0x021618B0, self, shared, shared, shared);
    gabi::call<void>(0x0215FD40, self);
    self->mField0x18 = 1; u32 vtable = gabi::ea(self->mVtablePtr0x4.get()); u32 func = *gabi::at<be<u32>>(vtable + 0x84);
    gabi::call_ptr<void>(func, self);
}

VERIFY(0x021619C4, initWithArgs021619C4);
