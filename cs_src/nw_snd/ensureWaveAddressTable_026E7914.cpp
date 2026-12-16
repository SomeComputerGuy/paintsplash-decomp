#include "paintsplash.h"

struct WaveArchiveInfo026E7914 {
    be<u32> mFileId;
    be<u32> mOption;
    be<u8> mLoadingFlags;
};

PAINTSPLASH_OFFSET(WaveArchiveInfo026E7914, mOption, 0x4);
PAINTSPLASH_OFFSET(WaveArchiveInfo026E7914, mLoadingFlags, 0x8);

struct WaveArchiveReader026E7914 {
    be<u32> mWords[4];
};

struct ArchiveFileLoaderInner026E7914 {
    u8 _pad0x14[0x14];
    be<u32> mStoreAddress;
    u8 _pad0x24[0xC];
    be<u32> mCachedAddress;
};

PAINTSPLASH_OFFSET(ArchiveFileLoaderInner026E7914, mStoreAddress, 0x14);
PAINTSPLASH_OFFSET(ArchiveFileLoaderInner026E7914, mCachedAddress, 0x24);

struct ArchiveFileLoader026E7914 {
    be<u32> mArchive;
    u8 _pad0x208[0x204];
    gptr<ArchiveFileLoaderInner026E7914> mInner;
};

PAINTSPLASH_OFFSET(ArchiveFileLoader026E7914, mArchive, 0x0);
PAINTSPLASH_OFFSET(ArchiveFileLoader026E7914, mInner, 0x208);

static void ensureWaveAddressTable_026E7914(ArchiveFileLoader026E7914* self, u32 id, u32 allocator)
{
    PAINTSPLASH_FUNC(0x026E7914, void, self, id, allocator);
    gabi::FrameLocal<WaveArchiveInfo026E7914> info(8);
    gabi::FrameLocal<WaveArchiveReader026E7914> oldReader(0x14);
    gabi::FrameLocal<WaveArchiveReader026E7914> newReader(0x24);
    (info->mLoadingFlags = 0, info->mFileId = 0xFFFFFFFFu);
    if (gabi::call<u32>(0x026D2028, self->mArchive.get(), id, info.get()) == 0) {
        return;
    }
    if (info->mLoadingFlags == 0) {
        return;
    }
    u32 oldImage = gabi::call_ptr<u32>(self->mInner->mCachedAddress.get(), self, info->mFileId.get());
    gabi::call<void>(0x026F6A1C, oldReader.get(), oldImage, 0u);
    if (gabi::call<u32>(0x026F2380, oldReader.get()) != 0) {
        return;
    }
    u32 dataOffset = gabi::call<u32>(0x026F2358, oldImage);
    u32 allocatorVtable = gabi::load<u32>(allocator);
    u32 newImage = gabi::call_ptr<u32>(gabi::load<u32>(allocatorVtable + 0x14u), allocator, dataOffset + info->mOption.get() * 4u + 4u);
    if (newImage == 0) {
        return;
    }
    gabi::call<void*>(0xC0004888, newImage, oldImage, dataOffset);
    gabi::call<void*>(0xC0004888, newImage + dataOffset, 0x100ABFCCu, 4u);
    gabi::call<void>(0x026F6A1C, newReader.get(), newImage, 1u);
    gabi::call<void>(0x026F6B00, newReader.get());
    u32 count = info->mOption;
    for (u32 index = 0; index < count; ++index) {
        u32 wave = gabi::call<u32>(0x026F6BE4, oldReader.get(), index);
        gabi::call<void>(0x026F6C78, newReader.get(), index, wave);
        count = info->mOption;
    }
    gabi::call_ptr<void>(self->mInner->mStoreAddress.get(), self, info->mFileId.get(), newImage);
}

VERIFY(0x026E7914, ensureWaveAddressTable_026E7914);
