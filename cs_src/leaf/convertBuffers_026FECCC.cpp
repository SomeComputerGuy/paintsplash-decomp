#include "paintsplash.h"

struct Context026FECCC {
    u8 _pad0x2C[0x2C];
    be<u32> mCount0x2C;
};

struct Buffer026FECCC {
    be<u16> mItems[16];
};

struct Triple026FECCC {
    be<u16> mItems[3];
};

static u32 convertBuffers_026FECCC(u32 first, u32 second, Context026FECCC* context, Buffer026FECCC* dest, Triple026FECCC* out)
{
    PAINTSPLASH_FUNC(0x026FECCC, u32, first, second, context, dest, out);
    gabi::FrameLocal<Buffer026FECCC> source(0x10u);
    gabi::FrameLocal<Triple026FECCC> decoded(8u);
    u32 index, offset;
    Buffer026FECCC* currentDest;
    Triple026FECCC* currentOut;
    index = 0u, offset = 0u, currentDest = dest, currentOut = out;
    if (context->mCount0x2C.get() == 0u) return 1u;
    for (;;) {
        u32 result = gabi::call<u32>(0x026F9D34, second, source.get(), decoded.get(), index);
        if (result == 0u) return 0u;
        for (u32 i = 0u; i < 16u; i++) currentDest->mItems[i] = source->mItems[i].get();
        gabi::call<void>(0x026DC4E0, gabi::load<u32>(first + offset + 0x4A8u), 0u, currentDest);
        currentOut->mItems[0] = decoded->mItems[0].get(), currentOut->mItems[1] = decoded->mItems[1].get(), currentOut->mItems[2] = decoded->mItems[2].get();
        index += 1u;
        currentDest = gabi::at<Buffer026FECCC>(gabi::ea(currentDest) + 0x20u), currentOut = gabi::at<Triple026FECCC>(gabi::ea(currentOut) + 6u);
        offset += 0x4C8u;
        if (!(index < context->mCount0x2C.get())) break;
    }
    return 1u;
}

VERIFY(0x026FECCC, convertBuffers_026FECCC);
