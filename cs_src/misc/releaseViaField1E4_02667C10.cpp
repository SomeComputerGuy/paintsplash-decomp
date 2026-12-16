#include "paintsplash.h"

struct FuncTable02667C10 {
    u8 _pad0xC[0xC];
    gfn mFunc0xC;
};

struct Obj02667C10 {
    u8 _pad0x1E4[0x1E4];
    gptr<FuncTable02667C10> mField0x1E4;
};

struct Holder02667C10 {
    gptr<Obj02667C10> mField0x0;
};

PAINTSPLASH_OFFSET(FuncTable02667C10, mFunc0xC, 0xC);

static void releaseViaField1E4_02667C10(Holder02667C10* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02667C10, void, self, argument);
    if (self == nullptr) {
        return;
    }
    Obj02667C10* obj = self->mField0x0.get();
    if (obj != nullptr) {
        gabi::call_ptr<void>(obj->mField0x1E4->mFunc0xC.get(), obj, 3u);
    }
    if ((argument & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02667C10, releaseViaField1E4_02667C10);
