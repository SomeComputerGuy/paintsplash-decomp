#include "paintsplash.h"
#include "Class_0271404C.h"

static u32 resolveEntry0271404C(Class_0271404C* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0271404C, u32, self, arg);
    if (arg == 0)
        return 0xFFFFFFFFu;
    Pair32 pair = gabi::call<Pair32>(0x0271319C, arg, 0u, 3u);
    u32 scaled = (u32)(((u64)0xAAAAAAABu * (u64)pair.r4) >> 32);
    u32 lane = ((scaled << 29) | (scaled >> 3)) & 0x1FFFFFFFu;
    gabi::call<Pair32>(0x0271319C, arg, 0u, 1u);
    u32 step = ((self->field_0x3C.get() * 12u) << 30 | (self->field_0x3C.get() * 12u) >> 2) & 0x3FFFFFFFu;
    gabi::call<void>(0x0274DF3C, self->field_0x58.get(), step);
    if ((s32)gabi::call<s32>(0x0271F0C0, self, self->field_0x58.get(), 12u, lane, arg) != 0)
        return 0xFF676988u;
    self->field_0x40 = self->field_0x44;
    return 0;
}

VERIFY(0x0271404C, resolveEntry0271404C);
