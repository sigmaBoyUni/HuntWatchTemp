#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Surfaces {
			class ISurfacePatch
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Surfaces", "ISurfacePatch", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: Oculus.Interaction.Surfaces.ISurface */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_BackingSurface() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BackingSurface", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
