#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class Keyboard : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "Keyboard", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T KeyCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KeyCount");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_KeyCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("KeyCount");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AnyKeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $anyKey$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$anyKey$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.AnyKeyControl */
			void set_$anyKey$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$anyKey$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $shiftKey$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$shiftKey$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			void set_$shiftKey$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$shiftKey$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $ctrlKey$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ctrlKey$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			void set_$ctrlKey$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ctrlKey$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $altKey$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$altKey$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			void set_$altKey$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$altKey$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $imeSelected$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$imeSelected$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			void set_$imeSelected$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$imeSelected$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Keyboard */
			template <typename T = UnityEngine::InputSystem::Keyboard*> static T $current$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$current$");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Keyboard */
			static void set_$current$(UnityEngine::InputSystem::Keyboard* value) {
				static BNM::Field<UnityEngine::InputSystem::Keyboard*> __bnm__field__ = StaticClass().GetField("$current$");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<System.Action`1<System.Char>> */
			template <typename T = void* /*GENERICTYPE*/> T m_TextInputListeners() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextInputListeners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<System.Action`1<System.Char>> */
			void set_m_TextInputListeners(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_TextInputListeners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_KeyboardLayoutName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_KeyboardLayoutName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_KeyboardLayoutName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_KeyboardLayoutName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Keys() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Keys");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.KeyControl[] */
			void set_m_Keys(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Keys");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<System.Action`1<UnityEngine.InputSystem.LowLevel.IMECompositionString>> */
			template <typename T = void* /*GENERICTYPE*/> T m_ImeCompositionListeners() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ImeCompositionListeners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<System.Action`1<UnityEngine.InputSystem.LowLevel.IMECompositionString>> */
			void set_m_ImeCompositionListeners(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ImeCompositionListeners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onTextInput(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onTextInput", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onTextInput(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onTextInput", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onIMECompositionChange(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onIMECompositionChange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onIMECompositionChange(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onIMECompositionChange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetIMEEnabled(bool enabled) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetIMEEnabled", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](enabled);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetIMECursorPosition(BNM::Structures::Unity::Vector2 position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetIMECursorPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_keyboardLayout() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_keyboardLayout", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_keyboardLayout(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_keyboardLayout", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AnyKeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_anyKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_anyKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_anyKey(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_anyKey", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_spaceKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_spaceKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_enterKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enterKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_tabKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tabKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_backquoteKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_backquoteKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_quoteKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_quoteKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_semicolonKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_semicolonKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_commaKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_commaKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_periodKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_periodKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_slashKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_slashKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_backslashKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_backslashKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftBracketKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftBracketKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightBracketKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightBracketKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_minusKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minusKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_equalsKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_equalsKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_aKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_aKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_bKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_cKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_dKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_eKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_fKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_gKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_hKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_iKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_iKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_jKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_jKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_kKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_kKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_lKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_mKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_nKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_nKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_oKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_oKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_pKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_qKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_qKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_sKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_tKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_uKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_vKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_vKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_wKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_wKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_xKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_xKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_yKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_yKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_zKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_zKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_digit1Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_digit1Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_digit2Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_digit2Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_digit3Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_digit3Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_digit4Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_digit4Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_digit5Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_digit5Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_digit6Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_digit6Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_digit7Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_digit7Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_digit8Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_digit8Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_digit9Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_digit9Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_digit0Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_digit0Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftShiftKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftShiftKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightShiftKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightShiftKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftAltKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftAltKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightAltKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightAltKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftCtrlKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftCtrlKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightCtrlKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightCtrlKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftMetaKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftMetaKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightMetaKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightMetaKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftWindowsKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftWindowsKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightWindowsKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightWindowsKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftAppleKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftAppleKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightAppleKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightAppleKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftCommandKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftCommandKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightCommandKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightCommandKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_contextMenuKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_contextMenuKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_escapeKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_escapeKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftArrowKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftArrowKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightArrowKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightArrowKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_upArrowKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_upArrowKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_downArrowKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_downArrowKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_backspaceKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_backspaceKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_pageDownKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pageDownKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_pageUpKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pageUpKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_homeKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_homeKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_endKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_endKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_insertKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_insertKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_deleteKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deleteKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_capsLockKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_capsLockKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_scrollLockKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scrollLockKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_numLockKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_numLockKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_printScreenKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_printScreenKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_pauseKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pauseKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_numpadEnterKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_numpadEnterKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_numpadDivideKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_numpadDivideKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_numpadMultiplyKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_numpadMultiplyKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_numpadMinusKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_numpadMinusKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_numpadPlusKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_numpadPlusKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_numpadPeriodKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_numpadPeriodKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_numpadEqualsKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_numpadEqualsKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_numpad0Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_numpad0Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_numpad1Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_numpad1Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_numpad2Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_numpad2Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_numpad3Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_numpad3Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_numpad4Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_numpad4Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_numpad5Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_numpad5Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_numpad6Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_numpad6Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_numpad7Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_numpad7Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_numpad8Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_numpad8Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_numpad9Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_numpad9Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_f1Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_f1Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_f2Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_f2Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_f3Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_f3Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_f4Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_f4Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_f5Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_f5Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_f6Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_f6Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_f7Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_f7Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_f8Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_f8Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_f9Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_f9Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_f10Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_f10Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_f11Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_f11Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_f12Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_f12Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_oem1Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_oem1Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_oem2Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_oem2Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_oem3Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_oem3Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_oem4Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_oem4Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_oem5Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_oem5Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_shiftKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_shiftKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_shiftKey(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_shiftKey", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ctrlKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ctrlKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ctrlKey(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ctrlKey", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_altKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_altKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_altKey(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_altKey", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_imeSelected() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_imeSelected", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_imeSelected(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_imeSelected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.Controls.KeyControl> */
			template <typename T = void* /*GENERICTYPE*/> T get_allKeys() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allKeys", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Keyboard */
			template <typename T = UnityEngine::InputSystem::Keyboard*> static T get_current() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_current", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_current(UnityEngine::InputSystem::Keyboard* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_current", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MakeCurrent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeCurrent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRemoved() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRemoved", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FinishSetup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishSetup", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RefreshConfiguration() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshConfiguration", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnTextInput(char character) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTextInput", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](character);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FindKeyOnCurrentKeyboardLayout(BNM::Structures::Mono::String* displayName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindKeyOnCurrentKeyboardLayout", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](displayName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnIMECompositionChanged(BNM::IL2CPP::Il2CppObject* compositionString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnIMECompositionChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](compositionString);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_keys() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_keys", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_keys(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_keys", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
