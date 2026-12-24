#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_30_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_30_0", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Version */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T version() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("version");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Version */
		static void set_version(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("version");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetCurrentTrackingTransformPose(BNM::IL2CPP::Il2CppObject** trackingTransformPose) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_30_0::ovrp_GetCurrentTrackingTransformPose");
			return (T)__bnm__method__(trackingTransformPose);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetTrackingTransformRawPose(BNM::IL2CPP::Il2CppObject** trackingTransformRawPose) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_30_0::ovrp_GetTrackingTransformRawPose");
			return (T)__bnm__method__(trackingTransformRawPose);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SendEvent2(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* param, BNM::Structures::Mono::String* source) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*))BNM::GetExternMethod("::OVRP_1_30_0::ovrp_SendEvent2");
			return (T)__bnm__method__(name, param, source);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_IsPerfMetricsSupported(int perfMetrics, int* isSupported) {
			static auto __bnm__method__ = (T(*)(int, int*))BNM::GetExternMethod("::OVRP_1_30_0::ovrp_IsPerfMetricsSupported");
			return (T)__bnm__method__(perfMetrics, isSupported);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetPerfMetricsFloat(int perfMetrics, BNM::IL2CPP::Il2CppObject** $value) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_30_0::ovrp_GetPerfMetricsFloat");
			return (T)__bnm__method__(perfMetrics, $value);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetPerfMetricsInt(int perfMetrics, BNM::IL2CPP::Il2CppObject** $value) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_30_0::ovrp_GetPerfMetricsInt");
			return (T)__bnm__method__(perfMetrics, $value);
		}
		
	};
}
