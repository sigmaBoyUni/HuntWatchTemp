#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ThermalManager : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ThermalManager", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<ThermalSourceVolume> */
		template <typename T = void* /*GENERICTYPE*/> static T sources() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sources");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<ThermalSourceVolume> */
		static void set_sources(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("sources");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<ThermalReceiver> */
		template <typename T = void* /*GENERICTYPE*/> static T receivers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("receivers");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<ThermalReceiver> */
		static void set_receivers(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("receivers");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: ThermalManager */
		template <typename T = GlobalNamespace::ThermalManager*> static T instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: ThermalManager */
		static void set_instance(GlobalNamespace::ThermalManager* value) {
			static BNM::Field<GlobalNamespace::ThermalManager*> __bnm__field__ = StaticClass().GetField("instance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T kMinCelsius() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kMinCelsius");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_kMinCelsius(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kMinCelsius");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Register(BNM::IL2CPP::Il2CppObject* source) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Register", 1);
			return __bnm__method__(source);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Unregister(BNM::IL2CPP::Il2CppObject* source) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unregister", 1);
			return __bnm__method__(source);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Register_1(BNM::IL2CPP::Il2CppObject* receiver) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Register", 1);
			return __bnm__method__(receiver);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Unregister_1(BNM::IL2CPP::Il2CppObject* receiver) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unregister", 1);
			return __bnm__method__(receiver);
		}
		
	};
}
