#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		struct MaterialPropertyVector
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "MaterialPropertyVector", BNM::Image("Oculus.Interaction.dll"));
			}
			
			BNM::Structures::Mono::String* name;
			BNM::Structures::Unity::Vector4 $value;
			
			
		};
	}
}
