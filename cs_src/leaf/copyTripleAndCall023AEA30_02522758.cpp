#include "paintsplash.h"
#include "g_globals.h"

struct Vec3u02522758 {
    be<u32> mX;
    be<u32> mY;
    be<u32> mZ;
};

struct Arg02522758 {
    u8 _opaque;
};

struct HolderD402522758 {
    u8 _pad0xD4[0xD4];
    gfn mFn0xD4;
};

struct Mid2402522758 {
    u8 _pad0x24[0x24];
    gptr<HolderD402522758> mHolder0x24;
};

struct GlobalCtx02522758 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(HolderD402522758, mFn0xD4, 0xD4);
PAINTSPLASH_OFFSET(Mid2402522758, mHolder0x24, 0x24);
PAINTSPLASH_OFFSET(GlobalCtx02522758, mField0x14, 0x14);

static GlobalCtx02522758* copyTripleAndCall023AEA30_02522758(Vec3u02522758* self, Arg02522758* arg)
{
    PAINTSPLASH_FUNC(0x02522758, GlobalCtx02522758*, self, arg);
    gabi::Local<Vec3u02522758> local;
    Vec3u02522758* source = gabi::call<Vec3u02522758*>(0x02412948, self);
    {
        *local.get() = *source;
    }
    Arg02522758* first = gabi::call<Arg02522758*>(0x0226DBCC, arg);
    Mid2402522758* mid = gabi::call<Mid2402522758*>(0x0225A598, first);
    Mid2402522758* result = gabi::call_ptr<Mid2402522758*>(mid->mHolder0x24->mFn0xD4.get(), mid);
    if (result != nullptr) {
        Arg02522758* second = gabi::call<Arg02522758*>(0x0226DBCC, arg);
        Mid2402522758* mid2 = gabi::call<Mid2402522758*>(0x0225A598, second);
        Mid2402522758* result2 = gabi::call_ptr<Mid2402522758*>(mid2->mHolder0x24->mFn0xD4.get(), mid2);
        gabi::call<void>(0x023AEA30, local.get(), result2);
    }
    GlobalCtx02522758* ctx = gabi::call<GlobalCtx02522758*>(0x0211CF98, g_100B5F3C.get());
    ctx->mField0x14 = 1u;
    {
        *self = *local.get();
    }
    return ctx;
}

VERIFY(0x02522758, copyTripleAndCall023AEA30_02522758);
