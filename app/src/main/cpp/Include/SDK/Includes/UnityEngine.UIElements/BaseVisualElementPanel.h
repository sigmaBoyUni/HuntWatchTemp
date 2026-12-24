#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class BaseVisualElementPanel : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "BaseVisualElementPanel", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Action`1<UnityEngine.UIElements.BaseVisualElementPanel> */
			template <typename T = void* /*GENERICTYPE*/> T panelDisposed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("panelDisposed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.UIElements.BaseVisualElementPanel> */
			void set_panelDisposed(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("panelDisposed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_Scale() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Scale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_Scale(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_Scale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Yoga.YogaConfig */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T yogaConfig() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("yogaConfig");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Yoga.YogaConfig */
			void set_yogaConfig(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("yogaConfig");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_PixelsPerPoint() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PixelsPerPoint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_PixelsPerPoint(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_PixelsPerPoint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.PanelClearSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $clearSettings$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$clearSettings$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.PanelClearSettings */
			void set_$clearSettings$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$clearSettings$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $duringLayoutPhase$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$duringLayoutPhase$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$duringLayoutPhase$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$duringLayoutPhase$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.RepaintData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $repaintData$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$repaintData$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.RepaintData */
			void set_$repaintData$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$repaintData$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ICursorManager */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $cursorManager$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$cursorManager$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ICursorManager */
			void set_$cursorManager$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$cursorManager$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ContextualMenuManager */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $contextualMenuManager$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$contextualMenuManager$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ContextualMenuManager */
			void set_$contextualMenuManager$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$contextualMenuManager$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $disposed$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$disposed$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$disposed$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$disposed$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ElementUnderPointer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TopElementUnderPointers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TopElementUnderPointers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ElementUnderPointer */
			void set_m_TopElementUnderPointers(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TopElementUnderPointers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T standardShaderChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("standardShaderChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			void set_standardShaderChanged(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("standardShaderChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T standardWorldSpaceShaderChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("standardWorldSpaceShaderChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			void set_standardWorldSpaceShaderChanged(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("standardWorldSpaceShaderChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T atlasChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("atlasChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			void set_atlasChanged(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("atlasChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<UnityEngine.Material> */
			template <typename T = void* /*GENERICTYPE*/> T updateMaterial() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("updateMaterial");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.Material> */
			void set_updateMaterial(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("updateMaterial");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.HierarchyEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T hierarchyChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hierarchyChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.HierarchyEvent */
			void set_hierarchyChanged(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("hierarchyChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<UnityEngine.UIElements.IPanel> */
			template <typename T = void* /*GENERICTYPE*/> T beforeUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("beforeUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.UIElements.IPanel> */
			void set_beforeUpdate(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("beforeUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.EventInterests */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_IMGUIEventInterests() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IMGUIEventInterests", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IMGUIEventInterests(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IMGUIEventInterests", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.ScriptableObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ownerObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ownerObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ownerObject(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ownerObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.SavePersistentViewData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_saveViewData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_saveViewData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.GetViewDataDictionary */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_getViewDataDictionary() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_getViewDataDictionary", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_IMGUIContainersCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IMGUIContainersCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IMGUIContainersCount(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IMGUIContainersCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.FocusController */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_focusController() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_focusController", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_focusController(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_focusController", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IMGUIContainer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rootIMGUIContainer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rootIMGUIContainer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_panelDisposed(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_panelDisposed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_panelDisposed(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_panelDisposed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose_1(bool disposing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Repaint(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Repaint", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ValidateLayout() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateLayout", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateAnimations() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAnimations", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateBindings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateBindings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyStyles() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyStyles", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_scale() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scale", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_scale(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_scale", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_pixelsPerPoint(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pixelsPerPoint", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_scaledPixelsPerPoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scaledPixelsPerPoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.PanelClearSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_clearSettings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_clearSettings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_clearSettings(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_clearSettings", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_duringLayoutPhase() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_duringLayoutPhase", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_duringLayoutPhase(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_duringLayoutPhase", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T get_version() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_version", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T get_hierarchyVersion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hierarchyVersion", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnVersionChanged(BNM::IL2CPP::Il2CppObject* ele, int changeTypeFlag) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnVersionChanged", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ele, changeTypeFlag);
			}
			/* @brief Orig Type: UnityEngine.UIElements.RepaintData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_repaintData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_repaintData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_repaintData(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_repaintData", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ICursorManager */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_cursorManager() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cursorManager", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_cursorManager(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_cursorManager", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ContextualMenuManager */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_contextualMenuManager() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_contextualMenuManager", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_contextualMenuManager(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_contextualMenuManager", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_visualTree() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_visualTree", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.EventDispatcher */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_dispatcher() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dispatcher", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_dispatcher(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_dispatcher", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendEvent(BNM::IL2CPP::Il2CppObject* e, int dispatchMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendEvent", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e, dispatchMode);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IScheduler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_scheduler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scheduler", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.IStylePropertyAnimationSystem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_styleAnimationSystem() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_styleAnimationSystem", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_styleAnimationSystem(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_styleAnimationSystem", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ContextType */
			template <typename T = int> T get_contextType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_contextType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_contextType(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_contextType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Pick(BNM::Structures::Unity::Vector2 point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pick", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T PickAll(BNM::Structures::Unity::Vector2 point, void* /*GENERICTYPE*/ picked) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PickAll", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, picked);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_disposed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disposed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_disposed(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_disposed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IVisualTreeUpdater */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetUpdater(int phase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUpdater", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](phase);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTopElementUnderPointer(int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTopElementUnderPointer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerId);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T RecomputeTopElementUnderPointer(int pointerId, BNM::Structures::Unity::Vector2 pointerPos, BNM::IL2CPP::Il2CppObject* triggerEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecomputeTopElementUnderPointer", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerId, pointerPos, triggerEvent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearCachedElementUnderPointer(int pointerId, BNM::IL2CPP::Il2CppObject* triggerEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearCachedElementUnderPointer", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerId, triggerEvent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CommitElementUnderPointers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CommitElementUnderPointers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Shader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_standardShader() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_standardShader", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Shader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_standardWorldSpaceShader() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_standardWorldSpaceShader", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_standardShaderChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_standardShaderChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_standardShaderChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_standardShaderChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_standardWorldSpaceShaderChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_standardWorldSpaceShaderChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_standardWorldSpaceShaderChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_standardWorldSpaceShaderChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_atlasChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_atlasChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_atlasChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_atlasChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InvokeAtlasChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeAtlasChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.AtlasBase */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_atlas() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_atlas", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_atlas(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_atlas", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InvokeUpdateMaterial(BNM::IL2CPP::Il2CppObject* mat) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeUpdateMaterial", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mat);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_hierarchyChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_hierarchyChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_hierarchyChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_hierarchyChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InvokeHierarchyChanged(BNM::IL2CPP::Il2CppObject* ve, int changeType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeHierarchyChanged", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, changeType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InvokeBeforeUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeBeforeUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateElementUnderPointers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateElementUnderPointers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
