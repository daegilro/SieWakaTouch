#include "SystemContext.h"

SystemContext& SystemContext::instance()
{
    static SystemContext context;

    return context;
}