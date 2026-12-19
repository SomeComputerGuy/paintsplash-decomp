#include "paintsplash.h"
#include "Class_0220BAFC.h"

struct WordSlot0220BAFC {
    be<u32> mValue;
};

static u32 getTableEntry_0220BAFC(Class_0220BAFC* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0220BAFC, u32, self, index);
    return gabi::at<WordSlot0220BAFC>(self->field_0x124C + index * 4u)->mValue;
}

VERIFY(0x0220BAFC, getTableEntry_0220BAFC);
