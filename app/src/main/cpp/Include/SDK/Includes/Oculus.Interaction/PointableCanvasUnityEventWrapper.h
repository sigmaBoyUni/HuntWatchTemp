#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class PointableCanvasUnityEventWrapper : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "PointableCanvasUnityEventWrapper", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _pointableCanvas() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pointableCanvas");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__pointableCanvas(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_pointableCanvas");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IPointableCanvas */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T PointableCanvas() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PointableCanvas");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IPointableCanvas */
			void set_PointableCanvas(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("PointableCanvas");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _suppressWhileDragging() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_suppressWhileDragging");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__suppressWhileDragging(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_suppressWhileDragging");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenBeginHighlight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenBeginHighlight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent */
			void set__whenBeginHighlight(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenBeginHighlight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenEndHighlight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenEndHighlight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent */
			void set__whenEndHighlight(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenEndHighlight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenSelectedHovered() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenSelectedHovered");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent */
			void set__whenSelectedHovered(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenSelectedHovered");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenSelectedEmpty() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenSelectedEmpty");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent */
			void set__whenSelectedEmpty(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenSelectedEmpty");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenUnselectedHovered() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenUnselectedHovered");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent */
			void set__whenUnselectedHovered(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenUnselectedHovered");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenUnselectedEmpty() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenUnselectedEmpty");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent */
			void set__whenUnselectedEmpty(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenUnselectedEmpty");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _started() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_started");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__started(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_started");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldFireEvent(BNM::IL2CPP::Il2CppObject* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldFireEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PointableCanvasModule_WhenSelectableHoverEnter(BNM::IL2CPP::Il2CppObject* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointableCanvasModule_WhenSelectableHoverEnter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PointableCanvasModule_WhenSelectableHoverExit(BNM::IL2CPP::Il2CppObject* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointableCanvasModule_WhenSelectableHoverExit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PointableCanvasModule_WhenSelectableSelected(BNM::IL2CPP::Il2CppObject* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointableCanvasModule_WhenSelectableSelected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PointableCanvasModule_WhenSelectableUnselected(BNM::IL2CPP::Il2CppObject* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointableCanvasModule_WhenSelectableUnselected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
