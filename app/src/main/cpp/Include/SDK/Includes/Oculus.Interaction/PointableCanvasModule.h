#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class PointableCanvasModule : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "PointableCanvasModule", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Action`1<Oculus.Interaction.PointableCanvasEventArgs> */
			template <typename T = void* /*GENERICTYPE*/> static T WhenSelected() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenSelected");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<Oculus.Interaction.PointableCanvasEventArgs> */
			static void set_WhenSelected(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WhenSelected");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<Oculus.Interaction.PointableCanvasEventArgs> */
			template <typename T = void* /*GENERICTYPE*/> static T WhenUnselected() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenUnselected");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<Oculus.Interaction.PointableCanvasEventArgs> */
			static void set_WhenUnselected(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WhenUnselected");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<Oculus.Interaction.PointableCanvasEventArgs> */
			template <typename T = void* /*GENERICTYPE*/> static T WhenSelectableHovered() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenSelectableHovered");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<Oculus.Interaction.PointableCanvasEventArgs> */
			static void set_WhenSelectableHovered(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WhenSelectableHovered");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<Oculus.Interaction.PointableCanvasEventArgs> */
			template <typename T = void* /*GENERICTYPE*/> static T WhenSelectableUnhovered() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenSelectableUnhovered");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<Oculus.Interaction.PointableCanvasEventArgs> */
			static void set_WhenSelectableUnhovered(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WhenSelectableUnhovered");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _useInitialPressPositionForDrag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_useInitialPressPositionForDrag");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__useInitialPressPositionForDrag(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_useInitialPressPositionForDrag");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Camera */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _pointerEventCamera() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pointerEventCamera");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Camera */
			void set__pointerEventCamera(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pointerEventCamera");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.PointableCanvasModule */
			template <typename T = Oculus::Interaction::PointableCanvasModule*> static T _instance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_instance");
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.PointableCanvasModule */
			static void set__instance(Oculus::Interaction::PointableCanvasModule* value) {
				static BNM::Field<Oculus::Interaction::PointableCanvasModule*> __bnm__field__ = StaticClass().GetField("_instance");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,Oculus.Interaction.PointableCanvasModule/Pointer> */
			template <typename T = void* /*GENERICTYPE*/> T _pointerMap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pointerMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,Oculus.Interaction.PointableCanvasModule/Pointer> */
			void set__pointerMap(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_pointerMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.EventSystems.RaycastResult> */
			template <typename T = void* /*GENERICTYPE*/> T _raycastResultCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_raycastResultCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.EventSystems.RaycastResult> */
			void set__raycastResultCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_raycastResultCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.PointableCanvasModule/Pointer> */
			template <typename T = void* /*GENERICTYPE*/> T _pointersForDeletion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pointersForDeletion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.PointableCanvasModule/Pointer> */
			void set__pointersForDeletion(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_pointersForDeletion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Interaction.IPointableCanvas,System.Action`1<Oculus.Interaction.PointerEvent>> */
			template <typename T = void* /*GENERICTYPE*/> T _pointerCanvasActionMap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pointerCanvasActionMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Interaction.IPointableCanvas,System.Action`1<Oculus.Interaction.PointerEvent>> */
			void set__pointerCanvasActionMap(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_pointerCanvasActionMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.PointableCanvasModule/Pointer[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _pointersToProcessScratch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pointersToProcessScratch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.PointableCanvasModule/Pointer[] */
			void set__pointersToProcessScratch(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_pointersToProcessScratch");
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
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_WhenSelected(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenSelected", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_WhenSelected(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenSelected", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_WhenUnselected(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenUnselected", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_WhenUnselected(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenUnselected", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_WhenSelectableHovered(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenSelectableHovered", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_WhenSelectableHovered(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenSelectableHovered", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_WhenSelectableUnhovered(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenSelectableUnhovered", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_WhenSelectableUnhovered(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenSelectableUnhovered", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: Oculus.Interaction.PointableCanvasModule */
			template <typename T = Oculus::Interaction::PointableCanvasModule*> static T get_Instance() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterPointableCanvas(BNM::IL2CPP::Il2CppObject* pointerCanvas) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterPointableCanvas", 1);
				return __bnm__method__(pointerCanvas);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UnregisterPointableCanvas(BNM::IL2CPP::Il2CppObject* pointerCanvas) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterPointableCanvas", 1);
				return __bnm__method__(pointerCanvas);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddPointerCanvas(BNM::IL2CPP::Il2CppObject* pointerCanvas) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPointerCanvas", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerCanvas);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemovePointerCanvas(BNM::IL2CPP::Il2CppObject* pointerCanvas) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemovePointerCanvas", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerCanvas);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandlePointerEvent(BNM::IL2CPP::Il2CppObject* canvas, BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandlePointerEvent", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](canvas, evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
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
			/* @brief Orig Type: UnityEngine.EventSystems.RaycastResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindFirstRaycastWithinCanvas(void* /*GENERICTYPE*/ candidates, BNM::IL2CPP::Il2CppObject* canvas) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindFirstRaycastWithinCanvas", 2);
				return __bnm__method__(candidates, canvas);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateRaycasts(BNM::IL2CPP::Il2CppObject* pointer, BNM::IL2CPP::Il2CppObject** pressed, BNM::IL2CPP::Il2CppObject** released) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateRaycasts", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointer, pressed, released);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Process() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessPointers(void* /*GENERICTYPE*/ pointers, bool clearAndReleasePointers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessPointers", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointers, clearAndReleasePointers);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessPointer(BNM::IL2CPP::Il2CppObject* pointer, bool forceRelease) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessPointer", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointer, forceRelease);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleSelectableHover(BNM::IL2CPP::Il2CppObject* pointer, bool wasDragging) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleSelectableHover", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointer, wasDragging);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleSelectablePress(BNM::IL2CPP::Il2CppObject* pointer, bool pressed, bool released, bool wasDragging) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleSelectablePress", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointer, pressed, released, wasDragging);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdatePointerEventData(BNM::IL2CPP::Il2CppObject* pointerEvent, bool pressed, bool released) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePointerEventData", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerEvent, pressed, released);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessDrag(BNM::IL2CPP::Il2CppObject* pointerEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessDrag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerEvent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearPointerSelection(BNM::IL2CPP::Il2CppObject* pointerEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearPointerSelection", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerEvent);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ShouldStartDrag(BNM::Structures::Unity::Vector2 pressPos, BNM::Structures::Unity::Vector2 currentPos, float threshold, bool useDragThreshold) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldStartDrag", 4);
				return __bnm__method__(pressPos, currentPos, threshold, useDragThreshold);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Startb__31_0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__31_0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
