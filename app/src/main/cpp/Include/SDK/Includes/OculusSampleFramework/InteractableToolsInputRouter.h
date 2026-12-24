#pragma once
#include <BNMIncludes.hpp>

namespace OculusSampleFramework {
	class InteractableToolsInputRouter : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OculusSampleFramework", "InteractableToolsInputRouter", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: OculusSampleFramework.InteractableToolsInputRouter */
		template <typename T = OculusSampleFramework::InteractableToolsInputRouter*> static T _instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.InteractableToolsInputRouter */
		static void set__instance(OculusSampleFramework::InteractableToolsInputRouter* value) {
			static BNM::Field<OculusSampleFramework::InteractableToolsInputRouter*> __bnm__field__ = StaticClass().GetField("_instance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _leftPinch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_leftPinch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__leftPinch(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_leftPinch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _rightPinch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rightPinch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__rightPinch(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_rightPinch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.HashSet`1<OculusSampleFramework.InteractableTool> */
		template <typename T = void* /*GENERICTYPE*/> T _leftHandNearTools() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_leftHandNearTools");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.HashSet`1<OculusSampleFramework.InteractableTool> */
		void set__leftHandNearTools(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_leftHandNearTools");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.HashSet`1<OculusSampleFramework.InteractableTool> */
		template <typename T = void* /*GENERICTYPE*/> T _leftHandFarTools() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_leftHandFarTools");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.HashSet`1<OculusSampleFramework.InteractableTool> */
		void set__leftHandFarTools(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_leftHandFarTools");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.HashSet`1<OculusSampleFramework.InteractableTool> */
		template <typename T = void* /*GENERICTYPE*/> T _rightHandNearTools() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rightHandNearTools");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.HashSet`1<OculusSampleFramework.InteractableTool> */
		void set__rightHandNearTools(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_rightHandNearTools");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.HashSet`1<OculusSampleFramework.InteractableTool> */
		template <typename T = void* /*GENERICTYPE*/> T _rightHandFarTools() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rightHandFarTools");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.HashSet`1<OculusSampleFramework.InteractableTool> */
		void set__rightHandFarTools(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_rightHandFarTools");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OculusSampleFramework.InteractableToolsInputRouter */
		template <typename T = OculusSampleFramework::InteractableToolsInputRouter*> static T get_Instance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RegisterInteractableTool(BNM::IL2CPP::Il2CppObject* interactableTool) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterInteractableTool", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactableTool);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UnregisterInteractableTool(BNM::IL2CPP::Il2CppObject* interactableTool) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterInteractableTool", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactableTool);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T UpdateToolsAndEnableState(void* /*GENERICTYPE*/ tools, bool toolsAreEnabledThisFrame) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateToolsAndEnableState", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tools, toolsAreEnabledThisFrame);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T UpdateTools(void* /*GENERICTYPE*/ tools, bool resetCollisionData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTools", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tools, resetCollisionData);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ToggleToolsEnableState(void* /*GENERICTYPE*/ tools, bool enableState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToggleToolsEnableState", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tools, enableState);
		}
		
	};
}
