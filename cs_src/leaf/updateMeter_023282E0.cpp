#include "paintsplash.h"

struct Obj023282E0 {
    u8 _pad0xA58[0xA58];
    be<f32> mMeter0xA58;
};

struct WordObj023282E0 {
    be<u32> mWord0x0;
};

struct LimitObj023282E0 {
    u8 _pad0x10[0x10];
    be<u32> mLimit0x10;
};

struct GlobalObj023282E0 {
    u8 _pad0x88[0x88];
    be<f32> mFloat0x88;
};

PAINTSPLASH_OFFSET(Obj023282E0, mMeter0xA58, 0xA58);
PAINTSPLASH_OFFSET(LimitObj023282E0, mLimit0x10, 0x10);
PAINTSPLASH_OFFSET(GlobalObj023282E0, mFloat0x88, 0x88);

static constexpr u32 kGlobalSlot023282E0 = 0x100B5F30u;
static constexpr u32 kLimitSlot023282E0 = 0x100B5118u;
static constexpr u32 kMeterReset023282E0 = 0x10038010u;
static constexpr u32 kMeterLimit023282E0 = 0x100380F0u;

static void updateMeter_023282E0(Obj023282E0* self)
{
    PAINTSPLASH_FUNC(0x023282E0, void, self);
    u32 resultAddr = gabi::call<u32>(0x0225B5D8, self);
    u32 flags = gabi::load<u32>(resultAddr + 0x18u);
    if (((flags >> 18) & 1u) != 0) {
        self->mMeter0xA58 = gabi::load<f32>(kMeterReset023282E0);
        return;
    }
    u32 globalPtr = gabi::load<u32>(kGlobalSlot023282E0);
    f32 delta = gabi::at<GlobalObj023282E0>(globalPtr)->mFloat0x88, value = gabi::fadds_ppc(self->mMeter0xA58, delta), limit = gabi::load<f32>(kMeterLimit023282E0);
    u32 limitValue;
    self->mMeter0xA58 = value, limitValue = gabi::at<LimitObj023282E0>(gabi::load<u32>(kLimitSlot023282E0))->mLimit0x10;
    if (value < limit) {
        if ((u32)gabi::ftoi(value) > limitValue) self->mMeter0xA58 = (f32)(f64)limitValue;
    } else {
        f32 diff = gabi::fsubs_ppc(value, limit);
        if (((u32)gabi::ftoi(diff) ^ 0x80000000u) > limitValue) self->mMeter0xA58 = (f32)(f64)limitValue;
    }
    u32 checkedAddr = gabi::call<u32>(0x023225BC, self);
    if ((s32)gabi::at<WordObj023282E0>(checkedAddr)->mWord0x0 != 0) {
        gabi::call<void>(0x02327FCC, self);
    }
}

VERIFY(0x023282E0, updateMeter_023282E0);
