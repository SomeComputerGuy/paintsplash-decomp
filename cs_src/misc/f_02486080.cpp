#include "paintsplash.h"

struct CtxHolder02486080 {
    be<u32> mGlobal0x0;
};

PAINTSPLASH_OFFSET(CtxHolder02486080, mGlobal0x0, 0x0);

struct GlobalHolder02486080 {
    be<u32> mGlobal0x0;
};

PAINTSPLASH_OFFSET(GlobalHolder02486080, mGlobal0x0, 0x0);

static void apply02486080(u32 self)
{
    PAINTSPLASH_FUNC(0x02486080, void, self);
    u32 addr = self != 0u ? 0x100515D0u : 0x100515D4u;
    u32 global = gabi::at<GlobalHolder02486080>(0x100B5EC8u)->mGlobal0x0.get();
    u32 value = gabi::call<u32>(0x02385674, global, addr);
    gabi::call<void>(0x02385700, gabi::at<GlobalHolder02486080>(0x100B5EC8u)->mGlobal0x0.get(), value);
    u32 ctx = gabi::call<u32>(0x0211CF98, gabi::at<CtxHolder02486080>(0x100B5F3Cu)->mGlobal0x0.get());
    gabi::store<u32>(ctx + 0x14u, 1u);
}

VERIFY(0x02486080, apply02486080);
