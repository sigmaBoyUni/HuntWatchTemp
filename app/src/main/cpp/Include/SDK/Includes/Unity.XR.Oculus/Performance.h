#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace Oculus {
			class Performance

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.Oculus", "Performance", BNM::Image("Unity.XR.Oculus.dll"));
				}
				
				/* @brief Orig Type: System.Single[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T cachedDisplayAvailableFrequencies() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cachedDisplayAvailableFrequencies");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single[] */
				static void set_cachedDisplayAvailableFrequencies(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("cachedDisplayAvailableFrequencies");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TrySetCPULevel(int level) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySetCPULevel", 1);
					return __bnm__method__(level);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TrySetGPULevel(int level) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySetGPULevel", 1);
					return __bnm__method__(level);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryGetAvailableDisplayRefreshRates(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** refreshRates) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetAvailableDisplayRefreshRates", 1);
					return __bnm__method__(refreshRates);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TrySetDisplayRefreshRate(float refreshRate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySetDisplayRefreshRate", 1);
					return __bnm__method__(refreshRate);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryGetDisplayRefreshRate(BNM::IL2CPP::Il2CppObject** refreshRate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetDisplayRefreshRate", 1);
					return __bnm__method__(refreshRate);
				}
				
			};
		}
	}
}
