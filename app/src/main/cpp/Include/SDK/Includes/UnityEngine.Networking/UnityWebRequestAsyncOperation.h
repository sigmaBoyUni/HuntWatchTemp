#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Networking {
		class UnityWebRequestAsyncOperation : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Networking", "UnityWebRequestAsyncOperation", BNM::Image("UnityEngine.UnityWebRequestModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Networking.UnityWebRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $webRequest$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$webRequest$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Networking.UnityWebRequest */
			void set_$webRequest$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$webRequest$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_webRequest(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_webRequest", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
