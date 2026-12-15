#include "paintsplash.h"

struct ControlReg02654AC8 {
    be<u32> mValue0x0;
};

struct Object02654AC8 {
    u8 _pad0x4[0x4];
    be<u8> mMode0x4;
};

struct Source02654AC8 {
    u8 _pad0x94[0x94];
    be<u32> mControl0x94;
};

PAINTSPLASH_OFFSET(ControlReg02654AC8, mValue0x0, 0);
PAINTSPLASH_OFFSET(Object02654AC8, mMode0x4, 0x4);
PAINTSPLASH_OFFSET(Source02654AC8, mControl0x94, 0x94);

static void applyControl02654AC8(Object02654AC8* self, u32 unused, Source02654AC8* source)
{
    PAINTSPLASH_FUNC(0x02654AC8, void, self, unused, source);
    gabi::Local<ControlReg02654AC8> control;
    control->mValue0x0 = source->mControl0x94;
    gabi::call<void>(0x026A3C54, control.get(), (u32)self->mMode0x4);
    if ((u32)self->mMode0x4 != 0u) {
        gabi::call<void>(0x026A3C64, control.get(), 1u);
        gabi::call<void>(0x026A3C74, control.get(), 0u);
        gabi::call<void>(0x026A3C90, control.get(), 7u);
        gabi::call<void>(0x026A3CA0, control.get(), 2u);
        gabi::call<void>(0x026A3CB0, control.get(), 0u);
        gabi::call<void>(0x026A3CC0, control.get(), 0u);
    }
    gabi::call<void>(0xC0005050u, control.get());
}

VERIFY(0x02654AC8, applyControl02654AC8);
