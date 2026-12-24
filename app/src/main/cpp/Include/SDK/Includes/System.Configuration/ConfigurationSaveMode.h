#pragma once
#include <BNMIncludes.hpp>

#undef Full
#undef Minimal
#undef Modified
namespace System {
	namespace Configuration {
		enum class ConfigurationSaveMode : int
		{
			Full = 2,
			Minimal = 1,
			Modified = 0
		};
	}
}
