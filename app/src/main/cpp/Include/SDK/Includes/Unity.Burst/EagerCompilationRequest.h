#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Burst {
		struct EagerCompilationRequest
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Burst", "EagerCompilationRequest", BNM::Image("Unity.Burst.dll"));
			}
			
			BNM::Structures::Mono::String* EncodedMethod;
			BNM::Structures::Mono::String* Options;
			
			
		};
	}
}
