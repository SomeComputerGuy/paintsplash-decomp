#include "paintsplash.h"


struct Holder0253A048 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct VTable0253A048 {
    u8 _pad0x2C[0x2C];
    be<u32> mFunc0x2C;
};

struct Obj0253A048 {
    u8 _pad0xC[0xC];
    gptr<VTable0253A048> mVTable0xC;
    u8 _pad0x10[0x18];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Holder0253A048, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Obj0253A048, mVTable0xC, 0xC);
PAINTSPLASH_OFFSET(Obj0253A048, mField0x28, 0x28);
PAINTSPLASH_OFFSET(VTable0253A048, mFunc0x2C, 0x2C);

static Holder0253A048* callGlobalAndSetField_0253A048(void* source)
{
    PAINTSPLASH_FUNC(0x0253A048, Holder0253A048*, source);
    u32 saved = gabi::call<u32>(0x0211E564, source);
    Obj0253A048* obj = gabi::call<Obj0253A048*>(0x022A4D44, gabi::at<void>(gabi::load<u32>(0x100B5F24u)), saved);
    u32 result = gabi::call_ptr<u32>(obj->mVTable0xC->mFunc0x2C, obj);
    if (result == 1) {
        obj->mField0x28 = 1;
    }
    Holder0253A048* holder = gabi::call<Holder0253A048*>(0x0211CF98, gabi::at<Holder0253A048>(gabi::load<u32>(0x100B5F3Cu)));
    holder->mField0x14 = 1;
    return holder;
}

VERIFY(0x0253A048, callGlobalAndSetField_0253A048);
