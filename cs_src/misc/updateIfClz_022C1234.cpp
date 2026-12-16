#include "paintsplash.h"

struct Holder022C1234 {
    u8 _pad0xB4[0xB4];
    be<u32> mFunc0xB4;
};

struct Arg022C1234 {
    u8 _pad0x974[0x974];
    gptr<Holder022C1234> mHolder0x974;
};

struct Local022C1234 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    u8 _pad0x10[0x4];
    be<u32> mField0x14;
};

struct Src022C1234 {
    be<u32> mField0x0;
    u8 _pad0x4[0x10];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Arg022C1234, mHolder0x974, 0x974);
PAINTSPLASH_OFFSET(Holder022C1234, mFunc0xB4, 0xB4);
PAINTSPLASH_OFFSET(Local022C1234, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Local022C1234, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Src022C1234, mField0x14, 0x14);

static void updateIfClz_022C1234(u32 unusedR3, Arg022C1234* arg)
{
    PAINTSPLASH_FUNC(0x022C1234, void, unusedR3, arg);
    (void)unusedR3;
    gabi::Local<Local022C1234> local;
    gabi::call<void>(0x022C55C0, local.get(), arg);
    u32 combined = (u32)local->mField0x0 | (u32)local->mField0x4;
    u32 clz = combined ? (u32)__builtin_clz(combined) : 32u;
    u32 rotated = ((clz << 27) | (clz >> 5)) & 0x07FFFFFFu;
    if (rotated == 0) {
        Src022C1234* src = gabi::call<Src022C1234*>(0x02414A40, local.get());
        if (src && (u32)src->mField0x0 != 0 && (u32)src->mField0x14 == (u32)local->mField0x8) {
            u8* tmp = gabi::call<u8*>(0x0226DBCC, local.get());
            u8* vec = gabi::call<u8*>(0x022613F0, tmp);
            u32 vecEa;
            u32 fn = (vecEa = gabi::ea(vec), (u32)arg->mHolder0x974->mFunc0xB4);
            gabi::call_ptr<void>(fn, arg, gabi::load<f32>(vecEa), gabi::load<f32>(vecEa + 4u), gabi::load<f32>(vecEa + 8u));
        }
    }
    if (gabi::call<u32>(0x022C4614, arg) == 0)
        gabi::call<void>(0x022C3C90, arg);
}

VERIFY(0x022C1234, updateIfClz_022C1234);
