#include "paintsplash.h"

struct Obj022CAF84 {
    u8 _pad0x174[0x174];
    be<u32> mField0x174;
    be<u8> mField0x178;
    u8 _pad0x7B[0x7B];
    be<u32> mCopy0x1F4;
    be<u32> mCopy0x1F8;
    u8 _pad0x78[0x78];
    be<u32> mField0x274;
    be<u32> mField0x278;
};

PAINTSPLASH_OFFSET(Obj022CAF84, mField0x174, 0x174);
PAINTSPLASH_OFFSET(Obj022CAF84, mField0x178, 0x178);
PAINTSPLASH_OFFSET(Obj022CAF84, mCopy0x1F4, 0x1F4);
PAINTSPLASH_OFFSET(Obj022CAF84, mCopy0x1F8, 0x1F8);
PAINTSPLASH_OFFSET(Obj022CAF84, mField0x274, 0x274);
PAINTSPLASH_OFFSET(Obj022CAF84, mField0x278, 0x278);

struct Src022CAF84 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
    be<u8> mByte0xC;
};

PAINTSPLASH_OFFSET(Src022CAF84, mWord0x8, 0x8);
PAINTSPLASH_OFFSET(Src022CAF84, mByte0xC, 0xC);

static Obj022CAF84* initObj022CAF84(Obj022CAF84* self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x022CAF84, Obj022CAF84*, self, first, second);
    Obj022CAF84* obj = self;
    if (!obj) {
        obj = gabi::call<Obj022CAF84*>(0x02413DAC, 0x27Cu);
        if (!obj) {
            return obj;
        }
    }
    Src022CAF84* src = gabi::at<Src022CAF84>(0x100322CCu);
    obj->mField0x274 = first, obj->mField0x278 = second, obj->mField0x174 = src->mWord0x8, obj->mField0x178 = src->mByte0xC, obj->mCopy0x1F4 = src->mWord0x0, obj->mCopy0x1F8 = src->mWord0x4;
    return obj;
}

VERIFY(0x022CAF84, initObj022CAF84);
