#include "paintsplash.h"

struct Obj02367F64 {
    u8 _pad0x30[0x30];
    be<u32> mInner0x30;
};

PAINTSPLASH_OFFSET(Obj02367F64, mInner0x30, 0x30);

static void update02367F64(Obj02367F64* self)
{
    PAINTSPLASH_FUNC(0x02367F64, void, self);
    u32 first = gabi::call<u32>(0x02367F48, self);
    u32 second = gabi::call<u32>(0x026A5874, first);
    gabi::call<void>(0x026A63BC, second);
    gabi::call<void>(0x026A56E4, first);
    u32 inner = self->mInner0x30;
    gabi::call<void>(0x026A3518, inner, 9u, gabi::load<u32>(inner + 0x18u));
    gabi::call<void>(0x026A3554, inner, 9u, gabi::load<u32>(inner + 0x18u));
    gabi::call<void>(0xC0005058u, gabi::ea(self) + 4u);
}

VERIFY(0x02367F64, update02367F64);
