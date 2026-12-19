#include "paintsplash.h"
#include "g_globals.h"

struct Vec3u025228F0 {
    be<u32> mX;
    be<u32> mY;
    be<u32> mZ;
};

struct Arg025228F0 {
    u8 _opaque;
};

struct HolderD4025228F0 {
    u8 _pad0xD4[0xD4];
    gfn mFn0xD4;
};

struct Mid24025228F0 {
    u8 _pad0x24[0x24];
    gptr<HolderD4025228F0> mHolder0x24;
};

struct GlobalCtx025228F0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(HolderD4025228F0, mFn0xD4, 0xD4);
PAINTSPLASH_OFFSET(Mid24025228F0, mHolder0x24, 0x24);
PAINTSPLASH_OFFSET(GlobalCtx025228F0, mField0x14, 0x14);

static GlobalCtx025228F0* copyTripleAndCall023AEB50_025228F0(Vec3u025228F0* self, Arg025228F0* arg)
{
    PAINTSPLASH_FUNC(0x025228F0, GlobalCtx025228F0*, self, arg);
    gabi::Local<Vec3u025228F0> local;
    Vec3u025228F0* source = gabi::call<Vec3u025228F0*>(0x02412948, self);
    {
        *local.get() = *source;
    }
    Arg025228F0* first = gabi::call<Arg025228F0*>(0x0226DBCC, arg);
    Mid24025228F0* mid = gabi::call<Mid24025228F0*>(0x0225A598, first);
    Mid24025228F0* result = gabi::call_ptr<Mid24025228F0*>(mid->mHolder0x24->mFn0xD4.get(), mid);
    if (result != nullptr) {
        Arg025228F0* second = gabi::call<Arg025228F0*>(0x0226DBCC, arg);
        Mid24025228F0* mid2 = gabi::call<Mid24025228F0*>(0x0225A598, second);
        Mid24025228F0* result2 = gabi::call_ptr<Mid24025228F0*>(mid2->mHolder0x24->mFn0xD4.get(), mid2);
        gabi::call<void>(0x023AEB50, local.get(), result2);
    }
    GlobalCtx025228F0* ctx = gabi::call<GlobalCtx025228F0*>(0x0211CF98, g_100B5F3C.get());
    ctx->mField0x14 = 1u;
    {
        *self = *local.get();
    }
    return ctx;
}

VERIFY(0x025228F0, copyTripleAndCall023AEB50_025228F0);
