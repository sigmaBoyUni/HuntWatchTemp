#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRManager

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRManager", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRTelemetry/MarkerPoint */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T InitializeInsightPassthrough() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InitializeInsightPassthrough");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRTelemetry/MarkerPoint */
		static void set_InitializeInsightPassthrough(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InitializeInsightPassthrough");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRTelemetry/MarkerPoint */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T InitPermissionRequest() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InitPermissionRequest");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRTelemetry/MarkerPoint */
		static void set_InitPermissionRequest(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InitPermissionRequest");
			__bnm__field__.Set(value);
		}
		
		
	};
}
