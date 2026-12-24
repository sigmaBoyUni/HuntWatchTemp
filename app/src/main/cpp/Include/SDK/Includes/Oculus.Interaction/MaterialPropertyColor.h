#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		struct MaterialPropertyColor
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "MaterialPropertyColor", BNM::Image("Oculus.Interaction.dll"));
			}
			
			BNM::Structures::Mono::String* name;
			BNM::Structures::Unity::Color $value;
			
			
		};
	}
}
