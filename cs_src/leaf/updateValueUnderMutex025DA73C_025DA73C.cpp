#include "paintsplash.h"
#include "g_globals.h"

struct GateObject025DA73C {
    u8 _pad0x1D8[0x1D8];
    be<u32> mValue0x1D8;
};

PAINTSPLASH_OPAQUE(GatedTarget025DA73C);

struct GatedObject025DA73C {
    u8 _pad0x2C[0x2C];
    gptr<GateObject025DA73C> mGate0x2C;
    gptr<GatedTarget025DA73C> mTarget0x30;
    u8 _pad0x31[0x54];
    be<u8> mFlag0x88;
};

PAINTSPLASH_OFFSET(GateObject025DA73C, mValue0x1D8, 0x1D8);
PAINTSPLASH_OFFSET(GatedObject025DA73C, mGate0x2C, 0x2C);
PAINTSPLASH_OFFSET(GatedObject025DA73C, mTarget0x30, 0x30);
PAINTSPLASH_OFFSET(GatedObject025DA73C, mFlag0x88, 0x88);

static void updateValueUnderMutex025DA73C(GatedObject025DA73C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025DA73C, void, self, value);
    if (self->mFlag0x88.get() != 0u || self->mGate0x2C.get()->mValue0x1D8.get() != 0u) return;
    u32 audioBase = gabi::call<u32>(0x026D5C78);
    gabi::call<void>(0xC0004708u, audioBase + 0x928u);
    f32 scaled = gabi::fdivs_ppc(value, g_100887CC.get());
    if (self->mTarget0x30.get() != nullptr) {
        gabi::call<void>(0x026F8478, self->mTarget0x30.get(), 1u, (u32)gabi::ftoi((f64)scaled));
    }
    u32 audioBaseAgain = gabi::call<u32>(0x026D5C78);
    gabi::call<void>(0xC00047B0u, audioBaseAgain + 0x928u);
    self->mFlag0x88 = 1u;
}

VERIFY(0x025DA73C, updateValueUnderMutex025DA73C);
