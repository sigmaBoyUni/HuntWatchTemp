#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	class WsaReflectionExtensions

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("PlayFab", "WsaReflectionExtensions", BNM::Image("PlayFab.dll"));
		}
		
		
		/* @brief Orig Type: System.Delegate */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateDelegate(BNM::IL2CPP::Il2CppObject* methodInfo, BNM::MonoType* delegateType, BNM::IL2CPP::Il2CppObject* instance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDelegate", 3);
			return __bnm__method__(methodInfo, delegateType, instance);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> static T GetTypeInfo(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeInfo", 1);
			return __bnm__method__(type);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> static T AsType(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsType", 1);
			return __bnm__method__(type);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetDelegateName(BNM::IL2CPP::Il2CppObject* delegateInstance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDelegateName", 1);
			return __bnm__method__(delegateInstance);
		}
		
	};
}
