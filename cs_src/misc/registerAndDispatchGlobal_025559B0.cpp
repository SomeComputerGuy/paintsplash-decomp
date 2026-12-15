#include "paintsplash.h"

struct Singleton025559B0 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct Local025559B0 {
    u8 _pad0x18[0x18];
};

PAINTSPLASH_OFFSET(Singleton025559B0, mRegistered0x14, 0x14);

static void registerAndDispatchGlobal_025559B0(u32 self)
{
    PAINTSPLASH_FUNC(0x025559B0, void, self);
    Singleton025559B0* singleton = gabi::call<Singleton025559B0*>(0x0211CF98, gabi::load<u32>((0x100B5F3Cu & ~3u)));
    singleton->mRegistered0x14 = 1u;
    u32 global = gabi::call<u32>(0x022D9420, gabi::load<u32>((0x100B5EF4u & ~3u)));
    if (global != 0) {
        gabi::FrameLocal<Local025559B0> local(8u & ~3u);
        gabi::call<void>(0x022D90C8, local.get(), global);
        u32 converted = gabi::call<u32>(0x0226DBCC, local.get());
        if (converted != 0) {
            gabi::call<void>(0x0226444C, converted, self);
        }
    }
}

VERIFY(0x025559B0, registerAndDispatchGlobal_025559B0);
