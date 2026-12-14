#include "paintsplash.h"

struct FileBuffer0243C778 {
    u8 _pad0x4[0x4];
    be<s32> mResult;
    be<u32> mHandle;
    char mPath[0xA80];
    be<u32> mField0xA8C;
};

PAINTSPLASH_OFFSET(FileBuffer0243C778, mResult, 0x4);
PAINTSPLASH_OFFSET(FileBuffer0243C778, mHandle, 0x8);
PAINTSPLASH_OFFSET(FileBuffer0243C778, mPath, 0xC);
PAINTSPLASH_OFFSET(FileBuffer0243C778, mField0xA8C, 0xA8C);

static void flushBufferToFile_0243C778(FileBuffer0243C778* self, u32 buffer, u32 size)
{
    PAINTSPLASH_FUNC(0x0243C778, void, self, buffer, size);
    if ((s32)self->mResult < 0) return;
    self->mResult = gabi::call<s32>(0xC00044C0u, (u32)self->mHandle, gabi::at<char>(gabi::ea(self) + 0xCu), buffer, size, 1u, (u32)self->mField0xA8C, 0u);
}

VERIFY(0x0243C778, flushBufferToFile_0243C778);
