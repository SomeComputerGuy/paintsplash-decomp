#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02551CE0);
PAINTSPLASH_OPAQUE(HoldingObject02551CE0);

struct Holder02551CE0 {
    gptr<HoldingObject02551CE0> mField0x0;
};

struct Node5C02551CE0 {
    u8 _pad0x5C[0x5C];
    gptr<Holder02551CE0> mField0x5C;
};

struct Node802551CE0 {
    u8 _pad0x8[0x8];
    gptr<Node5C02551CE0> mField0x8;
};

struct Node18802551CE0 {
    u8 _pad0x188[0x188];
    gptr<Node802551CE0> mField0x188;
};

struct Root02551CE0 {
    gptr<Node18802551CE0> mInstance;
};

PAINTSPLASH_OFFSET(Holder02551CE0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Node5C02551CE0, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Node802551CE0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Node18802551CE0, mField0x188, 0x188);

static void call023677D0WithGlobalObject_02551CE0(Object02551CE0* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02551CE0, void, self, value);
    auto* target = gabi::at<Root02551CE0>(0x100B5EECu)->mInstance->mField0x188->mField0x8->mField0x5C->mField0x0.get();
    if (!target) return;
    gabi::call<void>(0x023677D0, target, self, value);
}

VERIFY(0x02551CE0, call023677D0WithGlobalObject_02551CE0);
