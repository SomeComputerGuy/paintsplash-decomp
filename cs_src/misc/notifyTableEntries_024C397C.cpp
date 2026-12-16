#include "paintsplash.h"

struct TableObject024C397C {
    u8 _pad0x2C[0x2C];
    be<u32> mEntry0x2C;
};

struct TableSlot024C397C {
    be<u32> mTable;
};

struct MarkedObject024C397C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct ObjectSlot024C397C {
    gptr<MarkedObject024C397C> mObject;
};

PAINTSPLASH_OFFSET(TableObject024C397C, mEntry0x2C, 0x2C);
PAINTSPLASH_OFFSET(TableSlot024C397C, mTable, 0);
PAINTSPLASH_OFFSET(MarkedObject024C397C, mField0x14, 0x14);
PAINTSPLASH_OFFSET(ObjectSlot024C397C, mObject, 0);

static TableSlot024C397C* const kTableSlot024C397C = gabi::at<TableSlot024C397C>(0x100B5F44u);
static ObjectSlot024C397C* const kObjectSlot024C397C = gabi::at<ObjectSlot024C397C>(0x100B5F3Cu);

static void notifyTableEntries_024C397C()
{
    PAINTSPLASH_FUNC(0x024C397C, void);
    for (u32 index = 0; index < 5; index++) {
        u32 table = kTableSlot024C397C->mTable.get();
        u32 entry = gabi::at<TableObject024C397C>(table)->mEntry0x2C.get();
        gabi::call<void>(0x0217D064, entry, index);
    }
    u32 marked = gabi::call<u32>(0x0211CF98, kObjectSlot024C397C->mObject.get());
    gabi::at<MarkedObject024C397C>(marked)->mField0x14 = 1;
}

VERIFY(0x024C397C, notifyTableEntries_024C397C);
