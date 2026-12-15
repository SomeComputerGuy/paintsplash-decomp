#include "paintsplash.h"

struct FieldPair025A4148 {
    be<u32> mFirst;
    be<u32> mSecond;
};

struct TargetHolder025A4148 {
    u8 _pad0x37C[0x37C];
    be<u32> mField0x37C;
};

PAINTSPLASH_OFFSET(FieldPair025A4148, mFirst, 0);
PAINTSPLASH_OFFSET(FieldPair025A4148, mSecond, 4);
PAINTSPLASH_OFFSET(TargetHolder025A4148, mField0x37C, 0x37C);

static constexpr u32 kGlobal100B5F2C025A4148 = 0x100B5F2Cu;

static void forwardPair_025A4148(FieldPair025A4148* source, f32 value)
{
    PAINTSPLASH_FUNC(0x025A4148, void, source, value);
    gabi::Local<FieldPair025A4148> pair;
    *pair = *source;
    gabi::call<void>(0x025ABC2Cu, static_cast<u32>(gabi::at<TargetHolder025A4148>(gabi::load<u32>(kGlobal100B5F2C025A4148))->mField0x37C), pair.get(), value);
}

VERIFY(0x025A4148, forwardPair_025A4148);
