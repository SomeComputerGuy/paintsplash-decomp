#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object024B2F1C);

struct TableObject024B2F1C {
    u8 _pad0x80[0x80];
    be<u32> mField0x80;
};

struct TableSlot024B2F1C {
    be<u32> mTable;
};

struct MarkedObject024B2F1C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct ObjectSlot024B2F1C {
    gptr<MarkedObject024B2F1C> mObject;
};

PAINTSPLASH_OFFSET(TableObject024B2F1C, mField0x80, 0x80);
PAINTSPLASH_OFFSET(TableSlot024B2F1C, mTable, 0);
PAINTSPLASH_OFFSET(MarkedObject024B2F1C, mField0x14, 0x14);
PAINTSPLASH_OFFSET(ObjectSlot024B2F1C, mObject, 0);

static TableSlot024B2F1C* const kTableSlot024B2F1C = gabi::at<TableSlot024B2F1C>(0x100B5F40u);
static ObjectSlot024B2F1C* const kObjectSlot024B2F1C = gabi::at<ObjectSlot024B2F1C>(0x100B5F3Cu);

static void callWithFloatArg_024B2F1C(Object024B2F1C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x024B2F1C, void, self, value);
    u32 table = kTableSlot024B2F1C->mTable.get();
    u32 inner = gabi::call<u32>(0x02159148, gabi::at<TableObject024B2F1C>(table)->mField0x80.get(), 0u);
    gabi::call<void>(0x02155DC8, inner, self, value);
    u32 marked = gabi::call<u32>(0x0211CF98, kObjectSlot024B2F1C->mObject.get());
    gabi::at<MarkedObject024B2F1C>(marked)->mField0x14 = 1;
}

VERIFY(0x024B2F1C, callWithFloatArg_024B2F1C);
