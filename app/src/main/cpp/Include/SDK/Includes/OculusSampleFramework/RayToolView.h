#pragma once
#include <BNMIncludes.hpp>

namespace OculusSampleFramework {
	class RayToolView : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OculusSampleFramework", "RayToolView", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T NUM_RAY_LINE_POSITIONS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NUM_RAY_LINE_POSITIONS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_NUM_RAY_LINE_POSITIONS(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NUM_RAY_LINE_POSITIONS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T DEFAULT_RAY_CAST_DISTANCE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DEFAULT_RAY_CAST_DISTANCE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_DEFAULT_RAY_CAST_DISTANCE(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("DEFAULT_RAY_CAST_DISTANCE");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _targetTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_targetTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set__targetTransform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_targetTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.LineRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _lineRenderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lineRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LineRenderer */
		void set__lineRenderer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_lineRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _toolActivateState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_toolActivateState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__toolActivateState(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_toolActivateState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _focusedTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_focusedTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set__focusedTransform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_focusedTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T linePositions() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("linePositions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3[] */
		void set_linePositions(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("linePositions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Gradient */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _oldColorGradient() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_oldColorGradient");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Gradient */
		void set__oldColorGradient(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_oldColorGradient");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Gradient */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _highLightColorGradient() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_highLightColorGradient");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Gradient */
		void set__highLightColorGradient(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_highLightColorGradient");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OculusSampleFramework.InteractableTool */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $InteractableTool$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$InteractableTool$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.InteractableTool */
		void set_$InteractableTool$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$InteractableTool$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_EnableState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnableState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_EnableState(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnableState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_ToolActivateState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ToolActivateState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_ToolActivateState(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ToolActivateState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OculusSampleFramework.InteractableTool */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_InteractableTool() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InteractableTool", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_InteractableTool(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_InteractableTool", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetFocusedInteractable(BNM::IL2CPP::Il2CppObject* interactable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFocusedInteractable", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T GetPointOnBezierCurve(BNM::Structures::Unity::Vector3 p0, BNM::Structures::Unity::Vector3 p1, BNM::Structures::Unity::Vector3 p2, BNM::Structures::Unity::Vector3 p3, float t) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPointOnBezierCurve", 5);
			return __bnm__method__(p0, p1, p2, p3, t);
		}
		
	};
}
