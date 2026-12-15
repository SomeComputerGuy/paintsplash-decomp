#include "paintsplash.h"

struct FnHolder0215ED40 {
    u8 _pad0x00[0x0C];
    gfn mFunc0x0C;
};

struct Inner0215ED40 {
    u8 _pad0x00[0x70];
    gptr<FnHolder0215ED40> mHolder0x70;
};

struct Obj0215ED40 {
    u8 _pad0x00[0x01];
    be<u8> mField0x01;
    u8 _pad0x02[0x282];
    gptr<Inner0215ED40> mInner0x284;
};

PAINTSPLASH_OFFSET(Obj0215ED40, mField0x01, 0x01);
PAINTSPLASH_OFFSET(Obj0215ED40, mInner0x284, 0x284);
PAINTSPLASH_OFFSET(Inner0215ED40, mHolder0x70, 0x70);
PAINTSPLASH_OFFSET(FnHolder0215ED40, mFunc0x0C, 0x0C);

static void notifyInner0215ED40(Obj0215ED40* self)
{
    PAINTSPLASH_FUNC(0x0215ED40, void, self);
    if (self->mField0x01.get() == 0) {
        return;
    }
    Inner0215ED40* inner = self->mInner0x284.get();
    if (inner != nullptr) {
        u32 fn = inner->mHolder0x70->mFunc0x0C.get();
        gabi::call_ptr<void>(fn, inner, 3u);
    }
    gabi::call<void>(0x02152538, self);
}

VERIFY(0x0215ED40, notifyInner0215ED40);
