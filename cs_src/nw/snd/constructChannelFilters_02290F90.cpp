#include "paintsplash.h"
struct ChannelFilters02290F90 {
};
static ChannelFilters02290F90* constructChannelFilters_02290F90(ChannelFilters02290F90* object)
{
    PAINTSPLASH_FUNC(0x02290F90, ChannelFilters02290F90*, object);
    if (object == nullptr)
        object = gabi::call<ChannelFilters02290F90*>(0x02413DAC, 1u);
    return object;
}
VERIFY(0x02290F90, constructChannelFilters_02290F90);
