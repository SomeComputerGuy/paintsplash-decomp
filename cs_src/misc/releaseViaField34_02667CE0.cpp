#include "paintsplash.h"

struct FuncTable02667CE0 {
    u8 _pad0xC[0xC];
    gfn mFunc0xC;
};

struct Obj02667CE0 {
    u8 _pad0x34[0x34];
    gptr<FuncTable02667CE0> mField0x34;
};

struct Holder02667CE0 {
    gptr<Obj02667CE0> mField0x0;
};

PAINTSPLASH_OFFSET(FuncTable02667CE0, mFunc0xC, 0xC);

static void releaseViaField34_02667CE0(Holder02667CE0* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02667CE0, void, self, argument);
    if (self == nullptr) {
        return;
    }
    Obj02667CE0* obj = self->mField0x0.get();
    if (obj != nullptr) {
        gabi::call_ptr<void>(obj->mField0x34->mFunc0xC.get(), obj, 3u);
    }
    if ((argument & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02667CE0, releaseViaField34_02667CE0);
