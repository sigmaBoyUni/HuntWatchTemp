#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class MaskedTextProvider : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "MaskedTextProvider", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T SPACE_CHAR() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SPACE_CHAR");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			static void set_SPACE_CHAR(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("SPACE_CHAR");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T DEFAULT_PROMPT_CHAR() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DEFAULT_PROMPT_CHAR");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			static void set_DEFAULT_PROMPT_CHAR(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("DEFAULT_PROMPT_CHAR");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T NULL_PASSWORD_CHAR() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NULL_PASSWORD_CHAR");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			static void set_NULL_PASSWORD_CHAR(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("NULL_PASSWORD_CHAR");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T DEFAULT_ALLOW_PROMPT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DEFAULT_ALLOW_PROMPT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_DEFAULT_ALLOW_PROMPT(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DEFAULT_ALLOW_PROMPT");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T INVALID_INDEX() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("INVALID_INDEX");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_INVALID_INDEX(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("INVALID_INDEX");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T EDIT_ANY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EDIT_ANY");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_EDIT_ANY(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("EDIT_ANY");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T EDIT_UNASSIGNED() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EDIT_UNASSIGNED");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_EDIT_UNASSIGNED(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("EDIT_UNASSIGNED");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T EDIT_ASSIGNED() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EDIT_ASSIGNED");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_EDIT_ASSIGNED(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("EDIT_ASSIGNED");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T FORWARD() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FORWARD");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_FORWARD(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("FORWARD");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T BACKWARD() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BACKWARD");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_BACKWARD(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("BACKWARD");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_ASCII_ONLY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ASCII_ONLY");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_ASCII_ONLY(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_ASCII_ONLY");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_ALLOW_PROMPT_AS_INPUT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ALLOW_PROMPT_AS_INPUT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_ALLOW_PROMPT_AS_INPUT(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_ALLOW_PROMPT_AS_INPUT");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_INCLUDE_PROMPT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_INCLUDE_PROMPT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_INCLUDE_PROMPT(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_INCLUDE_PROMPT");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_INCLUDE_LITERALS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_INCLUDE_LITERALS");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_INCLUDE_LITERALS(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_INCLUDE_LITERALS");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_RESET_ON_PROMPT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_RESET_ON_PROMPT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_RESET_ON_PROMPT(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_RESET_ON_PROMPT");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_RESET_ON_LITERALS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_RESET_ON_LITERALS");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_RESET_ON_LITERALS(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_RESET_ON_LITERALS");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_SKIP_SPACE() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SKIP_SPACE");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_SKIP_SPACE(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_SKIP_SPACE");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T s_maskTextProviderType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_maskTextProviderType");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			static void set_s_maskTextProviderType(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("s_maskTextProviderType");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Specialized.BitVector32 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _flagState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_flagState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Specialized.BitVector32 */
			void set__flagState(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_flagState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _testString() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_testString");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.StringBuilder */
			void set__testString(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_testString");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _requiredCharCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_requiredCharCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__requiredCharCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_requiredCharCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _requiredEditChars() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_requiredEditChars");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__requiredEditChars(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_requiredEditChars");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _optionalEditChars() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_optionalEditChars");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__optionalEditChars(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_optionalEditChars");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T _passwordChar() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_passwordChar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			void set__passwordChar(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("_passwordChar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T _promptChar() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_promptChar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			void set__promptChar(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("_promptChar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.ComponentModel.MaskedTextProvider/CharDescriptor> */
			template <typename T = void* /*GENERICTYPE*/> T _stringDescriptor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stringDescriptor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.ComponentModel.MaskedTextProvider/CharDescriptor> */
			void set__stringDescriptor(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_stringDescriptor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $AssignedEditPositionCount$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AssignedEditPositionCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$AssignedEditPositionCount$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$AssignedEditPositionCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Culture$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Culture$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CultureInfo */
			void set_$Culture$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Culture$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $Mask$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Mask$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$Mask$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$Mask$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Initialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_AllowPromptAsInput() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllowPromptAsInput", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_AssignedEditPositionCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AssignedEditPositionCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AssignedEditPositionCount(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AssignedEditPositionCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_AvailableEditPositionCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AvailableEditPositionCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Culture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Culture", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T get_DefaultPasswordChar() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultPasswordChar", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_EditPositionCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EditPositionCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_EditPositions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EditPositions", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IncludeLiterals() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IncludeLiterals", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IncludeLiterals(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IncludeLiterals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IncludePrompt() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IncludePrompt", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IncludePrompt(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IncludePrompt", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_AsciiOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsciiOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsPassword() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPassword", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsPassword(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsPassword", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_InvalidIndex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InvalidIndex", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_LastAssignedPosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LastAssignedPosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Length() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Length", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Mask() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Mask", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_MaskCompleted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaskCompleted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_MaskFull() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaskFull", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T get_PasswordChar() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PasswordChar", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PasswordChar(char $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PasswordChar", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T get_PromptChar() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PromptChar", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PromptChar(char $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PromptChar", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ResetOnPrompt() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ResetOnPrompt", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ResetOnPrompt(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ResetOnPrompt", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ResetOnSpace() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ResetOnSpace", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ResetOnSpace(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ResetOnSpace", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SkipLiterals() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SkipLiterals", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SkipLiterals(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SkipLiterals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T get_Item(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Add(char input) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Add_1(char input, BNM::IL2CPP::Il2CppObject** testPosition, int* resultHint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, testPosition, resultHint);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Add_2(BNM::Structures::Mono::String* input) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Add_3(BNM::Structures::Mono::String* input, BNM::IL2CPP::Il2CppObject** testPosition, int* resultHint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, testPosition, resultHint);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear_1(int* resultHint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](resultHint);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FindAssignedEditPositionFrom(int position, bool direction) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindAssignedEditPositionFrom", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, direction);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FindAssignedEditPositionInRange(int startPosition, int endPosition, bool direction) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindAssignedEditPositionInRange", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startPosition, endPosition, direction);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FindEditPositionFrom(int position, bool direction) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindEditPositionFrom", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, direction);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FindEditPositionInRange(int startPosition, int endPosition, bool direction) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindEditPositionInRange", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startPosition, endPosition, direction);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FindEditPositionInRange_1(int startPosition, int endPosition, bool direction, BNM::Types::byte assignedStatus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindEditPositionInRange", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startPosition, endPosition, direction, assignedStatus);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FindNonEditPositionFrom(int position, bool direction) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindNonEditPositionFrom", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, direction);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FindNonEditPositionInRange(int startPosition, int endPosition, bool direction) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindNonEditPositionInRange", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startPosition, endPosition, direction);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FindPositionInRange(int startPosition, int endPosition, bool direction, int charTypeFlags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindPositionInRange", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startPosition, endPosition, direction, charTypeFlags);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FindUnassignedEditPositionFrom(int position, bool direction) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindUnassignedEditPositionFrom", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, direction);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FindUnassignedEditPositionInRange(int startPosition, int endPosition, bool direction) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindUnassignedEditPositionInRange", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startPosition, endPosition, direction);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T GetOperationResultFromHint(int hint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOperationResultFromHint", 1);
				return __bnm__method__(hint);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T InsertAt(char input, int position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertAt", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, position);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T InsertAt_1(char input, int position, BNM::IL2CPP::Il2CppObject** testPosition, int* resultHint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertAt", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, position, testPosition, resultHint);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T InsertAt_2(BNM::Structures::Mono::String* input, int position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertAt", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, position);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T InsertAt_3(BNM::Structures::Mono::String* input, int position, BNM::IL2CPP::Il2CppObject** testPosition, int* resultHint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertAt", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, position, testPosition, resultHint);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T InsertAtInt(BNM::Structures::Mono::String* input, int position, BNM::IL2CPP::Il2CppObject** testPosition, int* resultHint, bool testOnly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertAtInt", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, position, testPosition, resultHint, testOnly);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsAscii(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAscii", 1);
				return __bnm__method__(c);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsAciiAlphanumeric(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAciiAlphanumeric", 1);
				return __bnm__method__(c);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsAlphanumeric(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAlphanumeric", 1);
				return __bnm__method__(c);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsAsciiLetter(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAsciiLetter", 1);
				return __bnm__method__(c);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsAvailablePosition(int position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAvailablePosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsEditPosition(int position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEditPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsEditPosition_1(BNM::IL2CPP::Il2CppObject* charDescriptor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEditPosition", 1);
				return __bnm__method__(charDescriptor);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsLiteralPosition(BNM::IL2CPP::Il2CppObject* charDescriptor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLiteralPosition", 1);
				return __bnm__method__(charDescriptor);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsPrintableChar(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPrintableChar", 1);
				return __bnm__method__(c);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsValidInputChar(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidInputChar", 1);
				return __bnm__method__(c);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsValidMaskChar(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidMaskChar", 1);
				return __bnm__method__(c);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsValidPasswordChar(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidPasswordChar", 1);
				return __bnm__method__(c);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Remove() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Remove_1(BNM::IL2CPP::Il2CppObject** testPosition, int* resultHint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](testPosition, resultHint);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T RemoveAt(int position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAt", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T RemoveAt_1(int startPosition, int endPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAt", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startPosition, endPosition);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T RemoveAt_2(int startPosition, int endPosition, BNM::IL2CPP::Il2CppObject** testPosition, int* resultHint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAt", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startPosition, endPosition, testPosition, resultHint);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T RemoveAtInt(int startPosition, int endPosition, BNM::IL2CPP::Il2CppObject** testPosition, int* resultHint, bool testOnly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAtInt", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startPosition, endPosition, testPosition, resultHint, testOnly);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Replace(char input, int position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Replace", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, position);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Replace_1(char input, int position, BNM::IL2CPP::Il2CppObject** testPosition, int* resultHint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Replace", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, position, testPosition, resultHint);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Replace_2(char input, int startPosition, int endPosition, BNM::IL2CPP::Il2CppObject** testPosition, int* resultHint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Replace", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, startPosition, endPosition, testPosition, resultHint);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Replace_3(BNM::Structures::Mono::String* input, int position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Replace", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, position);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Replace_4(BNM::Structures::Mono::String* input, int position, BNM::IL2CPP::Il2CppObject** testPosition, int* resultHint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Replace", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, position, testPosition, resultHint);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Replace_5(BNM::Structures::Mono::String* input, int startPosition, int endPosition, BNM::IL2CPP::Il2CppObject** testPosition, int* resultHint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Replace", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, startPosition, endPosition, testPosition, resultHint);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetChar(int testPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetChar", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](testPosition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetString(int startPosition, int endPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetString", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startPosition, endPosition);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Set(BNM::Structures::Mono::String* input) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Set_1(BNM::Structures::Mono::String* input, BNM::IL2CPP::Il2CppObject** testPosition, int* resultHint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, testPosition, resultHint);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetChar(char input, int position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetChar", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, position);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetChar_1(char input, int position, BNM::IL2CPP::Il2CppObject* charDescriptor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetChar", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, position, charDescriptor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetString(BNM::Structures::Mono::String* input, int testPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetString", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, testPosition);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TestChar(char input, int position, int* resultHint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestChar", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, position, resultHint);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TestEscapeChar(char input, int position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestEscapeChar", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, position);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TestEscapeChar_1(char input, int position, BNM::IL2CPP::Il2CppObject* charDex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestEscapeChar", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, position, charDex);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TestSetChar(char input, int position, int* resultHint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestSetChar", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, position, resultHint);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TestSetString(BNM::Structures::Mono::String* input, int position, BNM::IL2CPP::Il2CppObject** testPosition, int* resultHint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestSetString", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, position, testPosition, resultHint);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TestString(BNM::Structures::Mono::String* input, int position, BNM::IL2CPP::Il2CppObject** testPosition, int* resultHint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestString", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, position, testPosition, resultHint);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToDisplayString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDisplayString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString_1(bool ignorePasswordChar) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ignorePasswordChar);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString_2(int startPosition, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startPosition, length);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString_3(bool ignorePasswordChar, int startPosition, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ignorePasswordChar, startPosition, length);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString_4(bool includePrompt, bool includeLiterals) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includePrompt, includeLiterals);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString_5(bool includePrompt, bool includeLiterals, int startPosition, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includePrompt, includeLiterals, startPosition, length);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString_6(bool ignorePasswordChar, bool includePrompt, bool includeLiterals, int startPosition, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ignorePasswordChar, includePrompt, includeLiterals, startPosition, length);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T VerifyChar(char input, int position, int* hint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyChar", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, position, hint);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T VerifyEscapeChar(char input, int position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyEscapeChar", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, position);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T VerifyString(BNM::Structures::Mono::String* input) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T VerifyString_1(BNM::Structures::Mono::String* input, BNM::IL2CPP::Il2CppObject** testPosition, int* resultHint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyString", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, testPosition, resultHint);
			}
			
		};
	}
}
