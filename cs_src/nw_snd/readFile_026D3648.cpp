#include "paintsplash.h"

struct GroupReferenceCS {
    be<u16> mKind;
    be<u16> mReserved;
    be<s32> mOffset;
};

struct GroupReferenceTableCS {
    be<u32> mCount;
    GroupReferenceCS mEntries[1];
};

struct GroupFileEntryCS {
    be<u32> mFileId;
    be<u32> mReserved;
    be<s32> mFileOffset;
};

struct GroupFileLocationCS {
    be<u32> mFileId;
    gptr<const be<u8>> mAddress;
};

struct GroupFileReaderCS {
    gptr<GroupReferenceTableCS> mInfo;
    gptr<const be<u8>> mFileData;
};

PAINTSPLASH_OFFSET(GroupReferenceCS, mOffset, 0x04);
PAINTSPLASH_SIZE(GroupReferenceCS, 0x08);
PAINTSPLASH_OFFSET(GroupReferenceTableCS, mEntries, 0x04);
PAINTSPLASH_OFFSET(GroupFileEntryCS, mFileOffset, 0x08);
PAINTSPLASH_OFFSET(GroupFileLocationCS, mAddress, 0x04);
PAINTSPLASH_OFFSET(GroupFileReaderCS, mFileData, 0x04);

static u32 readFile_026D3648(GroupFileReaderCS* self, GroupFileLocationCS* output, u32 index)
{
    PAINTSPLASH_FUNC(0x026D3648, u32, self, output, index);
    GroupReferenceTableCS* table = self->mInfo.get(); if (table == nullptr || index >= (u32)table->mCount) return 0u; GroupFileEntryCS* entry = gabi::at<GroupFileEntryCS>(gabi::ea(table) + (u32)table->mEntries[index].mOffset); if (entry == nullptr) return 0u;
    output->mFileId = entry->mFileId; s32 fileOffset = entry->mFileOffset;
    const be<u8>* data = self->mFileData.get();
    output->mAddress = fileOffset == -1 ? nullptr : gabi::at<const be<u8>>(gabi::ea(data) + (u32)fileOffset);
    return 1u;
}

VERIFY(0x026D3648, readFile_026D3648);
