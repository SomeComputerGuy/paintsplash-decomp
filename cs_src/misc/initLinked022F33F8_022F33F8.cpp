#include "paintsplash.h"

struct Word2_022F33F8 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
};

struct Funcs022F33F8 {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
    u8 _pad0xC4[0xAC];
    be<u32> mFunc0xC4;
    u8 _pad0xE4[0x1C];
    be<u32> mFunc0xE4;
    u8 _pad0xEC[4];
    be<u32> mFunc0xEC;
};

struct LinkedOwner022F33F8 {
    u8 _pad0x18[0x18];
    gptr<Funcs022F33F8> mFuncs0x18;
};

struct Owner022F33F8 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Funcs022F33F8, mFunc0x14, 0x14);
PAINTSPLASH_OFFSET(Funcs022F33F8, mFunc0xC4, 0xC4);
PAINTSPLASH_OFFSET(Funcs022F33F8, mFunc0xE4, 0xE4);
PAINTSPLASH_OFFSET(Funcs022F33F8, mFunc0xEC, 0xEC);
PAINTSPLASH_OFFSET(LinkedOwner022F33F8, mFuncs0x18, 0x18);
PAINTSPLASH_OFFSET(Owner022F33F8, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Owner022F33F8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Owner022F33F8, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Owner022F33F8, mField0x18, 0x18);

static void initLinked022F33F8_022F33F8(Owner022F33F8* self, LinkedOwner022F33F8* linked)
{
    PAINTSPLASH_FUNC(0x022F33F8, void, self, linked);
    if ((s32)gabi::ea(linked) == 0) {
        return;
    }
    u32 existing;
    existing = self->mField0x10, self->mField0xC = gabi::ea(linked);
    if (existing != 0) {
        return;
    }
    u32 firstResult = gabi::call_ptr<u32>(linked->mFuncs0x18->mFunc0xE4, linked);
    u32 word0x4;
    self->mField0x14 = firstResult, word0x4 = firstResult;
    if ((s32)firstResult != 0) {
        u32 allocResult = gabi::call<u32>(0x02745FEC, 0u, firstResult, 8u, 0u);
        word0x4 = allocResult;
        self->mField0x10 = allocResult;
        gabi::call_ptr<void>(linked->mFuncs0x18->mFunc0xEC, linked);
    }
    u32 thirdResult = gabi::call_ptr<u32>(linked->mFuncs0x18->mFunc0x14, linked), storedValue = 0;
    if ((s32)thirdResult != 0) {
        storedValue = (u32)self->mField0x14 - 1u;
    }
    self->mField0x18 = storedValue;
    gabi::FrameLocal<Word2_022F33F8> local(8);
    u32 fourthResult = gabi::call_ptr<u32>(linked->mFuncs0x18->mFunc0xC4, linked);
    local->mWord0x0 = fourthResult, local->mWord0x4 = word0x4;
    gabi::call<void>(0x022F33E8, self, local.get(), 1u);
}

VERIFY(0x022F33F8, initLinked022F33F8_022F33F8);
