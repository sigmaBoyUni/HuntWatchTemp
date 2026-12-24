#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Done
#undef Scheduled
#undef Ongoing
namespace Meta {
	namespace WitAi {
		namespace Data {
			namespace Info {
				enum class WitAppTrainingStatus : int
				{
					Unknown = 0,
					Done = 1,
					Scheduled = 2,
					Ongoing = 3
				};
			}
		}
	}
}
