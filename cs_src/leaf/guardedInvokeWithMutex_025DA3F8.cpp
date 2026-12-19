#include "paintsplash.h"
#include "Class_025DA3F8.h"

static u32 guardedInvokeWithMutex_025DA3F8(Class_025DA3F8* self)
{
    PAINTSPLASH_FUNC(0x025DA3F8, u32, self);
    if (self->field_0x7D != 0) return 0u;
    if (self->field_0x80 != 0) return 1u;
    u32 ctx = gabi::call<u32>(0x026D5C78);
    gabi::call<void>(0xC0004708u, ctx + 0x928u);
    u32 result;
    u32 obj = self->field_0x30;
    if (obj == 0) {
        result = self->field_0x80;
    } else {
        u32 fn = gabi::load<u32>(gabi::load<u32>(obj + 0x298u) + 0x2Cu);
        u32 called = gabi::call_ptr<u32>(fn, obj);
        if (called != 0) {
            self->field_0x7F = 0u, self->field_0x80 = 1u, result = 1u;
        } else {
            result = self->field_0x80;
        }
    }
    u32 ctx2 = gabi::call<u32>(0x026D5C78);
    gabi::call<void>(0xC00047B0u, ctx2 + 0x928u);
    return result;
}

VERIFY(0x025DA3F8, guardedInvokeWithMutex_025DA3F8);
