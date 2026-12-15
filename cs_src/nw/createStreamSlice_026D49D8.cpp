#include "paintsplash.h"

struct AudioFileStream026D49D8 {
    u8 _pad0[0xC];
    be<u32> mVtable;
};

struct StreamSlice026D49D8 : AudioFileStream026D49D8 {
    u8 _pad1[0x80];
    be<u32> sliceBegin;
    be<u32> sliceLength;
};

PAINTSPLASH_OFFSET(StreamSlice026D49D8, mVtable, 0xC);
PAINTSPLASH_OFFSET(StreamSlice026D49D8, sliceBegin, 0x90);
PAINTSPLASH_OFFSET(StreamSlice026D49D8, sliceLength, 0x94);
PAINTSPLASH_SIZE(StreamSlice026D49D8, 0x98);

static StreamSlice026D49D8* createStreamSlice_026D49D8(StreamSlice026D49D8* stream, AudioFileStream026D49D8* source, u32 offset, u32 size)
{
    PAINTSPLASH_FUNC(0x026D49D8, StreamSlice026D49D8*, stream, source, offset, size);
    if (!stream) {
        stream = gabi::at<StreamSlice026D49D8>(gabi::call<u32>(0x02413DAC, 0x98u));
        if (!stream) return stream;
    }
    gabi::call<void>(0x026D48F8, stream, source);
    stream->sliceLength = size, stream->sliceBegin = offset, stream->mVtable = 0x100AB630u;
    if (!size) stream->sliceLength = gabi::call<u32>(0x026D49D0, stream);
    gabi::call<void>(0x026D4424, stream, (s32)stream->sliceBegin, 0u);
    return stream;
}

VERIFY(0x026D49D8, createStreamSlice_026D49D8);
