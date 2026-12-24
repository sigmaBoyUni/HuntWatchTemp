#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		class InputTracking

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.XR", "InputTracking", BNM::Image("UnityEngine.XRModule.dll"));
			}
			
			/* @brief Orig Type: System.Action`1<UnityEngine.XR.XRNodeState> */
			template <typename T = void* /*GENERICTYPE*/> static T trackingAcquired() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("trackingAcquired");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.XR.XRNodeState> */
			static void set_trackingAcquired(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("trackingAcquired");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<UnityEngine.XR.XRNodeState> */
			template <typename T = void* /*GENERICTYPE*/> static T trackingLost() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("trackingLost");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.XR.XRNodeState> */
			static void set_trackingLost(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("trackingLost");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<UnityEngine.XR.XRNodeState> */
			template <typename T = void* /*GENERICTYPE*/> static T nodeAdded() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nodeAdded");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.XR.XRNodeState> */
			static void set_nodeAdded(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("nodeAdded");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<UnityEngine.XR.XRNodeState> */
			template <typename T = void* /*GENERICTYPE*/> static T nodeRemoved() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nodeRemoved");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.XR.XRNodeState> */
			static void set_nodeRemoved(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("nodeRemoved");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetNodeStates(void* /*GENERICTYPE*/ nodeStates) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodeStates", 1);
				return __bnm__method__(nodeStates);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetNodeStates_Internal(void* /*GENERICTYPE*/ nodeStates) {
				static auto __bnm__method__ = (T(*)(void* /*GENERICTYPE*/))BNM::GetExternMethod("UnityEngine.XR::InputTracking::GetNodeStates_Internal");
				return (T)__bnm__method__(nodeStates);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T GetDeviceIdAtXRNode(int node) {
				static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine.XR::InputTracking::GetDeviceIdAtXRNode");
				return (T)__bnm__method__(node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetDeviceIdsAtXRNode_Internal(int node, void* /*GENERICTYPE*/ deviceIds) {
				static auto __bnm__method__ = (T(*)(int, void* /*GENERICTYPE*/))BNM::GetExternMethod("UnityEngine.XR::InputTracking::GetDeviceIdsAtXRNode_Internal");
				return (T)__bnm__method__(node, deviceIds);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_trackingAcquired(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_trackingAcquired", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_trackingAcquired(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_trackingAcquired", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InvokeTrackingEvent(int eventType, int nodeType, int64_t uniqueID, bool tracked) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeTrackingEvent", 4);
				return __bnm__method__(eventType, nodeType, uniqueID, tracked);
			}
			
		};
	}
}
