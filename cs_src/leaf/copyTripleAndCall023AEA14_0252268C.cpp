#include "paintsplash.h"
#include "g_globals.h"

struct Vec3u0252268C {
    be<u32> mX;
    be<u32> mY;
    be<u32> mZ;
};

struct Arg0252268C {
    u8 _opaque;
};

struct HolderD40252268C {
    u8 _pad0xD4[0xD4];
    gfn mFn0xD4;
};

struct Mid240252268C {
    u8 _pad0x24[0x24];
    gptr<HolderD40252268C> mHolder0x24;
};

struct GlobalCtx0252268C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(HolderD40252268C, mFn0xD4, 0xD4);
PAINTSPLASH_OFFSET(Mid240252268C, mHolder0x24, 0x24);
PAINTSPLASH_OFFSET(GlobalCtx0252268C, mField0x14, 0x14);

static GlobalCtx0252268C* copyTripleAndCall023AEA14_0252268C(Vec3u0252268C* self, Arg0252268C* arg)
{
    PAINTSPLASH_FUNC(0x0252268C, GlobalCtx0252268C*, self, arg);
    gabi::Local<Vec3u0252268C> local;
    Vec3u0252268C* source = gabi::call<Vec3u0252268C*>(0x02412948, self);
    {
        *local.get() = *source;
    }
    Arg0252268C* first = gabi::call<Arg0252268C*>(0x0226DBCC, arg);
    Mid240252268C* mid = gabi::call<Mid240252268C*>(0x0225A598, first);
    Mid240252268C* result = gabi::call_ptr<Mid240252268C*>(mid->mHolder0x24->mFn0xD4.get(), mid);
    if (result != nullptr) {
        Arg0252268C* second = gabi::call<Arg0252268C*>(0x0226DBCC, arg);
        Mid240252268C* mid2 = gabi::call<Mid240252268C*>(0x0225A598, second);
        Mid240252268C* result2 = gabi::call_ptr<Mid240252268C*>(mid2->mHolder0x24->mFn0xD4.get(), mid2);
        gabi::call<void>(0x023AEA14, local.get(), result2);
    }
    GlobalCtx0252268C* ctx = gabi::call<GlobalCtx0252268C*>(0x0211CF98, g_100B5F3C.get());
    ctx->mField0x14 = 1u;
    {
        *self = *local.get();
    }
    return ctx;
}

VERIFY(0x0252268C, copyTripleAndCall023AEA14_0252268C);
