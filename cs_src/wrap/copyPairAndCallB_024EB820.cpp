#include "paintsplash.h"

struct Input024EB820 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Copy024EB820 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_SIZE(Copy024EB820, 0x10);

static u32 copyPairAndCallB_024EB820(Input024EB820* input, u32 arg0x4, u32 arg0x5, u32 arg0x6, f32 floatArg0x1, f32 floatArg0x2, f32 floatArg0x3, f32 floatArg0x4, f32 floatArg0x5, f32 floatArg0x6, f32 floatArg0x7)
{
    PAINTSPLASH_FUNC(0x024EB820, u32, input, arg0x4, arg0x5, arg0x6, floatArg0x1, floatArg0x2, floatArg0x3, floatArg0x4, floatArg0x5, floatArg0x6, floatArg0x7);
    gabi::Local<Copy024EB820> copy;
    copy->mField0x0 = input->mField0x0, copy->mField0x4 = input->mField0x4;
    return gabi::call<u32>(0x024EAD34u, copy.get(), arg0x4, arg0x5, arg0x6, 0u, floatArg0x1, floatArg0x2, floatArg0x3, floatArg0x4, floatArg0x5, floatArg0x6, floatArg0x7);
}
VERIFY(0x024EB820, copyPairAndCallB_024EB820);
