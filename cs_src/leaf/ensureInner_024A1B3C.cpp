#include "paintsplash.h"

struct Ctx024A1B3C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Inner024A1B3C {
    u8 _pad0x878[0x878];
    be<u32> mField0x878;
    be<u32> mField0x87C;
};

struct Manager024A1B3C {
    u8 _pad0x98[0x98];
    gptr<Inner024A1B3C> mInner0x98;
};

PAINTSPLASH_OFFSET(Ctx024A1B3C, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Inner024A1B3C, mField0x878, 0x878);
PAINTSPLASH_OFFSET(Inner024A1B3C, mField0x87C, 0x87C);
PAINTSPLASH_OFFSET(Manager024A1B3C, mInner0x98, 0x98);

static void ensureInner024A1B3C(u32 selfAddress)
{
    PAINTSPLASH_FUNC(0x024A1B3C, void, selfAddress);
    Manager024A1B3C* manager = gabi::at<Manager024A1B3C>((u32)gabi::load<u32>(0x100B5F40u));
    Inner024A1B3C* inner = manager->mInner0x98.get();
    u32 combined = (u32)inner->mField0x878 | (u32)inner->mField0x87C;
    if (combined == 0u) {
        gabi::call<void>(0x02152480, 0u, selfAddress);
    } else {
        u32 fetched = gabi::call<u32>(0x02414A40, gabi::ea(inner) + 0x878u);
        if (fetched != 0u) {
            gabi::call<void>(0x02152480, gabi::load<u32>(fetched), selfAddress);
        } else {
            gabi::call<void>(0x02152480, 0u, selfAddress);
        }
    }
    Ctx024A1B3C* ctx = gabi::call<Ctx024A1B3C*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    ctx->mField0x14 = 1u;
}

VERIFY(0x024A1B3C, ensureInner024A1B3C);
