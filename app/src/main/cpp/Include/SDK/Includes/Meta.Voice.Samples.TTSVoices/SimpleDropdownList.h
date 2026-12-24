#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		namespace Samples {
			namespace TTSVoices {
				class SimpleDropdownList : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.Voice.Samples.TTSVoices", "SimpleDropdownList", BNM::Image("Meta.Voice.Samples.TTSVoices.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.UI.Toggle */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _dropdownToggle() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dropdownToggle");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UI.Toggle */
					void set__dropdownToggle(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_dropdownToggle");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _dropdownButtonArrowImage() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dropdownButtonArrowImage");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Transform */
					void set__dropdownButtonArrowImage(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_dropdownButtonArrowImage");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T DropdownToggleUnselectedText() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DropdownToggleUnselectedText");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set_DropdownToggleUnselectedText(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DropdownToggleUnselectedText");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.CanvasGroup */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _dropdownListPopup() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dropdownListPopup");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.CanvasGroup */
					void set__dropdownListPopup(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_dropdownListPopup");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UI.ScrollRect */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _dropdownListScrollRect() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dropdownListScrollRect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UI.ScrollRect */
					void set__dropdownListScrollRect(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_dropdownListScrollRect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UI.Toggle */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _dropdownListCellPrefab() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dropdownListCellPrefab");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UI.Toggle */
					void set__dropdownListCellPrefab(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_dropdownListCellPrefab");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T _dropdownCellTextPadding() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dropdownCellTextPadding");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set__dropdownCellTextPadding(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_dropdownCellTextPadding");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _options() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_options");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String[] */
					void set__options(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_options");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T _selectedOptionIndex() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_selectedOptionIndex");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set__selectedOptionIndex(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_selectedOptionIndex");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.Voice.Samples.TTSVoices.SimpleDropdownIndexEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _onIndexSelected() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onIndexSelected");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.Voice.Samples.TTSVoices.SimpleDropdownIndexEvent */
					void set__onIndexSelected(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onIndexSelected");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.Voice.Samples.TTSVoices.SimpleDropdownOptionEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _onOptionSelected() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onOptionSelected");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.Voice.Samples.TTSVoices.SimpleDropdownOptionEvent */
					void set__onOptionSelected(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onOptionSelected");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T $IsShowing$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsShowing$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_$IsShowing$(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsShowing$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.Toggle> */
					template <typename T = void* /*GENERICTYPE*/> T _cells() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cells");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.Toggle> */
					void set__cells(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_cells");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.String[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Options() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Options", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_SelectedOptionIndex() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SelectedOptionIndex", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_SelectedOption() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SelectedOption", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.Voice.Samples.TTSVoices.SimpleDropdownIndexEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnIndexSelected() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnIndexSelected", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.Voice.Samples.TTSVoices.SimpleDropdownOptionEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnOptionSelected() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnOptionSelected", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsShowing() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsShowing", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_IsShowing(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsShowing", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Awake() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T FindCellPrefab() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindCellPrefab", 0);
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
					/* @brief Orig Type: System.Void */
					template <typename T = void> T LoadDropdown(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* newOptions) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadDropdown", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newOptions);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T LoadCell(BNM::IL2CPP::Il2CppObject* cell, int index, BNM::Structures::Mono::String* option, BNM::IL2CPP::Il2CppObject* y) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadCell", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cell, index, option, y);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SelectOption(int newIndex) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectOption", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newIndex);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SelectOption_1(BNM::Structures::Mono::String* option) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectOption", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](option);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnCellClick(int index, bool toSelected) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCellClick", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, toSelected);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T GetOptionIndex(BNM::Structures::Mono::String* option) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOptionIndex", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](option);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetShowing(bool toShowing) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetShowing", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](toShowing);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnToggleClick(bool toToggle) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnToggleClick", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](toToggle);
					}
					
				};
			}
		}
	}
}
