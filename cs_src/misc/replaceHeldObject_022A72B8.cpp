#include "paintsplash.h"

struct Inner022A72B8 {
    u8 _pad0x54[0x54];
    be<u32> mFunc0x54;
};

struct Middle022A72B8 {
    u8 _pad0xC[0xC];
    gptr<Inner022A72B8> mInner0xC;
};

struct Holder022A72B8 {
    u8 _pad0x44[0x44];
    be<u32> mFunc0x44;
};

struct Obj022A72B8 {
    u8 _pad0xC[0xC];
    gptr<Holder022A72B8> mHolder0xC;
};

struct Self022A72B8 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Self022A72B8, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Middle022A72B8, mInner0xC, 0xC);
PAINTSPLASH_OFFSET(Inner022A72B8, mFunc0x54, 0x54);
PAINTSPLASH_OFFSET(Obj022A72B8, mHolder0xC, 0xC);
PAINTSPLASH_OFFSET(Holder022A72B8, mFunc0x44, 0x44);

static u32 replaceHeldObject022A72B8(Self022A72B8* self, u32 arg1, u32 arg2)
{
    PAINTSPLASH_FUNC(0x022A72B8, u32, self, arg1, arg2);
    u32 held = self->mField0xC;
    if (held != 0) {
        Middle022A72B8* middle = gabi::at<Middle022A72B8>(held);
        gabi::call_ptr<void>(middle->mInner0xC->mFunc0x54, held, arg1, 1u);
        self->mField0xC = 0;
    }
    u32 global = *gabi::at<be<u32>>(0x100B5F24u);
    u32 obj = gabi::call<u32>(0x022A4D44, global, arg2);
    if (obj == 0)
        return obj;
    Obj022A72B8* holder = gabi::at<Obj022A72B8>(obj);
    u32 result = gabi::call_ptr<u32>(holder->mHolder0xC->mFunc0x44, obj, arg1);
    if (result != 0)
        self->mField0xC = obj;
    return result;
}

VERIFY(0x022A72B8, replaceHeldObject022A72B8);
