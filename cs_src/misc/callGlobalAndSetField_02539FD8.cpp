#include "paintsplash.h"


struct Holder02539FD8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct VTable02539FD8 {
    u8 _pad0x2C[0x2C];
    be<u32> mFunc0x2C;
};

struct Obj02539FD8 {
    u8 _pad0xC[0xC];
    gptr<VTable02539FD8> mVTable0xC;
    u8 _pad0x10[0x18];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Holder02539FD8, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Obj02539FD8, mVTable0xC, 0xC);
PAINTSPLASH_OFFSET(Obj02539FD8, mField0x28, 0x28);
PAINTSPLASH_OFFSET(VTable02539FD8, mFunc0x2C, 0x2C);

static Holder02539FD8* callGlobalAndSetField_02539FD8(void* source)
{
    PAINTSPLASH_FUNC(0x02539FD8, Holder02539FD8*, source);
    u32 saved = gabi::call<u32>(0x0211E564, source);
    Obj02539FD8* obj = gabi::call<Obj02539FD8*>(0x022A4D44, gabi::at<void>(gabi::load<u32>(0x100B5F24u)), saved);
    u32 result = gabi::call_ptr<u32>(obj->mVTable0xC->mFunc0x2C, obj);
    if (result == 1) {
        obj->mField0x28 = 0;
    }
    Holder02539FD8* holder = gabi::call<Holder02539FD8*>(0x0211CF98, gabi::at<Holder02539FD8>(gabi::load<u32>(0x100B5F3Cu)));
    holder->mField0x14 = 1;
    return holder;
}

VERIFY(0x02539FD8, callGlobalAndSetField_02539FD8);
