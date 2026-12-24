#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRVirtualKeyboardSampleInputHandler : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRVirtualKeyboardSampleInputHandler", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T RAY_MAX_DISTANCE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RAY_MAX_DISTANCE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_RAY_MAX_DISTANCE(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("RAY_MAX_DISTANCE");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T THUMBSTICK_DEADZONE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("THUMBSTICK_DEADZONE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_THUMBSTICK_DEADZONE(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("THUMBSTICK_DEADZONE");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T COLLISION_BOUNDS_ADDED_BLEED_PERCENT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("COLLISION_BOUNDS_ADDED_BLEED_PERCENT");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_COLLISION_BOUNDS_ADDED_BLEED_PERCENT(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("COLLISION_BOUNDS_ADDED_BLEED_PERCENT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T LINEPOINTER_THINNING_THRESHOLD() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LINEPOINTER_THINNING_THRESHOLD");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_LINEPOINTER_THINNING_THRESHOLD(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("LINEPOINTER_THINNING_THRESHOLD");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRVirtualKeyboard */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T OVRVirtualKeyboard() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OVRVirtualKeyboard");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRVirtualKeyboard */
		void set_OVRVirtualKeyboard(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OVRVirtualKeyboard");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRRaycaster */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T raycaster() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("raycaster");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRRaycaster */
		void set_raycaster(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("raycaster");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.EventSystems.OVRInputModule */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T inputModule() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inputModule");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.EventSystems.OVRInputModule */
		void set_inputModule(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("inputModule");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.LineRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leftLinePointer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftLinePointer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LineRenderer */
		void set_leftLinePointer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftLinePointer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.LineRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rightLinePointer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightLinePointer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LineRenderer */
		void set_rightLinePointer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightLinePointer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Nullable`1<OVRInput/Controller> */
		template <typename T = void* /*GENERICTYPE*/> T interactionDevice_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interactionDevice_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Nullable`1<OVRInput/Controller> */
		void set_interactionDevice_(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("interactionDevice_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T linePointerInitialWidth_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("linePointerInitialWidth_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_linePointerInitialWidth_(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("linePointerInitialWidth_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ApplyDeadzone(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyDeadzone", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_AnalogStickX() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AnalogStickX", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_AnalogStickY() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AnalogStickY", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_InputRayPosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InputRayPosition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T get_InputRayRotation() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InputRayRotation", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateLineRenderer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateLineRenderer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateLineRendererFromSource(int source) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateLineRendererFromSource", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateInteractionAnchor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateInteractionAnchor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
