#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Events {
		class BaseInvokableCall : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Events", "BaseInvokableCall", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Invoke(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ThrowOnInvalidArg(BNM::IL2CPP::Il2CppObject* arg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowOnInvalidArg", 1);
				return __bnm__method__(arg);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T AllowInvoke(BNM::IL2CPP::Il2CppObject* $delegate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllowInvoke", 1);
				return __bnm__method__($delegate);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Find(BNM::IL2CPP::Il2CppObject* targetObj, BNM::IL2CPP::Il2CppObject* method) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Find", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetObj, method);
			}
			
		};
	}
}
