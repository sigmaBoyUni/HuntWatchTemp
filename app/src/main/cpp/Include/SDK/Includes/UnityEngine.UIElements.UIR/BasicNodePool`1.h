#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			class BasicNodePool$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "BasicNodePool`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Reset(void* /*GENERICTYPE*/ node) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 1);
					return __bnm__method__(node);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.BasicNode`1<T> */
				template <typename T = void* /*GENERICTYPE*/> static T Create() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
