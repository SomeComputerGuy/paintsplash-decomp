#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Linked0229D3C8);

struct Inner0229D3C8 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
};

struct Global0229D3C8 {
    gptr<Inner0229D3C8> mInner0x0;
};

struct Object0229D3C8 {
    u8 _pad0x4[0x4];
    gptr<Linked0229D3C8> mLinked0x4;
};

PAINTSPLASH_OFFSET(Inner0229D3C8, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object0229D3C8, mLinked0x4, 0x4);

static u32 checkLinked0229D3C8_0229D3C8(Object0229D3C8* self)
{
    PAINTSPLASH_FUNC(0x0229D3C8, u32, self);
    Linked0229D3C8* linked = self->mLinked0x4.get();
    if (gabi::call<u32>(0x0231FC88, linked) != 0u) {
        return 0u;
    }
    if (gabi::call<u32>(0x0231C808, linked) != 0u) {
        return 0u;
    }
    if (gabi::call<u32>(0x0231D034, linked) != 0u) {
        return 0u;
    }
    Global0229D3C8* global = gabi::at<Global0229D3C8>(g_100B5EDC.get());
    u32 result = gabi::call_ptr<u32>(global->mInner0x0->mFunc0x1C, global);
    return (result & 0x100u) != 0u ? 1u : 0u;
}

VERIFY(0x0229D3C8, checkLinked0229D3C8_0229D3C8);
