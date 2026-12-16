#include "paintsplash.h"

struct Self02313968 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x14[0x318 - 0x14];
    be<u32> mField0x318;
    u8 _pad0x31C[0x4];
    be<u8> mField0x320;
};

struct Local02313968 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
    u8 _pad0xC[0x4];
};

PAINTSPLASH_OFFSET(Self02313968, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self02313968, mField0x318, 0x318);
PAINTSPLASH_OFFSET(Self02313968, mField0x320, 0x320);
PAINTSPLASH_OFFSET(Local02313968, mWord0x0, 0x0);
PAINTSPLASH_OFFSET(Local02313968, mWord0x4, 0x4);
PAINTSPLASH_OFFSET(Local02313968, mWord0x8, 0x8);
PAINTSPLASH_SIZE(Local02313968, 0x10);

struct Frame02313968 {
    u8 _pad0x8[0x8];
    be<u32> mWord0x8;
};

PAINTSPLASH_OFFSET(Frame02313968, mWord0x8, 0x8);

static u32 process02313968(u32 selfAddr)
{
    PAINTSPLASH_FUNC(0x02313968, u32, selfAddr);
    Self02313968* self = gabi::at<Self02313968>(selfAddr);
    gabi::FrameLocal<Local02313968> local(offsetof(Frame02313968, mWord0x8));
    local->mWord0x4 = (u32)self->mField0x10; local->mWord0x8 = selfAddr + 0x10u;
    gabi::call<void>(0x0269663C, selfAddr + 0xCu, gabi::at<u8>(gabi::ea(local.get()) + 4u), gabi::at<u8>(gabi::ea(local.get()) + 8u));
    u32 result = 0u;
    for (u32 i = 0u; i < 0x20u; i++) {
        local->mWord0x0 = selfAddr + 4u;
        result = gabi::call<u32>(0x026965E0, selfAddr, gabi::at<u8>(gabi::ea(local.get())), selfAddr + 0x18u + i * 0x18u);
    }
    self->mField0x318 = 0u; self->mField0x320 = 0u;
    return result;
}

VERIFY(0x02313968, process02313968);
