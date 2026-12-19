#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

struct Self0259FB30 {
    u8 _pad0x00[0x0C];
    be<u32> mField0x0C;
    u8 _pad0x10[0x08];
    be<u32> mField0x18;
};

struct Value0259FB30 {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(Self0259FB30, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Self0259FB30, mField0x18, 0x18);

static u32 getOrCreate0259FB30(Self0259FB30* self, Value0259FB30* second, Value0259FB30* third)
{
    PAINTSPLASH_FUNC(0x0259FB30, u32, self, second, third);
    u32 current = gabi::ea(self);
    if (current == 0u) {
        current = gabi::call<u32>(0x02413DAC, 0x30u);
        if (current == 0u) {
            return current;
        }
    }
    gabi::call<void>(0x0259D7AC, gabi::at<Value0259FB30>(current), second, third);
    gabi::store<u32>(current + 0x0Cu, 0x10086C70u);
    gabi::store<u32>(current + 0x18u, 0x10086CE0u);
    u32 value = gabi::call<u32>(0x02413DAC, 0x84u);
    if (value != 0u) {
        value = gabi::call<u32>(0x0259F3D0, value);
    }
    gabi::store<u32>(0x10165C7Cu, value);
    value = gabi::call<u32>(0x02413DAC, 0x84u);
    if (value != 0u) {
        value = gabi::call<u32>(0x0259F3D0, value);
    }
    g_10165C80 = value;
    return current;
}

VERIFY(0x0259FB30, getOrCreate0259FB30);
