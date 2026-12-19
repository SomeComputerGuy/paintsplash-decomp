#include "paintsplash.h"
#include "g_globals.h"

struct Src0254603C {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
};

struct Dst0254603C {
    u8 _pad0xC0[0xC0];
    be<u32> mField0xC0;
    be<u32> mField0xC4;
    be<u32> mField0xC8;
};

struct Ctx0254603C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Dst0254603C, mField0xC0, 0xC0);
PAINTSPLASH_OFFSET(Ctx0254603C, mField0x14, 0x14);

static void copyTripleAndMark_0254603C(Dst0254603C* self, Src0254603C* src)
{
    PAINTSPLASH_FUNC(0x0254603C, void, self, src);
    Dst0254603C* obj = gabi::call<Dst0254603C*>(0x023C93A8, self);
    if ((s32)gabi::ea(obj) != 0) {
        obj = gabi::call<Dst0254603C*>(0x023C93A8, self);
        obj->mField0xC0 = src->mField0x00.get(); obj->mField0xC4 = src->mField0x04.get(); obj->mField0xC8 = src->mField0x08.get();
    }
    Ctx0254603C* ctx = gabi::call<Ctx0254603C*>(0x0211CF98, g_100B5F3C.get());
    ctx->mField0x14 = 1;
}

VERIFY(0x0254603C, copyTripleAndMark_0254603C);
