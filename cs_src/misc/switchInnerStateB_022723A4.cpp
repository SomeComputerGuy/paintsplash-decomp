#include "paintsplash.h"

struct InnerTable022723A4 {
    u8 _pad0xB4[0xB4];
    be<u32> mFn0xB4;
    u8 _pad0xB8[0xE4 - 0xB8];
    be<u32> mFn0xE4;
};

struct Inner022723A4 {
    u8 _pad0x24[0x24];
    gptr<InnerTable022723A4> mTable;
    u8 _pad0x28[0x84 - 0x28];
    be<u8> mFlags;
    u8 _pad0x85[0xA8 - 0x85];
    be<u32> mStored;
};

struct Holder022723A4 {
    u8 _pad0xF0[0xF0];
    gptr<Inner022723A4> mInner;
    u8 _pad0xF4[0x1C8 - 0xF4];
    be<u8> mFlag;
};

PAINTSPLASH_OFFSET(InnerTable022723A4, mFn0xB4, 0xB4);
PAINTSPLASH_OFFSET(InnerTable022723A4, mFn0xE4, 0xE4);
PAINTSPLASH_OFFSET(Inner022723A4, mTable, 0x24);
PAINTSPLASH_OFFSET(Inner022723A4, mFlags, 0x84);
PAINTSPLASH_OFFSET(Inner022723A4, mStored, 0xA8);
PAINTSPLASH_OFFSET(Holder022723A4, mInner, 0xF0);
PAINTSPLASH_OFFSET(Holder022723A4, mFlag, 0x1C8);

static void switchInnerStateB_022723A4(Holder022723A4* self, Holder022723A4* other)
{
    PAINTSPLASH_FUNC(0x022723A4, void, self, other);
    Inner022723A4* otherInner = gabi::call<Inner022723A4*>(0x02271240, other);
    u32 firstResult = gabi::call_ptr<u32>((u32)otherInner->mTable->mFn0xB4, otherInner, other);
    {
        Inner022723A4* selfInner = gabi::call<Inner022723A4*>(0x02271240, self);
        u32 secondResult = gabi::call_ptr<u32>((u32)selfInner->mTable->mFn0xE4, selfInner, other);
        Inner022723A4* secondInner = gabi::at<Inner022723A4>(secondResult);
        {
            gabi::call<void>(0x02271230, other);
            gabi::call<void>(0x02271220, self);
        }
        u32 field = gabi::ea(secondInner) + 0x84;
        gabi::store<u8>(field, (u8)(gabi::load<u8>(field) & 0xDFu));
        field += 0x24;
        gabi::store<u32>(field, firstResult), self->mFlag = 1u;
    }
}

VERIFY(0x022723A4, switchInnerStateB_022723A4);
