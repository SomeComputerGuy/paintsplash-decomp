#include "paintsplash.h"

struct ArchiveFileAddressTarget026D759C {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
};

struct ArchiveLoader026D759C {
    be<u32> mArchive;
    u8 _pad0x04[0x204];
    gptr<ArchiveFileAddressTarget026D759C> mField0x208;
};

struct ArchiveSoundSummary026D759C {
    be<s32> mFileId;
    u8 _pad0x04[0x1C];
};

struct ArchiveBankFileId026D759C {
    be<s32> mFileId;
};

struct ArchiveWaveSummary026D759C {
    be<s32> mFileId;
    u8 _pad0x04[0x04];
    be<u8> mLoadingFlags;
    u8 _pad0x09[0x0B];
};

struct ArchiveGroupSummary026D759C {
    be<s32> mFileId;
    be<u32> mSize;
};

PAINTSPLASH_OFFSET(ArchiveLoader026D759C, mArchive, 0x00);
PAINTSPLASH_OFFSET(ArchiveLoader026D759C, mField0x208, 0x208);
PAINTSPLASH_OFFSET(ArchiveFileAddressTarget026D759C, mField0x24, 0x24);
PAINTSPLASH_OFFSET(ArchiveWaveSummary026D759C, mLoadingFlags, 0x08);

static void* fileAddressForItem026D759C(ArchiveLoader026D759C* self, u32 id)
{
    PAINTSPLASH_FUNC(0x026D759C, void*, self, id);
    if (!self->mArchive) return nullptr;
    u8* archive = gabi::at<u8>(self->mArchive); s32 fileId = 0;
    switch (id >> 24) {
    case 1: {
        gabi::FrameLocal<ArchiveSoundSummary026D759C> soundInfo(0x20);
        gabi::call<void>(0x026D1150, archive, id, soundInfo.get());
        fileId = soundInfo->mFileId;
        break;
    }
    case 3: {
        gabi::FrameLocal<ArchiveBankFileId026D759C> bankFile(0x08);
        bankFile->mFileId = -1;
        gabi::call<void>(0x026D14C8, archive, id, bankFile.get());
        fileId = bankFile->mFileId;
        break;
    }
    case 5: {
        gabi::FrameLocal<ArchiveWaveSummary026D759C> waveInfo(0x14);
        waveInfo->mLoadingFlags = 0, waveInfo->mFileId = -1;
        gabi::call<void>(0x026D2028, archive, id, waveInfo.get());
        fileId = waveInfo->mFileId;
        break;
    }
    case 6: {
        gabi::FrameLocal<ArchiveGroupSummary026D759C> groupInfo(0x0C);
        groupInfo->mSize = 0, groupInfo->mFileId = -1;
        gabi::call<void>(0x026D2388, archive, id, groupInfo.get());
        fileId = groupInfo->mFileId;
        break;
    }
    default:
        return nullptr;
    }
    if (fileId == -1) return nullptr;
    return gabi::call_ptr<void*>(self->mField0x208->mField0x24, self, (u32)fileId);
}

VERIFY(0x026D759C, fileAddressForItem026D759C);
