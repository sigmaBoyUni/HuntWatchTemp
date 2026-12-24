#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_72_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_72_0", BNM::Image("Oculus.VR.dll"));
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
		template <typename T = int> static T ovrp_CreateSpatialAnchor(BNM::IL2CPP::Il2CppObject* createInfo, BNM::IL2CPP::Il2CppObject** requestId) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_72_0::ovrp_CreateSpatialAnchor");
			return (T)__bnm__method__(createInfo, requestId);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SetSpaceComponentStatus(BNM::IL2CPP::Il2CppObject* space, int componentType, int enable, double timeout, BNM::IL2CPP::Il2CppObject** requestId) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int, double, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_72_0::ovrp_SetSpaceComponentStatus");
			return (T)__bnm__method__(space, componentType, enable, timeout, requestId);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetSpaceComponentStatus(BNM::IL2CPP::Il2CppObject* space, int componentType, int* enabled, int* changePending) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int*, int*))BNM::GetExternMethod("::OVRP_1_72_0::ovrp_GetSpaceComponentStatus");
			return (T)__bnm__method__(space, componentType, enabled, changePending);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_EnumerateSpaceSupportedComponents(BNM::IL2CPP::Il2CppObject* space, BNM::Types::uint componentTypesCapacityInput, BNM::IL2CPP::Il2CppObject** componentTypesCountOutput, int* componentTypes) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::IL2CPP::Il2CppObject**, int*))BNM::GetExternMethod("::OVRP_1_72_0::ovrp_EnumerateSpaceSupportedComponents");
			return (T)__bnm__method__(space, componentTypesCapacityInput, componentTypesCountOutput, componentTypes);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SaveSpace(BNM::IL2CPP::Il2CppObject* space, int location, int mode, BNM::IL2CPP::Il2CppObject** requestId) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_72_0::ovrp_SaveSpace");
			return (T)__bnm__method__(space, location, mode, requestId);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_QuerySpaces(BNM::IL2CPP::Il2CppObject* queryInfo, BNM::IL2CPP::Il2CppObject** requestId) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_72_0::ovrp_QuerySpaces");
			return (T)__bnm__method__(queryInfo, requestId);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_RetrieveSpaceQueryResults(BNM::IL2CPP::Il2CppObject* requestId, BNM::Types::uint resultCapacityInput, BNM::IL2CPP::Il2CppObject* resultCountOutput, BNM::Types::nuint results) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint))BNM::GetExternMethod("::OVRP_1_72_0::ovrp_RetrieveSpaceQueryResults");
			return (T)__bnm__method__(requestId, resultCapacityInput, resultCountOutput, results);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_EraseSpace(BNM::IL2CPP::Il2CppObject* space, int location, BNM::IL2CPP::Il2CppObject** requestId) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_72_0::ovrp_EraseSpace");
			return (T)__bnm__method__(space, location, requestId);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetSpaceContainer(BNM::IL2CPP::Il2CppObject* space, BNM::IL2CPP::Il2CppObject* containerInternal) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_72_0::ovrp_GetSpaceContainer");
			return (T)__bnm__method__(space, containerInternal);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetSpaceBoundingBox2D(BNM::IL2CPP::Il2CppObject* space, BNM::IL2CPP::Il2CppObject** rect) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_72_0::ovrp_GetSpaceBoundingBox2D");
			return (T)__bnm__method__(space, rect);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetSpaceBoundingBox3D(BNM::IL2CPP::Il2CppObject* space, BNM::IL2CPP::Il2CppObject** bounds) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_72_0::ovrp_GetSpaceBoundingBox3D");
			return (T)__bnm__method__(space, bounds);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetSpaceSemanticLabels(BNM::IL2CPP::Il2CppObject* space, BNM::IL2CPP::Il2CppObject* labelsInternal) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_72_0::ovrp_GetSpaceSemanticLabels");
			return (T)__bnm__method__(space, labelsInternal);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetSpaceRoomLayout(BNM::IL2CPP::Il2CppObject* space, BNM::IL2CPP::Il2CppObject* roomLayoutInternal) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_72_0::ovrp_GetSpaceRoomLayout");
			return (T)__bnm__method__(space, roomLayoutInternal);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetSpaceBoundary2D(BNM::IL2CPP::Il2CppObject* space, BNM::IL2CPP::Il2CppObject* boundaryInternal) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_72_0::ovrp_GetSpaceBoundary2D");
			return (T)__bnm__method__(space, boundaryInternal);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_RequestSceneCapture(BNM::IL2CPP::Il2CppObject* request, BNM::IL2CPP::Il2CppObject** requestId) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_72_0::ovrp_RequestSceneCapture");
			return (T)__bnm__method__(request, requestId);
		}
		
	};
}
