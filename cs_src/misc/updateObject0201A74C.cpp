#include "paintsplash.h"

struct Local0201A74C {
    be<u32> mField0x0;
};

static const u32 bufferOffset0201A74C = 8;

static f64 updateObject0201A74C(u32 self, u32 output)
{
    PAINTSPLASH_FUNC(0x0201A74C, f64, self, output);
    u32 first = gabi::call<u32>(0x0274A7BC, 8u, 0u);
    gabi::call<void>(0x0274A7BC, 8u, 0x1000244Au);
    u32 inner = gabi::call<u32>(0x0211E564, self);
    gabi::FrameLocal<Local0201A74C> buffer(bufferOffset0201A74C);
    f64 result = gabi::call<f64>(0x0274BFA8, inner, buffer.get());
    gabi::call<void>(0x0274A7BC, 8u, first);
    if (output != 0) {
        u32 current = gabi::call<u32>(0x0211E564, self);
        gabi::store<u32>(output, buffer->mField0x0.get() - current);
    }
    return result;
}

VERIFY(0x0201A74C, updateObject0201A74C);
