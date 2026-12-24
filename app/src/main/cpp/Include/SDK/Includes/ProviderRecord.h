#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ProviderRecord : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ProviderRecord", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.ITunnelingVignetteProvider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $provider$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$provider$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.ITunnelingVignetteProvider */
		void set_$provider$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$provider$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.EaseState */
		template <typename T = int> T $easeState$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$easeState$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.EaseState */
		void set_$easeState$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$easeState$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T $dynamicApertureSize$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$dynamicApertureSize$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_$dynamicApertureSize$(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$dynamicApertureSize$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $easeInLockEnded$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$easeInLockEnded$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$easeInLockEnded$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$easeInLockEnded$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T $dynamicEaseOutDelayTime$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$dynamicEaseOutDelayTime$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_$dynamicEaseOutDelayTime$(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$dynamicEaseOutDelayTime$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.ITunnelingVignetteProvider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_provider() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_provider", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.EaseState */
		template <typename T = int> T get_easeState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_easeState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_easeState(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_easeState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_dynamicApertureSize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dynamicApertureSize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_dynamicApertureSize(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_dynamicApertureSize", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_easeInLockEnded() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_easeInLockEnded", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_easeInLockEnded(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_easeInLockEnded", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_dynamicEaseOutDelayTime() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dynamicEaseOutDelayTime", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_dynamicEaseOutDelayTime(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_dynamicEaseOutDelayTime", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		
	};
}
