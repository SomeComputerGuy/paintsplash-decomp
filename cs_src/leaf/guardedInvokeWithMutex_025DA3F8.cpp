#include "paintsplash.h"

struct Obj025DA3F8 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
    u8 _pad0x34[0x49];
    be<u8> mField0x7D;
    u8 _pad0x7E[1];
    be<u8> mField0x7F;
    be<u8> mField0x80;
};

PAINTSPLASH_OFFSET(Obj025DA3F8, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Obj025DA3F8, mField0x7D, 0x7D);
PAINTSPLASH_OFFSET(Obj025DA3F8, mField0x7F, 0x7F);
PAINTSPLASH_OFFSET(Obj025DA3F8, mField0x80, 0x80);

static u32 guardedInvokeWithMutex_025DA3F8(Obj025DA3F8* self)
{
    PAINTSPLASH_FUNC(0x025DA3F8, u32, self);
    if (self->mField0x7D != 0) return 0u;
    if (self->mField0x80 != 0) return 1u;
    u32 ctx = gabi::call<u32>(0x026D5C78);
    gabi::call<void>(0xC0004708u, ctx + 0x928u);
    u32 result;
    u32 obj = self->mField0x30;
    if (obj == 0) {
        result = self->mField0x80;
    } else {
        u32 fn = gabi::load<u32>(gabi::load<u32>(obj + 0x298u) + 0x2Cu);
        u32 called = gabi::call_ptr<u32>(fn, obj);
        if (called != 0) {
            self->mField0x7F = 0u, self->mField0x80 = 1u, result = 1u;
        } else {
            result = self->mField0x80;
        }
    }
    u32 ctx2 = gabi::call<u32>(0x026D5C78);
    gabi::call<void>(0xC00047B0u, ctx2 + 0x928u);
    return result;
}

VERIFY(0x025DA3F8, guardedInvokeWithMutex_025DA3F8);
