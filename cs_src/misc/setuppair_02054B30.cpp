#include "paintsplash.h"

struct SetupPairLocal02054B30 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct SetupPairArg02054B30 {
    u8 _pad0x0[0x8];
    be<u32> mField0x8;
};

struct SetupPairSelf02054B30 {
    u8 _pad0x0[0x3C];
    be<u8> mField0x3C;
    u8 _pad0x3D[0x4C - 0x3D];
    be<u32> mField0x4C;
    u8 _pad0x50[0x54 - 0x50];
    be<u32> mField0x54;
};

PAINTSPLASH_OFFSET(SetupPairArg02054B30, mField0x8, 0x8);
PAINTSPLASH_OFFSET(SetupPairSelf02054B30, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(SetupPairSelf02054B30, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(SetupPairSelf02054B30, mField0x54, 0x54);

static constexpr u32 kSetupPairStateOff02054B30 = 0x10;
static constexpr u32 kSetupPairLocalOff02054B30 = 8;

static void setupPair_02054B30(SetupPairSelf02054B30* self, u32 arg2, SetupPairArg02054B30* arg3)
{
    PAINTSPLASH_FUNC(0x02054B30, void, self, arg2, arg3);
    gabi::FrameLocal<SetupPairLocal02054B30> state(kSetupPairStateOff02054B30);
    gabi::call<void>(0x020FBCCC, state.get());
    gabi::FrameLocal<SetupPairLocal02054B30> pair(kSetupPairLocalOff02054B30);
    pair->mField0x0 = 0, pair->mField0x4 = 0; u32 pair0 = 0, pair1 = 0;
    if (arg3 != nullptr) {
        gabi::call<void>(0x020D55B8, self->mField0x54.get(), arg3->mField0x8.get(), pair.get(), gabi::ea(&pair->mField0x4)), pair0 = pair->mField0x0, pair1 = pair->mField0x4;
    }
    gabi::call<void>(0x020284D4, self->mField0x4C.get(), self->mField0x54.get(), arg2, pair0, pair1); self->mField0x3C = 1;
    gabi::call<void>(0x020FBA7C, state.get(), 2);
}

VERIFY(0x02054B30, setupPair_02054B30);
