#include "paintsplash.h"

struct Object027237D4 {
    be<u32> mArray0x00;
    be<u32> mEntries0x04[3];
    u8 _pad0x10[4];
    be<u32> mCount0x14;
};

struct Allocator027237D4 {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(Object027237D4, mArray0x00, 0x00);
PAINTSPLASH_OFFSET(Object027237D4, mEntries0x04, 0x04);
PAINTSPLASH_OFFSET(Object027237D4, mCount0x14, 0x14);

static constexpr u32 kEntryCount027237D4 = 3u;
static constexpr u32 kStride027237D4 = 4u;
static constexpr u32 kFreeItem027237D4 = 0x02735C34u;
static constexpr u32 kFreeAlloc027237D4 = 0xC0004558u;
static constexpr u32 kFreeArrayItem027237D4 = 0x0272A510u;
static constexpr u32 kFinalize027237D4 = 0x0272370Cu;

static u32 freeAllEntries027237D4(Object027237D4* self, Allocator027237D4* allocator)
{
    PAINTSPLASH_FUNC(0x027237D4, u32, self, allocator);
    for (u32 i = 0u; (s32)i < (s32)kEntryCount027237D4; i++) {
        u32 entry = self->mEntries0x04[i]; if ((s32)entry == 0) continue; u32 j = 0u; u32 count = self->mCount0x14; u32 entryAgain = self->mEntries0x04[i];
        while ((s32)j < (s32)count) {
            u32 item = *gabi::at<be<u32>>(entryAgain + j * kStride027237D4); if ((s32)item != 0) { gabi::call<void>(kFreeItem027237D4, item); u32 base = self->mEntries0x04[i]; u32 itemAgain = *gabi::at<be<u32>>(base + j * kStride027237D4); gabi::call<void>(kFreeAlloc027237D4, allocator, itemAgain); } j++; count = self->mCount0x14; entryAgain = self->mEntries0x04[i];
        }
        gabi::call<void>(kFreeAlloc027237D4, allocator, entryAgain);
    }
    if ((s32)self->mArray0x00 != 0) {
        u32 j = 0u; u32 count = self->mCount0x14; u32 baseAgain = self->mArray0x00;
        while ((s32)j < (s32)count) {
            u32 item = *gabi::at<be<u32>>(baseAgain + j * kStride027237D4); if ((s32)item != 0) { gabi::call<void>(kFreeArrayItem027237D4, item); u32 base = self->mArray0x00; u32 itemAgain = *gabi::at<be<u32>>(base + j * kStride027237D4); gabi::call<void>(kFreeAlloc027237D4, allocator, itemAgain); } j++; count = self->mCount0x14; baseAgain = self->mArray0x00;
        }
        gabi::call<void>(kFreeAlloc027237D4, allocator, baseAgain);
    }
    gabi::call<void>(kFinalize027237D4, self);
    return 0u;
}

VERIFY(0x027237D4, freeAllEntries027237D4);
