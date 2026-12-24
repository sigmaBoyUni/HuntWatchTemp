#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_8_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_8_0", BNM::Image("Oculus.VR.dll"));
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
		
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_GetBoundaryConfigured() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_8_0::ovrp_GetBoundaryConfigured");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/BoundaryTestResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovrp_TestBoundaryNode(int nodeId, int boundaryType) {
			static auto __bnm__method__ = (T(*)(int, int))BNM::GetExternMethod("::OVRP_1_8_0::ovrp_TestBoundaryNode");
			return (T)__bnm__method__(nodeId, boundaryType);
		}
		/* @brief Orig Type: OVRPlugin/BoundaryTestResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovrp_TestBoundaryPoint(BNM::IL2CPP::Il2CppObject* point, int boundaryType) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("::OVRP_1_8_0::ovrp_TestBoundaryPoint");
			return (T)__bnm__method__(point, boundaryType);
		}
		/* @brief Orig Type: OVRPlugin/BoundaryGeometry */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovrp_GetBoundaryGeometry(int boundaryType) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_8_0::ovrp_GetBoundaryGeometry");
			return (T)__bnm__method__(boundaryType);
		}
		/* @brief Orig Type: OVRPlugin/Vector3f */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovrp_GetBoundaryDimensions(int boundaryType) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_8_0::ovrp_GetBoundaryDimensions");
			return (T)__bnm__method__(boundaryType);
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_GetBoundaryVisible() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_8_0::ovrp_GetBoundaryVisible");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_SetBoundaryVisible(int $value) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_8_0::ovrp_SetBoundaryVisible");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_Update2(int stateId, int frameIndex, double predictionSeconds) {
			static auto __bnm__method__ = (T(*)(int, int, double))BNM::GetExternMethod("::OVRP_1_8_0::ovrp_Update2");
			return (T)__bnm__method__(stateId, frameIndex, predictionSeconds);
		}
		/* @brief Orig Type: OVRPlugin/Posef */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovrp_GetNodePose2(int stateId, int nodeId) {
			static auto __bnm__method__ = (T(*)(int, int))BNM::GetExternMethod("::OVRP_1_8_0::ovrp_GetNodePose2");
			return (T)__bnm__method__(stateId, nodeId);
		}
		/* @brief Orig Type: OVRPlugin/Posef */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovrp_GetNodeVelocity2(int stateId, int nodeId) {
			static auto __bnm__method__ = (T(*)(int, int))BNM::GetExternMethod("::OVRP_1_8_0::ovrp_GetNodeVelocity2");
			return (T)__bnm__method__(stateId, nodeId);
		}
		/* @brief Orig Type: OVRPlugin/Posef */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovrp_GetNodeAcceleration2(int stateId, int nodeId) {
			static auto __bnm__method__ = (T(*)(int, int))BNM::GetExternMethod("::OVRP_1_8_0::ovrp_GetNodeAcceleration2");
			return (T)__bnm__method__(stateId, nodeId);
		}
		
	};
}
