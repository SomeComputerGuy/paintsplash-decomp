#include "paintsplash.h"

struct Inner0236F0E0 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
    u8 _pad0x30[0x30 - 0x24];
    be<u32> mField0x30;
    u8 _pad0x58[0x58 - 0x34];
    be<u32> mField0x58;
};

struct ArgInner0236F0E0 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

struct Self0236F0E0 {
    gptr<Inner0236F0E0> mField0x00;
    u8 _pad0x30[0x30 - 0x04];
    be<u32> mField0x30;
    u8 _pad0x38[0x38 - 0x34];
    gptr<ArgInner0236F0E0> mField0x38;
};

PAINTSPLASH_OFFSET(Inner0236F0E0, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Inner0236F0E0, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Inner0236F0E0, mField0x58, 0x58);
PAINTSPLASH_OFFSET(ArgInner0236F0E0, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Self0236F0E0, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Self0236F0E0, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Self0236F0E0, mField0x38, 0x38);

static void submitShaderSections_0236F0E0(Self0236F0E0* self, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x0236F0E0, void, self, arg2, arg3);
    Inner0236F0E0* inner = self->mField0x00.get();
    u32 value30 = inner->mField0x30.get();
    u32 tmp = value30 == 0u ? 0u : gabi::ea(inner) + 0x30u + value30;
    u32 firstRet = gabi::call<u32>(0x026A11F0u, tmp, 0x1003AA98u);
    gabi::call<void>(0x0269F660u, firstRet, self->mField0x30.get(), arg2);
    inner = self->mField0x00.get();
    value30 = inner->mField0x30.get();
    tmp = value30 == 0u ? 0u : gabi::ea(inner) + 0x30u + value30;
    u32 secondRet = gabi::call<u32>(0x026A11F0u, tmp, 0x1003AA94u);
    gabi::call<void>(0x0269F660u, secondRet, self->mField0x30.get(), arg3);
    u32 ret59A8 = gabi::call<u32>(0x026A59A8u, self->mField0x00.get(), self->mField0x30.get());
    inner = self->mField0x00.get(); u32 value58 = inner->mField0x58.get(); u32 chosen = ret59A8; if ((s32)ret59A8 < 0) chosen = inner->mField0x20.get(); ArgInner0236F0E0* argInner = self->mField0x38.get(); u32 tmp6 = value58 == 0u ? 0u : gabi::ea(inner) + 0x58u + value58; u32 field18 = argInner->mField0x18.get(); u32 result30 = tmp6 + chosen * 0x4Cu;
    gabi::call<void>(0x026A3518u, argInner, 9u, field18);
    gabi::call<void>(0x026A3554u, argInner, 9u, argInner->mField0x18.get());
    gabi::call<void>(0x026A56E4u, result30);
    gabi::call<void>(0xC0005058u, gabi::ea(self) + 4u);
}

VERIFY(0x0236F0E0, submitShaderSections_0236F0E0);
