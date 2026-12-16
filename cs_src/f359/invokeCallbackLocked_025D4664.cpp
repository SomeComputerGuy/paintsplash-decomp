#include "paintsplash.h"

struct Object025D4664 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(Object025D4664, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object025D4664, mField0x34, 0x34);

static u32 invokeCallbackLocked_025D4664(Object025D4664* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025D4664, u32, self, value);
    gabi::call<void>(0xC0004650u, gabi::ea(self) + 0x8Cu);
    u32 first = self->mField0x34.get();
    if ((s32)first != 0) {
        gabi::store<u8>(first + 0x4Du, 1u);
        self->mField0x34 = 0u;
    }
    gabi::call<void>(0xC0004658u, gabi::ea(self) + 0x8Cu);
    u32 lockBase = gabi::call<u32>(0x026D5C78);
    gabi::call<void>(0xC0004708u, lockBase + 0x928u);
    u32 field = self->mField0x30.get();
    if ((s32)field != 0) {
        u32 inner = gabi::load<u32>(field + 0x298u);
        u32 fn = gabi::load<u32>(inner + 0x2Cu);
        u32 result = gabi::call_ptr<u32>(fn, field);
        if ((s32)result == 0) {
            u32 unlockBase = gabi::call<u32>(0x026D5C78);
            gabi::call<void>(0xC00047B0u, unlockBase + 0x928u);
            return 0u;
        }
        u32 fieldAgain = self->mField0x30.get();
        if ((s32)fieldAgain != 0) {
            gabi::call<void>(0x026F703C, fieldAgain, gabi::ftoi(value));
        }
        gabi::call<void>(0x026F55BC, gabi::ea(self) + 0x30u);
    }
    u32 finalUnlockBase = gabi::call<u32>(0x026D5C78);
    gabi::call<void>(0xC00047B0u, finalUnlockBase + 0x928u);
    return 1u;
}

VERIFY(0x025D4664, invokeCallbackLocked_025D4664);
