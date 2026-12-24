#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace SubsystemsImplementation {
		class SubsystemWithProvider : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.SubsystemsImplementation", "SubsystemWithProvider", BNM::Image("UnityEngine.SubsystemsModule.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $running$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$running$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$running$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$running$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.SubsystemsImplementation.SubsystemProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $providerBase$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$providerBase$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.SubsystemsImplementation.SubsystemProvider */
			void set_$providerBase$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$providerBase$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnStart() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStart", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Stop() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stop", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnStop() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStop", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Destroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Destroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_running() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_running", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_running(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_running", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.SubsystemsImplementation.SubsystemProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_providerBase() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_providerBase", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
