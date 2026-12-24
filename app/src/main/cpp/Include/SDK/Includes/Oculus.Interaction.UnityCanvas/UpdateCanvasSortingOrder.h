#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace UnityCanvas {
			class UpdateCanvasSortingOrder : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.UnityCanvas", "UpdateCanvasSortingOrder", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetCanvasSortingOrder(int sortingOrder) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCanvasSortingOrder", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sortingOrder);
				}
				
			};
		}
	}
}
