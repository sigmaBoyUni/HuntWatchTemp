#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace DebugTree {
			class INodeUI$1
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.DebugTree", "INodeUI`1", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.RectTransform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ChildArea() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChildArea", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Bind(void* /*GENERICTYPE*/ node, bool isRoot, bool isDuplicate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Bind", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, isRoot, isDuplicate);
				}
				
			};
		}
	}
}
