#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRNodeStateProperties

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRNodeStateProperties", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.XRNodeState> */
		template <typename T = void* /*GENERICTYPE*/> static T nodeStateList() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nodeStateList");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.XRNodeState> */
		static void set_nodeStateList(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("nodeStateList");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsHmdPresent() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHmdPresent", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetNodeStatePropertyVector3(int nodeType, int propertyType, int ovrpNodeType, int stepType, BNM::IL2CPP::Il2CppObject** retVec) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodeStatePropertyVector3", 5);
			return __bnm__method__(nodeType, propertyType, ovrpNodeType, stepType, retVec);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetNodeStatePropertyQuaternion(int nodeType, int propertyType, int ovrpNodeType, int stepType, BNM::IL2CPP::Il2CppObject** retQuat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodeStatePropertyQuaternion", 5);
			return __bnm__method__(nodeType, propertyType, ovrpNodeType, stepType, retQuat);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ValidateProperty(int nodeType, BNM::IL2CPP::Il2CppObject* requestedNodeState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateProperty", 2);
			return __bnm__method__(nodeType, requestedNodeState);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetUnityXRNodeStateVector3(int nodeType, int propertyType, BNM::IL2CPP::Il2CppObject** retVec) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnityXRNodeStateVector3", 3);
			return __bnm__method__(nodeType, propertyType, retVec);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetUnityXRNodeStateQuaternion(int nodeType, int propertyType, BNM::IL2CPP::Il2CppObject** retQuat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnityXRNodeStateQuaternion", 3);
			return __bnm__method__(nodeType, propertyType, retQuat);
		}
		
	};
}
