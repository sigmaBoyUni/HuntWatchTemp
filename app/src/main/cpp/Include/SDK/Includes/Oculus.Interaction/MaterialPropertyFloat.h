#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		struct MaterialPropertyFloat
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "MaterialPropertyFloat", BNM::Image("Oculus.Interaction.dll"));
			}
			
			BNM::Structures::Mono::String* name;
			float $value;
			
			
		};
	}
}
