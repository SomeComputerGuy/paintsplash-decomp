#include "paintsplash.h"

struct BufferedStream026D4B50 {
    u8 _pad0xC[0xC];
    be<u32> mVtable;
};

PAINTSPLASH_OFFSET(BufferedStream026D4B50, mVtable, 0xC);

static BufferedStream026D4B50* createBufferedStream_026D4B50(BufferedStream026D4B50* stream, void* file, u32 path, void* context)
{
    PAINTSPLASH_FUNC(0x026D4B50, BufferedStream026D4B50*, stream, file, path, context);
    if (!stream) {
        stream = gabi::call<BufferedStream026D4B50*>(0x02413DAC, 0xA0);
        if (!stream) return stream;
    }
    gabi::call<void>(0x026D4AE4, stream);
    stream->mVtable = 0x100A7414;
    gabi::call<void>(0x026D3BE4, stream, file, path, STR(0x100AA5CC), context);
    return stream;
}

VERIFY(0x026D4B50, createBufferedStream_026D4B50);
