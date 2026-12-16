#include "paintsplash.h"

struct Vtbl020FAF88 {
    u8 _pad0x24[0x24];
    gfn mFunc0x24;
};

struct Obj020FAF88 {
    gptr<Vtbl020FAF88> mVtbl0x0;
};

PAINTSPLASH_OFFSET(Vtbl020FAF88, mFunc0x24, 0x24);

static s32 compareKeys_020FAF88(Obj020FAF88* arg1, Obj020FAF88* arg2)
{
    PAINTSPLASH_FUNC(0x020FAF88, s32, arg1, arg2);
    if (arg2 == nullptr) {
        return -5;
    }
    Vtbl020FAF88 *vtbl1 = arg1->mVtbl0x0.get(), *vtbl2 = arg2->mVtbl0x0.get();
    u32 first = gabi::call_ptr<u32>(vtbl1->mFunc0x24.get(), arg1);
    u32 second = gabi::call_ptr<u32>(vtbl2->mFunc0x24.get(), arg2);
    if (first != second) {
        return -12;
    }
    gabi::call<void>(0x020F9D88, arg1, arg2);
    return 0;
}

VERIFY(0x020FAF88, compareKeys_020FAF88);
