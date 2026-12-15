#include "paintsplash.h"

struct FieldPair025A4188 {
    be<u32> mFirst;
    be<u32> mSecond;
};

struct TargetHolder025A4188 {
    u8 _pad0x37C[0x37C];
    be<u32> mField0x37C;
};

PAINTSPLASH_OFFSET(FieldPair025A4188, mFirst, 0);
PAINTSPLASH_OFFSET(FieldPair025A4188, mSecond, 4);
PAINTSPLASH_OFFSET(TargetHolder025A4188, mField0x37C, 0x37C);

static constexpr u32 kGlobal100B5F2C025A4188 = 0x100B5F2Cu;

static void forwardPair_025A4188(FieldPair025A4188* source, f32 value)
{
    PAINTSPLASH_FUNC(0x025A4188, void, source, value);
    gabi::Local<FieldPair025A4188> pair;
    *pair = *source;
    gabi::call<void>(0x025ABC60u, static_cast<u32>(gabi::at<TargetHolder025A4188>(gabi::load<u32>(kGlobal100B5F2C025A4188))->mField0x37C), pair.get(), value);
}

VERIFY(0x025A4188, forwardPair_025A4188);
