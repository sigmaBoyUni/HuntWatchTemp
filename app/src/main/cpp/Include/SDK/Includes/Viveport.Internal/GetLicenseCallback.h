#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	namespace Internal {
		class GetLicenseCallback : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Viveport.Internal", "GetLicenseCallback", BNM::Image("Assembly-CSharp.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Invoke(BNM::Structures::Mono::String* message, BNM::Structures::Mono::String* signature) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message, signature);
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Structures::Mono::String* message, BNM::Structures::Mono::String* signature, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message, signature, callback, $object);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
			}
			
		};
	}
}
