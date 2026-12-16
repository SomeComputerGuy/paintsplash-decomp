#include "paintsplash.h"

struct Obj022B9D44 {
    u8 _pad0x08[0x08];
    u8 mMem0x08[0x80];
    u8 mMem0x88[0x80];
    u8 mMem0x108[0x80];
    u8 mMem0x188[0x80];
    u8 mMem0x208[0x80];
    be<u32> mField0x288;
    be<u32> mField0x28C;
    be<u32> mField0x290;
    be<u32> mField0x294;
    be<u32> mField0x298;
    be<u8> mField0x29C;
    be<u8> mField0x29D;
    be<u8> mField0x29E;
    u8 _pad0x1[0x01];
    be<u32> mField0x2A0;
};

PAINTSPLASH_OFFSET(Obj022B9D44, mMem0x08, 0x08);
PAINTSPLASH_OFFSET(Obj022B9D44, mMem0x88, 0x88);
PAINTSPLASH_OFFSET(Obj022B9D44, mMem0x108, 0x108);
PAINTSPLASH_OFFSET(Obj022B9D44, mMem0x188, 0x188);
PAINTSPLASH_OFFSET(Obj022B9D44, mMem0x208, 0x208);
PAINTSPLASH_OFFSET(Obj022B9D44, mField0x288, 0x288);
PAINTSPLASH_OFFSET(Obj022B9D44, mField0x28C, 0x28C);
PAINTSPLASH_OFFSET(Obj022B9D44, mField0x290, 0x290);
PAINTSPLASH_OFFSET(Obj022B9D44, mField0x294, 0x294);
PAINTSPLASH_OFFSET(Obj022B9D44, mField0x298, 0x298);
PAINTSPLASH_OFFSET(Obj022B9D44, mField0x29C, 0x29C);
PAINTSPLASH_OFFSET(Obj022B9D44, mField0x29D, 0x29D);
PAINTSPLASH_OFFSET(Obj022B9D44, mField0x29E, 0x29E);
PAINTSPLASH_OFFSET(Obj022B9D44, mField0x2A0, 0x2A0);

static u32 f_022B9D44(u8* self, u32* arg2)
{
    PAINTSPLASH_FUNC(0x022B9D44, u32, self, arg2);
    u32 obj = gabi::call<u32>(0x02413DAC, 0x2A4u);
    if (obj == 0) {
        u32 failWord = gabi::load<u32>(gabi::ea(arg2));
        gabi::store<u32>(0x2A0u, 4u);
        gabi::store<u32>(4u, failWord);
        u32 result = gabi::call<u32>(0x022B9870, self, 0u, 4u);
        if ((s32)result == 0) {
            return gabi::call<u32>(0x022B9A80, self, 0u, 4u);
        }
        return gabi::call<u32>(0x0241406C, 0u);
    }
    Obj022B9D44* objPtr = gabi::at<Obj022B9D44>(obj);
    gabi::store<u32>(obj, 0u);
    gabi::call<void>(0x0274DF3C, gabi::at<u8>(obj + 4u), 1u);
    gabi::call<void>(0x0274D65C, gabi::ea(objPtr->mMem0x08), 0x80u);
    gabi::call<void>(0x0274D65C, gabi::ea(objPtr->mMem0x88), 0x80u);
    gabi::call<void>(0x0274D65C, gabi::ea(objPtr->mMem0x108), 0x80u);
    gabi::call<void>(0x0274D65C, gabi::ea(objPtr->mMem0x188), 0x80u);
    gabi::call<void>(0x0274D65C, gabi::ea(objPtr->mMem0x208), 0x80u);
    objPtr->mField0x288 = 0; objPtr->mField0x28C = 0; objPtr->mField0x298 = 0; objPtr->mField0x290 = 0; objPtr->mField0x29C = 0; objPtr->mField0x294 = 0; objPtr->mField0x29E = 0; objPtr->mField0x29D = 0; u32 firstWord = gabi::load<u32>(gabi::ea(arg2)); objPtr->mField0x2A0 = 4; *gabi::at<be<u32>>(obj + 4u) = firstWord;
    u32 result = gabi::call<u32>(0x022B9870, self, obj, 4u);
    if ((s32)result == 0) {
        return gabi::call<u32>(0x022B9A80, self, obj, 4u);
    }
    return gabi::call<u32>(0x0241406C, obj);
}

VERIFY(0x022B9D44, f_022B9D44);
