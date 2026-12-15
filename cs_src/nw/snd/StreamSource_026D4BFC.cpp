#include "paintsplash.h"

struct StreamSource026D4BFC {
    u8 _pad0x28C[0x28C];
    gptr<void> mFile;
    u8 mFileContext[0x114];
    be<u8> mOpen;
};

struct BufferedStreamVtable026D4BFC {
    u8 _pad0x6C[0x6C];
    be<u32> mIsOpen;
};

struct BufferedStream026D4BFC {
    u8 _pad0x0C[0x0C];
    gptr<BufferedStreamVtable026D4BFC> mVtable;
};

PAINTSPLASH_OFFSET(StreamSource026D4BFC, mFile, 0x28C);
PAINTSPLASH_OFFSET(StreamSource026D4BFC, mFileContext, 0x290);
PAINTSPLASH_OFFSET(StreamSource026D4BFC, mOpen, 0x3A4);
PAINTSPLASH_OFFSET(BufferedStreamVtable026D4BFC, mIsOpen, 0x6C);
PAINTSPLASH_OFFSET(BufferedStream026D4BFC, mVtable, 0x0C);

static void* createBuffered_026D4BFC(StreamSource026D4BFC* self, void* storage, u32 size, u32 path, void* buffer, u32 capacity)
{
    PAINTSPLASH_FUNC(0x026D4BFC, void*, self, storage, size, path, buffer, capacity);
    if (!self->mOpen) return nullptr;
    if (size < 0xA0u) return nullptr;
    BufferedStream026D4BFC* stream = nullptr;
    if (storage) {
        stream = gabi::call<BufferedStream026D4BFC*>(0x026D4B50, storage, self->mFile.get(), path, self->mFileContext);
        if (stream && !gabi::call_ptr<u32>(stream->mVtable->mIsOpen, stream)) return nullptr;
    }
    if (stream && buffer && capacity) gabi::call<void>(0x026D4BE4, stream, buffer, capacity);
    return stream;
}

VERIFY(0x026D4BFC, createBuffered_026D4BFC);
