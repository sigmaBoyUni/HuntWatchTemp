#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace SpatialTracking {
		class TrackedPoseDriverDataDescription : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.SpatialTracking", "TrackedPoseDriverDataDescription", BNM::Image("UnityEngine.SpatialTracking.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.SpatialTracking.TrackedPoseDriverDataDescription/PoseData> */
			template <typename T = void* /*GENERICTYPE*/> static T DeviceData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DeviceData");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.SpatialTracking.TrackedPoseDriverDataDescription/PoseData> */
			static void set_DeviceData(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("DeviceData");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
