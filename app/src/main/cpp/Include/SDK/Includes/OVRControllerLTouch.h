#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRControllerLTouch : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRControllerLTouch", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ConfigureButtonMap() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConfigureButtonMap", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ConfigureTouchMap() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConfigureTouchMap", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ConfigureNearTouchMap() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConfigureNearTouchMap", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ConfigureAxis1DMap() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConfigureAxis1DMap", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ConfigureAxis2DMap() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConfigureAxis2DMap", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> T GetBatteryPercentRemaining() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBatteryPercentRemaining", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
