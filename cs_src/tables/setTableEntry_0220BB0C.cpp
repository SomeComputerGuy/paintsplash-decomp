#include "paintsplash.h"
#include "Class_0220BB0C.h"

struct WordSlot0220BB0C {
    be<u32> mValue;
};

static void setTableEntry_0220BB0C(Class_0220BB0C* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x0220BB0C, void, self, index, value);
    gabi::at<WordSlot0220BB0C>(self->field_0x124C + index * 4u)->mValue = value;
}

VERIFY(0x0220BB0C, setTableEntry_0220BB0C);
