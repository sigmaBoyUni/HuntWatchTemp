#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class Selectable : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "Selectable", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UI.Selectable[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_Selectables() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Selectables");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.Selectable[] */
			static void set_s_Selectables(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_Selectables");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_SelectableCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SelectableCount");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_SelectableCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_SelectableCount");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_EnableCalled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableCalled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_EnableCalled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableCalled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.Navigation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Navigation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Navigation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.Navigation */
			void set_m_Navigation(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Navigation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.Selectable/Transition */
			template <typename T = int> T m_Transition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Transition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.Selectable/Transition */
			void set_m_Transition(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Transition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.ColorBlock */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Colors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Colors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.ColorBlock */
			void set_m_Colors(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Colors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.SpriteState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SpriteState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SpriteState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.SpriteState */
			void set_m_SpriteState(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SpriteState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.AnimationTriggers */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AnimationTriggers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AnimationTriggers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.AnimationTriggers */
			void set_m_AnimationTriggers(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AnimationTriggers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_Interactable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Interactable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_Interactable(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Interactable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.Graphic */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TargetGraphic() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TargetGraphic");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.Graphic */
			void set_m_TargetGraphic(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TargetGraphic");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_GroupsAllowInteraction() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GroupsAllowInteraction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_GroupsAllowInteraction(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_GroupsAllowInteraction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_CurrentIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_CurrentIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CurrentIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $isPointerInside$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$isPointerInside$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$isPointerInside$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$isPointerInside$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $isPointerDown$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$isPointerDown$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$isPointerDown$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$isPointerDown$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $hasSelection$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$hasSelection$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$hasSelection$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$hasSelection$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.CanvasGroup> */
			template <typename T = void* /*GENERICTYPE*/> T m_CanvasGroupCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CanvasGroupCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.CanvasGroup> */
			void set_m_CanvasGroupCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_CanvasGroupCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UI.Selectable[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T get_allSelectablesArray() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allSelectablesArray", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_allSelectableCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allSelectableCount", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.Selectable> */
			template <typename T = void* /*GENERICTYPE*/> static T get_allSelectables() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allSelectables", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T AllSelectablesNoAlloc(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* selectables) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllSelectablesNoAlloc", 1);
				return __bnm__method__(selectables);
			}
			/* @brief Orig Type: UnityEngine.UI.Navigation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_navigation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_navigation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_navigation(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_navigation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.Selectable/Transition */
			template <typename T = int> T get_transition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_transition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_transition(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_transition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.ColorBlock */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_colors() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_colors", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_colors(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_colors", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.SpriteState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_spriteState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_spriteState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_spriteState(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_spriteState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.AnimationTriggers */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_animationTriggers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_animationTriggers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_animationTriggers(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_animationTriggers", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.Graphic */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_targetGraphic() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_targetGraphic", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_targetGraphic(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_targetGraphic", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_interactable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_interactable(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_interactable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isPointerInside() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isPointerInside", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isPointerInside(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isPointerInside", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isPointerDown() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isPointerDown", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isPointerDown(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isPointerDown", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_hasSelection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasSelection", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_hasSelection(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hasSelection", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.Image */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_image() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_image", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_image(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_image", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Animator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_animator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_animator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnCanvasGroupChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCanvasGroupChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsInteractable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsInteractable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDidApplyAnimationProperties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDidApplyAnimationProperties", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnTransformParentChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTransformParentChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSetProperty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSetProperty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnApplicationFocus(bool hasFocus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationFocus", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hasFocus);
			}
			/* @brief Orig Type: UnityEngine.UI.Selectable/SelectionState */
			template <typename T = int> T get_currentSelectionState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentSelectionState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InstantClearState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InstantClearState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoStateTransition(int state, bool instant) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoStateTransition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state, instant);
			}
			/* @brief Orig Type: UnityEngine.UI.Selectable */
			template <typename T = UnityEngine::UI::Selectable*> T FindSelectable(BNM::Structures::Unity::Vector3 dir) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindSelectable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dir);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> static T GetPointOnRectEdge(BNM::IL2CPP::Il2CppObject* rect, BNM::Structures::Unity::Vector2 dir) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPointOnRectEdge", 2);
				return __bnm__method__(rect, dir);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Navigate(BNM::IL2CPP::Il2CppObject* eventData, UnityEngine::UI::Selectable* sel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Navigate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData, sel);
			}
			/* @brief Orig Type: UnityEngine.UI.Selectable */
			template <typename T = UnityEngine::UI::Selectable*> T FindSelectableOnLeft() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindSelectableOnLeft", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UI.Selectable */
			template <typename T = UnityEngine::UI::Selectable*> T FindSelectableOnRight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindSelectableOnRight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UI.Selectable */
			template <typename T = UnityEngine::UI::Selectable*> T FindSelectableOnUp() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindSelectableOnUp", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UI.Selectable */
			template <typename T = UnityEngine::UI::Selectable*> T FindSelectableOnDown() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindSelectableOnDown", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnMove(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartColorTween(BNM::Structures::Unity::Color targetColor, bool instant) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartColorTween", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetColor, instant);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoSpriteSwap(BNM::IL2CPP::Il2CppObject* newSprite) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoSpriteSwap", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newSprite);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T TriggerAnimation(BNM::Structures::Mono::String* triggername) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TriggerAnimation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triggername);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsHighlighted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHighlighted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsPressed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPressed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EvaluateAndTransitionToSelectionState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EvaluateAndTransitionToSelectionState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerDown(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerDown", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerUp(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerUp", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerEnter(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerEnter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerExit(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerExit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSelect(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDeselect(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeselect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Select() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Select", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
