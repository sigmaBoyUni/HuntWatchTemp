#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		namespace Internal {
			class ISubGroupProviderAttribute
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Sirenix.OdinInspector.Internal", "ISubGroupProviderAttribute", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
				}
				
				
				/* @brief Orig Type: System.Collections.Generic.IList`1<Sirenix.OdinInspector.PropertyGroupAttribute> */
				template <typename T = void* /*GENERICTYPE*/> T GetSubGroupAttributes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSubGroupAttributes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T RepathMemberAttribute(BNM::IL2CPP::Il2CppObject* attr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RepathMemberAttribute", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attr);
				}
				
			};
		}
	}
}
