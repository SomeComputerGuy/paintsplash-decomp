#include "paintsplash.h"

struct GpuState0235A68C {
    u8 _pad0x2C[0x2C];
    be<u32> mContext0x2C;
    u8 _pad0x30[0x54 - 0x30];
    be<s32> mFlag0x54;
};

PAINTSPLASH_OFFSET(GpuState0235A68C, mContext0x2C, 0x2C);
PAINTSPLASH_OFFSET(GpuState0235A68C, mFlag0x54, 0x54);

static u32 expandAaIfFlagClear_0235A68C(GpuState0235A68C* self)
{
    PAINTSPLASH_FUNC(0x0235A68C, u32, self);
    if (self->mFlag0x54 != 0) {
        gabi::call<void>(0x0235A8DCu, 0x10039744u);
        gabi::call<void>(0xC0004EC0u, gabi::ea(self) + 0x3Cu);
        gabi::call<void>(0xC0005000u, gabi::load<u32>(gabi::load<u32>(gabi::ea(self) + 0x2Cu) + 0xECu));
        gabi::call<void>(0xC0004E88u, 1u, 0u);
    }
    return gabi::ea(self) + 0x108u;
}

VERIFY(0x0235A68C, expandAaIfFlagClear_0235A68C);
