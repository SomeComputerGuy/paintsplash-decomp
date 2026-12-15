#include "paintsplash.h"

struct CtxHolder0258D2F8 {
    be<u32> mGlobal0x0;
};

PAINTSPLASH_OFFSET(CtxHolder0258D2F8, mGlobal0x0, 0x0);

static u32 step0258D2F8(s32 value)
{
    PAINTSPLASH_FUNC(0x0258D2F8, u32, value);
    s32 total = 0, count = 0;
    if (value != 0) {
        s32 remaining = value;
        while (remaining != 0) {
            s32 quotient = remaining / 10;
            s32 step = quotient != 0 ? quotient : (value >= total + 1 ? 1 : -1);
            total += step, remaining = value - total, count += 2;
        }
    }
    u32 ctx = gabi::call<u32>(0x0211CF98, gabi::at<CtxHolder0258D2F8>(0x100B5F3Cu)->mGlobal0x0.get());
    gabi::store<u32>(ctx + 0x14u, 1u);
    return (u32)count;
}

VERIFY(0x0258D2F8, step0258D2F8);
