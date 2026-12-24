#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_Dropdown : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_Dropdown", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.RectTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Template() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Template");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RectTransform */
		void set_m_Template(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Template");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_Text */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CaptionText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CaptionText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_Text */
		void set_m_CaptionText(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CaptionText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UI.Image */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CaptionImage() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CaptionImage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.Image */
		void set_m_CaptionImage(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CaptionImage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UI.Graphic */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Placeholder() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Placeholder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.Graphic */
		void set_m_Placeholder(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Placeholder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_Text */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ItemText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ItemText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_Text */
		void set_m_ItemText(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ItemText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UI.Image */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ItemImage() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ItemImage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.Image */
		void set_m_ItemImage(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ItemImage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_Value() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Value");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_Value(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Value");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_Dropdown/OptionDataList */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Options() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Options");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_Dropdown/OptionDataList */
		void set_m_Options(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Options");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_Dropdown/DropdownEvent */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnValueChanged() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnValueChanged");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_Dropdown/DropdownEvent */
		void set_m_OnValueChanged(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnValueChanged");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_AlphaFadeSpeed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AlphaFadeSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_AlphaFadeSpeed(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_AlphaFadeSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Dropdown() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Dropdown");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_m_Dropdown(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Dropdown");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Blocker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Blocker");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_m_Blocker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Blocker");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<TMPro.TMP_Dropdown/DropdownItem> */
		template <typename T = void* /*GENERICTYPE*/> T m_Items() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Items");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<TMPro.TMP_Dropdown/DropdownItem> */
		void set_m_Items(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Items");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TweenRunner`1<TMPro.FloatTween> */
		template <typename T = void* /*GENERICTYPE*/> T m_AlphaTweenRunner() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AlphaTweenRunner");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TweenRunner`1<TMPro.FloatTween> */
		void set_m_AlphaTweenRunner(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_AlphaTweenRunner");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T validTemplate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("validTemplate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_validTemplate(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("validTemplate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Coroutine */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Coroutine() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Coroutine");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Coroutine */
		void set_m_Coroutine(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Coroutine");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_Dropdown/OptionData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_NoOptionData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_NoOptionData");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_Dropdown/OptionData */
		static void set_s_NoOptionData(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_NoOptionData");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.RectTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_template() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_template", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_template(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_template", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.TMP_Text */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_captionText() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_captionText", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_captionText(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_captionText", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.UI.Image */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_captionImage() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_captionImage", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_captionImage(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_captionImage", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.UI.Graphic */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_placeholder() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_placeholder", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_placeholder(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_placeholder", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.TMP_Text */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_itemText() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_itemText", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_itemText(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_itemText", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.UI.Image */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_itemImage() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_itemImage", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_itemImage(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_itemImage", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<TMPro.TMP_Dropdown/OptionData> */
		template <typename T = void* /*GENERICTYPE*/> T get_options() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_options", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_options(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_options", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.TMP_Dropdown/DropdownEvent */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onValueChanged() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onValueChanged", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_onValueChanged(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onValueChanged", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_alphaFadeSpeed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_alphaFadeSpeed", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_alphaFadeSpeed(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_alphaFadeSpeed", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_value() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_value", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_value(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_value", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetValueWithoutNotify(int input) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValueWithoutNotify", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetValue(int $value, bool sendCallback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, sendCallback);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsExpanded() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsExpanded", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RefreshShownValue() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshShownValue", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddOptions(void* /*GENERICTYPE*/ options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddOptions", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](options);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddOptions_1(void* /*GENERICTYPE*/ options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddOptions", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](options);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddOptions_2(void* /*GENERICTYPE*/ options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddOptions", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](options);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearOptions() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearOptions", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetupTemplate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupTemplate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: T */
		template <typename T = void*> static T GetOrAddComponent(BNM::IL2CPP::Il2CppObject* go) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrAddComponent", 1);
			return __bnm__method__(go);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPointerClick(BNM::IL2CPP::Il2CppObject* eventData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerClick", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnSubmit(BNM::IL2CPP::Il2CppObject* eventData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSubmit", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnCancel(BNM::IL2CPP::Il2CppObject* eventData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCancel", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Show() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Show", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateBlocker(BNM::IL2CPP::Il2CppObject* rootCanvas) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateBlocker", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rootCanvas);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DestroyBlocker(BNM::IL2CPP::Il2CppObject* blocker) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyBlocker", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](blocker);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateDropdownList(BNM::IL2CPP::Il2CppObject* $template) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDropdownList", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($template);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DestroyDropdownList(BNM::IL2CPP::Il2CppObject* dropdownList) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyDropdownList", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dropdownList);
		}
		/* @brief Orig Type: TMPro.TMP_Dropdown/DropdownItem */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateItem(BNM::IL2CPP::Il2CppObject* itemTemplate) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateItem", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](itemTemplate);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DestroyItem(BNM::IL2CPP::Il2CppObject* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyItem", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		/* @brief Orig Type: TMPro.TMP_Dropdown/DropdownItem */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AddItem(BNM::IL2CPP::Il2CppObject* data, bool selected, BNM::IL2CPP::Il2CppObject* itemTemplate, void* /*GENERICTYPE*/ items) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddItem", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, selected, itemTemplate, items);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AlphaFadeList(float duration, float alpha) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlphaFadeList", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](duration, alpha);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AlphaFadeList_1(float duration, float start, float end) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlphaFadeList", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](duration, start, end);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetAlpha(float alpha) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAlpha", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](alpha);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Hide() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Hide", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T DelayedDestroyDropdownList(float delay) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DelayedDestroyDropdownList", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](delay);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ImmediateDestroyDropdownList() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImmediateDestroyDropdownList", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnSelectItem(BNM::IL2CPP::Il2CppObject* toggle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectItem", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](toggle);
		}
		
	};
}
