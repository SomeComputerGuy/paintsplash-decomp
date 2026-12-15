#include "paintsplash.h"

struct FnHolder022303E4 {
    u8 _pad0x00[0x0C];
    gfn mFunc0x0C;
};

struct Sub022303E4 {
    be<u32> mFirst;
    be<u32> mSecond;
};

struct Arg022303E4 {
    u8 _pad0x00[0x54];
    gptr<FnHolder022303E4> mHolder0x54;
    u8 _pad0x58[0x18];
    Sub022303E4 mSub0x70;
    u8 _pad0x78[0x08];
    be<u32> mIndex0x80;
};

struct Deep022303E4 {
    be<u32> mFirst;
};

PAINTSPLASH_OFFSET(Arg022303E4, mHolder0x54, 0x54);
PAINTSPLASH_OFFSET(Arg022303E4, mSub0x70, 0x70);
PAINTSPLASH_OFFSET(Arg022303E4, mIndex0x80, 0x80);
PAINTSPLASH_OFFSET(FnHolder022303E4, mFunc0x0C, 0x0C);

static void notifyElem022303E4(u8* list, Arg022303E4* arg)
{
    PAINTSPLASH_FUNC(0x022303E4, void, list, arg);
    u32 index = arg->mIndex0x80.get();
    u32 deepAddr = gabi::ea(list) + 0x30u + index * 0xE8u + 0xCCu;
    gabi::call<void>(0x0269660C, gabi::at<Deep022303E4>(deepAddr), &arg->mSub0x70);
    u32 fn = arg->mHolder0x54->mFunc0x0C.get();
    gabi::call_ptr<void>(fn, arg, 3u);
}

VERIFY(0x022303E4, notifyElem022303E4);
