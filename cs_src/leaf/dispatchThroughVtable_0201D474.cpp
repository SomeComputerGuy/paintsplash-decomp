#include "paintsplash.h"

struct VtableMethods0201D474 {
    u8 _pad0x1C[0x1C];
    be<u32> mFn0x1C;
    u8 _pad0x2C[0x2C];
    be<u32> mFn0x4C;
    u8 _pad0x6C[0x6C];
    be<u32> mFn0xBC;
};

struct VtableOwner0201D474 {
    gptr<VtableMethods0201D474> mVtable0x0;
};

struct InnerMethods0201D474 {
    u8 _pad0x10C[0x10C];
    be<u32> mFn0x10C;
};

struct InnerOwner0201D474 {
    gptr<InnerMethods0201D474> mInner0x0;
};

PAINTSPLASH_OFFSET(VtableMethods0201D474, mFn0x1C, 0x1C);
PAINTSPLASH_OFFSET(VtableMethods0201D474, mFn0x4C, 0x4C);
PAINTSPLASH_OFFSET(VtableMethods0201D474, mFn0xBC, 0xBC);
PAINTSPLASH_OFFSET(InnerMethods0201D474, mFn0x10C, 0x10C);

static u32 dispatchThroughVtable_0201D474(VtableOwner0201D474* self)
{
    PAINTSPLASH_FUNC(0x0201D474, u32, self);
    u32 firstResult = gabi::call_ptr<u32>(self->mVtable0x0.get()->mFn0x4C, self, 0u); u32 secondResult = gabi::call_ptr<u32>(self->mVtable0x0.get()->mFn0x1C, self); u32 comparedResult = gabi::call<u32>(0x0211E630u, secondResult);
    if (firstResult < comparedResult) {
        VtableMethods0201D474* vtable = self->mVtable0x0.get();
        u32 linkResult = gabi::call<u32>(0x0211E51Cu, secondResult, firstResult);
        return gabi::call_ptr<u32>(vtable->mFn0xBC, self, linkResult);
    }
    u32 thirdResult = gabi::call<u32>(0x0209E3CCu); u32 innerFn = gabi::at<InnerOwner0201D474>(thirdResult)->mInner0x0.get()->mFn0x10C;
    gabi::call_ptr<void>(innerFn, thirdResult, 0x10002A84u);
    return gabi::call_ptr<u32>(self->mVtable0x0.get()->mFn0xBC, self, 0u);
}

VERIFY(0x0201D474, dispatchThroughVtable_0201D474);
