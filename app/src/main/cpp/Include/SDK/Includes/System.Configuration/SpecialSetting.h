#pragma once
#include <BNMIncludes.hpp>

#undef ConnectionString
#undef WebServiceUrl
namespace System {
	namespace Configuration {
		enum class SpecialSetting : int
		{
			ConnectionString = 0,
			WebServiceUrl = 1
		};
	}
}
