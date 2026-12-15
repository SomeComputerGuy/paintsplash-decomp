#include "paintsplash.h"

static void markGlobalReady()
{
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(holder + 0x14u, 1u);
}

struct IndexedSelf0255B904 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct IndexedValue0255B904 {
    be<u32> mField0x0;
    u8 _pad0x14[0x14 - 0x4];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(IndexedValue0255B904, mField0x14, 0x14);

struct IndexedTable0255B904 {
    u8 _pad0x974[0x974];
    be<u32> mField0x974;
};

struct IndexedFunction0255B904 {
    u8 _pad0xAC[0xAC];
    be<u32> mField0xAC;
};

PAINTSPLASH_OFFSET(IndexedTable0255B904, mField0x974, 0x974);
PAINTSPLASH_OFFSET(IndexedFunction0255B904, mField0xAC, 0xAC);

static void dispatchIndexedObjectAlt_0255B904(IndexedSelf0255B904* self)
{
    PAINTSPLASH_FUNC(0x0255B904, void, self);
    if ((self->mField0x0 | self->mField0x4) != 0u) {
        u32 resolved = gabi::call<u32>(0x02414A40, self);
        if (resolved != 0u && gabi::at<IndexedValue0255B904>(resolved)->mField0x0 != 0u) {
            if (gabi::at<IndexedValue0255B904>(resolved)->mField0x14 == self->mField0x8) {
                u32 converted = gabi::call<u32>(0x0226DBCC, self);
                gabi::call<void>(0x02261B90, converted);
                u32 table = gabi::at<IndexedTable0255B904>(converted)->mField0x974;
                u32 function = gabi::at<IndexedFunction0255B904>(table)->mField0xAC;
                gabi::call_ptr<void>(function, converted, 0u, 0x100u);
            }
        }
    }
    markGlobalReady();
}

VERIFY(0x0255B904, dispatchIndexedObjectAlt_0255B904);
