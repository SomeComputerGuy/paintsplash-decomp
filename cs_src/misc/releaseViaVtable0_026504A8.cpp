#include "paintsplash.h"

struct FuncTable026504A8 {
    u8 _pad0xC[0xC];
    gfn mFunc0xC;
};

struct Obj026504A8 {
    gptr<FuncTable026504A8> mVtable;
};

struct Holder026504A8 {
    gptr<Obj026504A8> mField0x0;
};

PAINTSPLASH_OFFSET(FuncTable026504A8, mFunc0xC, 0xC);

static void releaseViaVtable0_026504A8(Holder026504A8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x026504A8, void, self, argument);
    if (self == nullptr) {
        return;
    }
    Obj026504A8* obj = self->mField0x0.get();
    if (obj != nullptr) {
        gabi::call_ptr<void>(obj->mVtable->mFunc0xC.get(), obj, 3u);
    }
    if ((argument & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x026504A8, releaseViaVtable0_026504A8);
