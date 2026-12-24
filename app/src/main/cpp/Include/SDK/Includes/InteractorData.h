#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class InteractorData : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "InteractorData", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Object */
		template <typename T = BNM::UnityEngine::Object*> T m_Interactor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Interactor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Object */
		void set_m_Interactor(BNM::UnityEngine::Object* value) {
			static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("m_Interactor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_TeleportRay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TeleportRay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_TeleportRay(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_TeleportRay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $fallback$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$fallback$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$fallback$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$fallback$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_Initialized() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Initialized");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_Initialized(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Initialized");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRRayProvider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RayProvider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RayProvider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRRayProvider */
		void set_m_RayProvider(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RayProvider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SelectInteractor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectInteractor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor */
		void set_m_SelectInteractor(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SelectInteractor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_RestoreVisuals() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RestoreVisuals");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_RestoreVisuals(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_RestoreVisuals");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractorLineVisual */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LineVisual() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineVisual");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractorLineVisual */
		void set_m_LineVisual(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LineVisual");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_HasLineVisual() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasLineVisual");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_HasLineVisual(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasLineVisual");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OriginalRayOrigin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OriginalRayOrigin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_m_OriginalRayOrigin(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OriginalRayOrigin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OriginalAttach() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OriginalAttach");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_m_OriginalAttach(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OriginalAttach");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OriginalVisualLineOrigin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OriginalVisualLineOrigin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_m_OriginalVisualLineOrigin(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OriginalVisualLineOrigin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_OriginalOverrideVisualLineOrigin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OriginalOverrideVisualLineOrigin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_OriginalOverrideVisualLineOrigin(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_OriginalOverrideVisualLineOrigin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FallbackRayOrigin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FallbackRayOrigin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_m_FallbackRayOrigin(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FallbackRayOrigin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FallbackAttach() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FallbackAttach");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_m_FallbackAttach(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FallbackAttach");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FallbackVisualLineOrigin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FallbackVisualLineOrigin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_m_FallbackVisualLineOrigin(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FallbackVisualLineOrigin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.Object */
		template <typename T = BNM::UnityEngine::Object*> T get_interactor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_interactor(BNM::UnityEngine::Object* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_interactor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_teleportRay() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_teleportRay", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_teleportRay(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_teleportRay", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_fallback() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fallback", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_fallback(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fallback", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateFallbackRayOrigin(BNM::IL2CPP::Il2CppObject* gazeTransform) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFallbackRayOrigin", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gazeTransform);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateLineVisualOrigin() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateLineVisualOrigin", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T UpdateFallbackState(BNM::IL2CPP::Il2CppObject* gazeTransform, float fallbackDivergence, bool selectionLocked) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFallbackState", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gazeTransform, fallbackDivergence, selectionLocked);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RestoreVisuals() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RestoreVisuals", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
