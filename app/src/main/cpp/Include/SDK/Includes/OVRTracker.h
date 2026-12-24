#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRTracker : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRTracker", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isPresent() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isPresent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isPositionTracked() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isPositionTracked", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isEnabled", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_isEnabled(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isEnabled", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_count() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_count", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRTracker/Frustum */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetFrustum(int tracker) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFrustum", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tracker);
		}
		/* @brief Orig Type: OVRPose */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPose(int tracker) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPose", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tracker);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetPoseValid(int tracker) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPoseValid", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tracker);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetPresent(int tracker) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPresent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tracker);
		}
		
	};
}
