#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class PropertyNameUtils : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "PropertyNameUtils", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.PropertyName */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T PropertyNameFromString(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PropertyNameFromString", 1);
			return __bnm__method__(name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PropertyNameFromString_Injected(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::PropertyNameUtils::PropertyNameFromString_Injected");
			return (T)__bnm__method__(name, ret);
		}
		
	};
}
