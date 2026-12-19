#include "paintsplash.h"
#include "g_globals.h"

struct VTable02004190 {
    u8 _pad0xC[0xC];
    be<u32> mFunc0xC;
    u8 _pad0x10[0xCC - 0x10];
    be<u32> mFunc0xCC;
};

PAINTSPLASH_OFFSET(VTable02004190, mFunc0xC, 0xC);
PAINTSPLASH_OFFSET(VTable02004190, mFunc0xCC, 0xCC);

struct Self02004190 {
    gptr<VTable02004190> mVTable;
};

static void create02004190(Self02004190* self)
{
    PAINTSPLASH_FUNC(0x02004190, void, self);
    u32 firstResult = gabi::call_ptr<u32>(self->mVTable->mFunc0xC.get(), self);
    u32 vtableAddr = gabi::ea(self->mVTable.get());
    u32 allocResult = gabi::call_ptr<u32>(g_100B3334.get(), 0x28);
    u32 result = allocResult != 0 ? gabi::call<u32>(0x02004124, allocResult, firstResult) : 0;
    u32 outPtr = gabi::call_ptr<u32>(gabi::load<u32>(vtableAddr + 0xCC), self);
    gabi::store<u32>(outPtr, result);
}

VERIFY(0x02004190, create02004190);
