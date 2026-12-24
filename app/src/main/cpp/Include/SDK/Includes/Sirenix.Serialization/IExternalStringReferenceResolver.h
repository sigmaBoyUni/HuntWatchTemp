#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class IExternalStringReferenceResolver
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "IExternalStringReferenceResolver", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			
			/* @brief Orig Type: Sirenix.Serialization.IExternalStringReferenceResolver */
			template <typename T = Sirenix::Serialization::IExternalStringReferenceResolver*> T get_NextResolver() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NextResolver", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_NextResolver(Sirenix::Serialization::IExternalStringReferenceResolver* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_NextResolver", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryResolveReference(BNM::Structures::Mono::String* id, BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryResolveReference", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, $value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanReference(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject** id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanReference", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, id);
			}
			
		};
	}
}
