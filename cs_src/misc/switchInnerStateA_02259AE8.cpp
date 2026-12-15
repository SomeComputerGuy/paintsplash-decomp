#include "paintsplash.h"

struct InnerTable02259AE8 {
    u8 _pad0xB4[0xB4];
    be<u32> mFn0xB4;
    u8 _pad0xB8[0xCC - 0xB8];
    be<u32> mFn0xCC;
};

struct Inner02259AE8 {
    u8 _pad0x24[0x24];
    gptr<InnerTable02259AE8> mTable;
    u8 _pad0x28[0x84 - 0x28];
    be<u8> mFlags;
    u8 _pad0x85[0xE0 - 0x85];
    be<u32> mStored;
};

struct Holder02259AE8 {
    u8 _pad0xF0[0xF0];
    gptr<Inner02259AE8> mInner;
    u8 _pad0xF4[0x1C8 - 0xF4];
    be<u8> mFlag;
};

PAINTSPLASH_OFFSET(InnerTable02259AE8, mFn0xB4, 0xB4);
PAINTSPLASH_OFFSET(InnerTable02259AE8, mFn0xCC, 0xCC);
PAINTSPLASH_OFFSET(Inner02259AE8, mTable, 0x24);
PAINTSPLASH_OFFSET(Inner02259AE8, mFlags, 0x84);
PAINTSPLASH_OFFSET(Inner02259AE8, mStored, 0xE0);
PAINTSPLASH_OFFSET(Holder02259AE8, mInner, 0xF0);
PAINTSPLASH_OFFSET(Holder02259AE8, mFlag, 0x1C8);

static void switchInnerStateA_02259AE8(Holder02259AE8* self, Holder02259AE8* other)
{
    PAINTSPLASH_FUNC(0x02259AE8, void, self, other);
    Inner02259AE8* otherInner = gabi::call<Inner02259AE8*>(0x02271240, other);
    u32 firstResult = gabi::call_ptr<u32>((u32)otherInner->mTable->mFn0xB4, otherInner, other);
    {
        Inner02259AE8* selfInner = gabi::call<Inner02259AE8*>(0x02271240, self);
        u32 secondResult = gabi::call_ptr<u32>((u32)selfInner->mTable->mFn0xCC, selfInner, other);
        Inner02259AE8* secondInner = gabi::at<Inner02259AE8>(secondResult);
        {
            gabi::call<void>(0x02271230, other);
            gabi::call<void>(0x02271220, self);
        }
        u32 field = gabi::ea(secondInner) + 0x84;
        gabi::store<u8>(field, (u8)(gabi::load<u8>(field) & 0xDFu));
        field += 0x5C;
        gabi::store<u32>(field, firstResult), self->mFlag = 1u;
    }
}

VERIFY(0x02259AE8, switchInnerStateA_02259AE8);
