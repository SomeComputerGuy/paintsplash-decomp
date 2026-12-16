#include "paintsplash.h"

struct Context026FEE98 {
    u8 _pad0x2C[0x2C];
    be<u32> mCount0x2C;
};

struct Buffer026FEE98 {
    be<u16> mItems[16];
};

struct Source026FEE98 {
    be<u16> mItems[19];
};

struct Triple026FEE98 {
    be<u16> mItems[3];
};

static u32 convertBuffers_026FEE98(u32 first, u32 second, Context026FEE98* context, Buffer026FEE98* dest, Triple026FEE98* out)
{
    PAINTSPLASH_FUNC(0x026FEE98, u32, first, second, context, dest, out);
    gabi::FrameLocal<Source026FEE98> source(0x10u);
    gabi::FrameLocal<Triple026FEE98> decoded(8u);
    u32 index, offset;
    Buffer026FEE98* currentDest;
    Triple026FEE98* currentOut;
    index = 0u, offset = 0u, currentDest = dest, currentOut = out;
    if (context->mCount0x2C.get() == 0u) return 1u;
    for (;;) {
        u32 result = gabi::call<u32>(0x026F9D34, second, source.get(), decoded.get(), index);
        if (result == 0u) return 0u;
        for (u32 i = 0u; i < 16u; i++) currentDest->mItems[i] = source->mItems[i].get();
        gabi::call<void>(0x026DC4E0, gabi::load<u32>(first + offset + 0x4A8u), 0u, currentDest);
        currentOut->mItems[0] = source->mItems[16].get(), currentOut->mItems[1] = source->mItems[17].get(), currentOut->mItems[2] = source->mItems[18].get();
        index += 1u;
        currentDest = gabi::at<Buffer026FEE98>(gabi::ea(currentDest) + 0x20u), currentOut = gabi::at<Triple026FEE98>(gabi::ea(currentOut) + 6u);
        offset += 0x4C8u;
        if (!(index < context->mCount0x2C.get())) break;
    }
    return 1u;
}

VERIFY(0x026FEE98, convertBuffers_026FEE98);
