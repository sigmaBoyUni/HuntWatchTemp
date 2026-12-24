#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class IOVRAnchorComponent$1
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "IOVRAnchorComponent`1", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsNull() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsNull", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsEnabled", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRTask`1<System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T SetEnabledAsync(bool enable, double timeout) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetEnabledAsync", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](enable, timeout);
		}
		/* @brief Orig Type: OVRPlugin/SpaceComponentType */
		template <typename T = int> T get_Type() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Type", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> T get_Handle() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Handle", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: T */
		template <typename T = void*> T FromAnchor(BNM::IL2CPP::Il2CppObject* anchor) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromAnchor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](anchor);
		}
		
	};
}
