#include "paintsplash.h"
#include "g_globals.h"

struct Vec3u02522824 {
    be<u32> mX;
    be<u32> mY;
    be<u32> mZ;
};

struct Arg02522824 {
    u8 _opaque;
};

struct HolderD402522824 {
    u8 _pad0xD4[0xD4];
    gfn mFn0xD4;
};

struct Mid2402522824 {
    u8 _pad0x24[0x24];
    gptr<HolderD402522824> mHolder0x24;
};

struct GlobalCtx02522824 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(HolderD402522824, mFn0xD4, 0xD4);
PAINTSPLASH_OFFSET(Mid2402522824, mHolder0x24, 0x24);
PAINTSPLASH_OFFSET(GlobalCtx02522824, mField0x14, 0x14);

static GlobalCtx02522824* copyTripleAndCall023AEAC0_02522824(Vec3u02522824* self, Arg02522824* arg)
{
    PAINTSPLASH_FUNC(0x02522824, GlobalCtx02522824*, self, arg);
    gabi::Local<Vec3u02522824> local;
    Vec3u02522824* source = gabi::call<Vec3u02522824*>(0x02412948, self);
    {
        *local.get() = *source;
    }
    Arg02522824* first = gabi::call<Arg02522824*>(0x0226DBCC, arg);
    Mid2402522824* mid = gabi::call<Mid2402522824*>(0x0225A598, first);
    Mid2402522824* result = gabi::call_ptr<Mid2402522824*>(mid->mHolder0x24->mFn0xD4.get(), mid);
    if (result != nullptr) {
        Arg02522824* second = gabi::call<Arg02522824*>(0x0226DBCC, arg);
        Mid2402522824* mid2 = gabi::call<Mid2402522824*>(0x0225A598, second);
        Mid2402522824* result2 = gabi::call_ptr<Mid2402522824*>(mid2->mHolder0x24->mFn0xD4.get(), mid2);
        gabi::call<void>(0x023AEAC0, local.get(), result2);
    }
    GlobalCtx02522824* ctx = gabi::call<GlobalCtx02522824*>(0x0211CF98, g_100B5F3C.get());
    ctx->mField0x14 = 1u;
    {
        *self = *local.get();
    }
    return ctx;
}

VERIFY(0x02522824, copyTripleAndCall023AEAC0_02522824);
