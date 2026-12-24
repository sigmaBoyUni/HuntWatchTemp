#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Yoga {
		class YogaConfig : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Yoga", "YogaConfig", BNM::Image("UnityEngine.UIElementsNativeModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Yoga.YogaConfig */
			template <typename T = UnityEngine::Yoga::YogaConfig*> static T Default() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Default");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Yoga.YogaConfig */
			static void set_Default(UnityEngine::Yoga::YogaConfig* value) {
				static BNM::Field<UnityEngine::Yoga::YogaConfig*> __bnm__field__ = StaticClass().GetField("Default");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T _ygConfig() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ygConfig");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set__ygConfig(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("_ygConfig");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Yoga.Logger */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _logger() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_logger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Yoga.Logger */
			void set__logger(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_logger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Finalize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T get_Handle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Handle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_UseWebDefaults() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseWebDefaults", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_UseWebDefaults(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseWebDefaults", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PointScaleFactor(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PointScaleFactor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
