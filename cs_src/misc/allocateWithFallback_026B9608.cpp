#include "paintsplash.h"

struct Vtable026B9608 {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
    be<u32> mField0x18;
    be<u32> mFunc0x1C;
};

struct Self026B9608 {
    gptr<Vtable026B9608> mVtable0x00;
};

struct Out026B9608 {
    be<u32> mField0x00;
};

struct Result026B9608 {
    u8 _pad0xA4[0xA4];
    be<u32> mField0xA4;
    be<u32> mField0xA8;
};

PAINTSPLASH_OFFSET(Vtable026B9608, mFunc0x14, 0x14);
PAINTSPLASH_OFFSET(Vtable026B9608, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(Result026B9608, mField0xA4, 0xA4);
PAINTSPLASH_OFFSET(Result026B9608, mField0xA8, 0xA8);

static u32 allocateWithFallback_026B9608(Self026B9608* self, Out026B9608* out, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x026B9608, u32, self, out, arg5, arg6);
    if (arg6 == 0) {
        return 0;
    }
    if (out == nullptr) {
        return 0;
    }
    u32 maxSize = gabi::call<u32>(0x02706D10u, arg6);
    if (!(arg5 < maxSize)) {
        return 0;
    }
    u32 first = gabi::call<u32>(0x02706E18u, arg5, arg6);
    u32 second = gabi::call<u32>(0x02706E48u, arg5, arg6);
    if (first == 0) {
        return 0;
    }
    if (second == 0) {
        return 0;
    }
    Result026B9608* firstResult = gabi::call_ptr<Result026B9608*>(self->mVtable0x00->mFunc0x14, self, first, 0x40u);
    Result026B9608* secondResult = gabi::call_ptr<Result026B9608*>(self->mVtable0x00->mFunc0x14, self, second, 0x100u);
    u32 result = gabi::call<u32>(0x027070F8u, firstResult, secondResult, arg5, arg6);
    if (result != 0) {
        gabi::call<void>(0xC00043D0u, (u32)firstResult->mField0xA8, (u32)firstResult->mField0xA4);
        out->mField0x00 = gabi::ea(firstResult);
        return result;
    }
    gabi::call<void>(0xC0004730u, STR(0x100A6C54), 0u);
    if (firstResult != nullptr) {
        gabi::call_ptr<void>(self->mVtable0x00->mFunc0x1C, self, firstResult);
    }
    if (secondResult != nullptr) {
        gabi::call_ptr<void>(self->mVtable0x00->mFunc0x1C, self, secondResult);
    }
    return result;
}

VERIFY(0x026B9608, allocateWithFallback_026B9608);
