#include "paintsplash.h"

struct Entry021D707C {
    be<s16> mIndex0x0;
    u8 _pad0x2[0x2];
    be<u32> mField0x4;
};

struct Holder021D707C {
    u8 _pad0x1C8[0x1C8];
    be<u32> mLimit0x1C8;
    u8 _pad0x1CC[0x8];
    be<u32> mBase0x1D4;
    u8 _pad0x1D8[0x1C];
    be<u32> mTable0x1F4;
};

struct FuncHolder021D707C {
    u8 _pad0x24[0x24];
    gfn mFunc0x24;
};

struct Element021D707C {
    u8 _pad0x138[0x138];
    gptr<FuncHolder021D707C> mFuncs0x138;
};

PAINTSPLASH_OFFSET(Entry021D707C, mIndex0x0, 0x0);
PAINTSPLASH_OFFSET(Entry021D707C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Holder021D707C, mLimit0x1C8, 0x1C8);
PAINTSPLASH_OFFSET(Holder021D707C, mBase0x1D4, 0x1D4);
PAINTSPLASH_OFFSET(Holder021D707C, mTable0x1F4, 0x1F4);
PAINTSPLASH_OFFSET(FuncHolder021D707C, mFunc0x24, 0x24);
PAINTSPLASH_OFFSET(Element021D707C, mFuncs0x138, 0x138);

static u32 dispatch021D707C(Entry021D707C* entry, Holder021D707C* holder)
{
    PAINTSPLASH_FUNC(0x021D707C, u32, entry, holder);
    s32 index = entry->mIndex0x0;
    if (index == -1) {
        return gabi::call<u32>(0x021E8CF8, holder, (u32)entry->mField0x4);
    }
    if (index < 0) {
        return 0u;
    }
    u32 limit = holder->mLimit0x1C8;
    Element021D707C* element;
    if ((u32)index < limit) {
        element = gabi::at<Element021D707C>((u32)holder->mBase0x1D4 + (u32)index * 0x144u);
    } else {
        u32 diff = (u32)index - limit;
        u32 offset = diff << 2;
        element = gabi::at<Element021D707C>(gabi::load<u32>((u32)holder->mTable0x1F4 + offset));
    }
    return gabi::call_ptr<u32>(element->mFuncs0x138->mFunc0x24.get(), element);
}

VERIFY(0x021D707C, dispatch021D707C);
