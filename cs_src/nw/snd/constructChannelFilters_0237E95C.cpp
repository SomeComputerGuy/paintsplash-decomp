#include "paintsplash.h"
struct ChannelFilters0237E95C {
};
static ChannelFilters0237E95C* constructChannelFilters_0237E95C(ChannelFilters0237E95C* object)
{
    PAINTSPLASH_FUNC(0x0237E95C, ChannelFilters0237E95C*, object);
    if (object == nullptr)
        object = gabi::call<ChannelFilters0237E95C*>(0x02413DAC, 1u);
    return object;
}
VERIFY(0x0237E95C, constructChannelFilters_0237E95C);
