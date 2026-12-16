#include "paintsplash.h"

struct BufferedStream026D4AE4 {
    u8 _pad0xC[0xC];
    be<u32> mVtable0xC;
    u8 _pad0x90[0x90 - 0x10];
    be<u32> mBufferState0x90[4];
};

PAINTSPLASH_OFFSET(BufferedStream026D4AE4, mVtable0xC, 0xC);
PAINTSPLASH_OFFSET(BufferedStream026D4AE4, mBufferState0x90, 0x90);

static BufferedStream026D4AE4* constructBufferedStream_026D4AE4(BufferedStream026D4AE4* object)
{
    PAINTSPLASH_FUNC(0x026D4AE4, BufferedStream026D4AE4*, object);
    BufferedStream026D4AE4* result = object;
    if (result == nullptr) {
        u32 allocated = gabi::call<u32>(0x02413DAC, 0xA0u);
        result = gabi::at<BufferedStream026D4AE4>(allocated);
        if (result == nullptr) {
            return result;
        }
    }
    gabi::call<void>(0x026D3868, result);
    result->mVtable0xC = 0x100AB4C8u;
    for (int i = 0; i < 4; ++i) {
        result->mBufferState0x90[i] = i < 2 ? 0u : 0xFFFFFFFFu;
    }
    return result;
}

VERIFY(0x026D4AE4, constructBufferedStream_026D4AE4);
