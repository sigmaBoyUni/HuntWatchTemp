#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Deprecated {
			class BezierSurface : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Deprecated", "BezierSurface", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				
			};
		}
	}
}
