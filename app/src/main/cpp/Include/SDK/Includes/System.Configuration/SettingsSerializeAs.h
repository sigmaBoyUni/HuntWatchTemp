#pragma once
#include <BNMIncludes.hpp>

#undef Binary
#undef ProviderSpecific
#undef String
#undef Xml
namespace System {
	namespace Configuration {
		enum class SettingsSerializeAs : int
		{
			Binary = 2,
			ProviderSpecific = 3,
			String = 0,
			Xml = 1
		};
	}
}
