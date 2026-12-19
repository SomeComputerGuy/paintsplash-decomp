#include "paintsplash.h"
#include "g_globals.h"

struct Vec023DEDCC {
    be<u32> mX0x0;
    be<u32> mY0x4;
    be<u32> mZ0x8;
};

PAINTSPLASH_OFFSET(Vec023DEDCC, mY0x4, 0x4);
PAINTSPLASH_OFFSET(Vec023DEDCC, mZ0x8, 0x8);

static void copyGlobalVec023DEDCC(u32 unused, Vec023DEDCC* out)
{
    PAINTSPLASH_FUNC(0x023DEDCC, void, unused, out);
    u32 global = g_100B5F54.get();
    if (global != 0) {
        if (out == nullptr) {
            out = gabi::call<Vec023DEDCC*>(0x02413DAC, 0xCu);
            if (out == nullptr) return;
        }
        Vec023DEDCC* source = gabi::at<Vec023DEDCC>(global + 0x104u);
        out->mX0x0 = source->mX0x0; out->mY0x4 = source->mY0x4; out->mZ0x8 = source->mZ0x8;
        return;
    }
    if (out == nullptr) {
        out = gabi::call<Vec023DEDCC*>(0x02413DAC, 0xCu);
        if (out == nullptr) return;
    }
    out->mX0x0 = 0; out->mZ0x8 = 0; out->mY0x4 = 0;
}

VERIFY(0x023DEDCC, copyGlobalVec023DEDCC);
