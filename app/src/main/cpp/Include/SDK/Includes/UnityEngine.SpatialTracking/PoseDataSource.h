#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace SpatialTracking {
		class PoseDataSource

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.SpatialTracking", "PoseDataSource", BNM::Image("UnityEngine.SpatialTracking.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.XRNodeState> */
			template <typename T = void* /*GENERICTYPE*/> static T nodeStates() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nodeStates");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.XRNodeState> */
			static void set_nodeStates(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("nodeStates");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.SpatialTracking.PoseDataFlags */
			template <typename T = int> static T GetNodePoseData(int node, BNM::IL2CPP::Il2CppObject** resultPose) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodePoseData", 2);
				return __bnm__method__(node, resultPose);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryGetDataFromSource(int poseSource, BNM::IL2CPP::Il2CppObject** resultPose) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetDataFromSource", 2);
				return __bnm__method__(poseSource, resultPose);
			}
			/* @brief Orig Type: UnityEngine.SpatialTracking.PoseDataFlags */
			template <typename T = int> static T GetDataFromSource(int poseSource, BNM::IL2CPP::Il2CppObject** resultPose) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDataFromSource", 2);
				return __bnm__method__(poseSource, resultPose);
			}
			
		};
	}
}
