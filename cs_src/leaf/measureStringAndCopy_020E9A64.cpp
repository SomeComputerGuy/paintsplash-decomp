#include "paintsplash.h"

struct Outs020E9A64 {
    be<u32> mFirstOut;
    be<u32> mSecondOut;
};

PAINTSPLASH_OFFSET(Outs020E9A64, mSecondOut, 0x4);

static u32 measureStringAndCopy_020E9A64(u8* self, u8* text, u32 limit, u32* outValue)
{
    PAINTSPLASH_FUNC(0x020E9A64, u32, self, text, limit, outValue);
    u32 length = limit;
    if (limit == 0u) {
        length = 0u;
        while (gabi::load<u8>(gabi::ea(text) + length) != 0u)
            length++;
    }
    gabi::FrameLocal<Outs020E9A64> outs(8u);
    gabi::call<void>(0x020FDAA0, gabi::at<u8>(gabi::ea(self) + 0x1930u), text, length, &outs->mFirstOut, &outs->mSecondOut);
    if (outValue != nullptr)
        gabi::store<u32>(gabi::ea(outValue), outs->mFirstOut.get());
    return outs->mSecondOut.get();
}

VERIFY(0x020E9A64, measureStringAndCopy_020E9A64);
