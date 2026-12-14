#include "paintsplash.h"

struct FileStat0243C8C4 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

struct FileBuffer0243C8C4 {
    u8 _pad0x4[0x4];
    be<s32> mResult;
    be<u32> mHandle;
    char mPath[0xA80];
    be<u32> mField0xA8C;
};

PAINTSPLASH_OFFSET(FileStat0243C8C4, mField0x10, 0x10);
PAINTSPLASH_OFFSET(FileBuffer0243C8C4, mResult, 0x4);
PAINTSPLASH_OFFSET(FileBuffer0243C8C4, mHandle, 0x8);
PAINTSPLASH_OFFSET(FileBuffer0243C8C4, mPath, 0xC);
PAINTSPLASH_OFFSET(FileBuffer0243C8C4, mField0xA8C, 0xA8C);

static u32 getFileStatWord_0243C8C4(FileBuffer0243C8C4* self)
{
    PAINTSPLASH_FUNC(0x0243C8C4, u32, self);
    if ((s32)self->mResult < 0) return 0u;
    gabi::Local<FileStat0243C8C4> stat;
    s32 result = gabi::call<s32>(0xC0004440u, (u32)self->mHandle, gabi::at<char>(gabi::ea(self) + 0xCu), (u32)self->mField0xA8C, stat.get(), 0u);
    if (result < 0) return 0u;
    return stat.get()->mField0x10;
}

VERIFY(0x0243C8C4, getFileStatWord_0243C8C4);
