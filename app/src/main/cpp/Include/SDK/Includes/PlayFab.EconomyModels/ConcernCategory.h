#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef OffensiveContent
#undef ChildExploitation
#undef MalwareOrVirus
#undef PrivacyConcerns
#undef MisleadingApp
#undef PoorPerformance
#undef ReviewResponse
#undef SpamAdvertising
#undef Profanity
namespace PlayFab {
	namespace EconomyModels {
		enum class ConcernCategory : int
		{
			None = 0,
			OffensiveContent = 1,
			ChildExploitation = 2,
			MalwareOrVirus = 3,
			PrivacyConcerns = 4,
			MisleadingApp = 5,
			PoorPerformance = 6,
			ReviewResponse = 7,
			SpamAdvertising = 8,
			Profanity = 9
		};
	}
}
