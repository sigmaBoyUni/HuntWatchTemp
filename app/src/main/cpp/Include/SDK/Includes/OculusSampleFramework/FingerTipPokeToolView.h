#pragma once
#include <BNMIncludes.hpp>

namespace OculusSampleFramework {
	class FingerTipPokeToolView : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OculusSampleFramework", "FingerTipPokeToolView", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.MeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _sphereMeshRenderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sphereMeshRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.MeshRenderer */
		void set__sphereMeshRenderer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_sphereMeshRenderer");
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
		template <typename T = bool> T $ToolActivateState$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ToolActivateState$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$ToolActivateState$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$ToolActivateState$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T $SphereRadius$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SphereRadius$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_$SphereRadius$(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$SphereRadius$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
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
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_SphereRadius() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SphereRadius", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_SphereRadius(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SphereRadius", 1);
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
		
	};
}
