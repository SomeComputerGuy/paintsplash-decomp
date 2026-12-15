#include "paintsplash.h"

struct Archive026E6F64 {
    u8 _pad0x14[0x14];
    be<u32> mStoreFile;
    u8 _pad0x24[0xC];
    be<u32> mFileAddress;
};

PAINTSPLASH_OFFSET(Archive026E6F64, mStoreFile, 0x14);
PAINTSPLASH_OFFSET(Archive026E6F64, mFileAddress, 0x24);

struct ArchiveFileLoader026E6F64 {
    u8 _pad0x208[0x208];
    gptr<Archive026E6F64> mArchive;
};

PAINTSPLASH_OFFSET(ArchiveFileLoader026E6F64, mArchive, 0x208);

static void* loadCachedFile_026E6F64(ArchiveFileLoader026E6F64* self, u32 id, void* allocator, s32 chunkBytes, u32 unused)
{
    PAINTSPLASH_FUNC(0x026E6F64, void*, self, id, allocator, chunkBytes, unused);
    Archive026E6F64* archive = self->mArchive;
    void* buffer = gabi::call_ptr<void*>(archive->mFileAddress, self, id, allocator, chunkBytes, unused);
    if (!buffer) {
        buffer = gabi::call<void*>(0x026E6E88, self, id, allocator, chunkBytes, unused);
        if (buffer) {
            archive = self->mArchive;
            gabi::call_ptr<void>((u32)archive->mStoreFile, self, id, buffer);
        }
    }
    return buffer;
}

VERIFY(0x026E6F64, loadCachedFile_026E6F64);
