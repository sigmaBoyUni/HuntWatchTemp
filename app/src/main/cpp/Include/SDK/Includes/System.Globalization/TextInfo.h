#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		class TextInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "TextInfo", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_listSeparator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_listSeparator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_listSeparator(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_listSeparator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_isReadOnly() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isReadOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_isReadOnly(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isReadOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_cultureName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_cultureName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_cultureName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_cultureName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CultureData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_cultureData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_cultureData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CultureData */
			void set_m_cultureData(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_cultureData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_textInfoName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_textInfoName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_textInfoName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_textInfoName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Nullable`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T m_IsAsciiCasingSameAsInvariant() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsAsciiCasingSameAsInvariant");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<System.Boolean> */
			void set_m_IsAsciiCasingSameAsInvariant(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_IsAsciiCasingSameAsInvariant");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.TextInfo */
			template <typename T = System::Globalization::TextInfo*> static T s_Invariant() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Invariant");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.TextInfo */
			static void set_s_Invariant(System::Globalization::TextInfo* value) {
				static BNM::Field<System::Globalization::TextInfo*> __bnm__field__ = StaticClass().GetField("s_Invariant");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T customCultureName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("customCultureName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_customCultureName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("customCultureName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_nDataItem() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_nDataItem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_nDataItem(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_nDataItem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_useUserOverride() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_useUserOverride");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_useUserOverride(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_useUserOverride");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_win32LangID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_win32LangID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_win32LangID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_win32LangID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T wordSeparatorMask() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wordSeparatorMask");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_wordSeparatorMask(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("wordSeparatorMask");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Globalization.TextInfo */
			template <typename T = System::Globalization::TextInfo*> static T get_Invariant() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Invariant", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDeserializing(BNM::IL2CPP::Il2CppObject* ctx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeserializing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDeserialized() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeserialized", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDeserialized_1(BNM::IL2CPP::Il2CppObject* ctx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeserialized", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSerializing(BNM::IL2CPP::Il2CppObject* ctx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSerializing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_CultureName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CultureName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsReadOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReadOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Globalization.TextInfo */
			template <typename T = System::Globalization::TextInfo*> static T ReadOnly(System::Globalization::TextInfo* textInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOnly", 1);
				return __bnm__method__(textInfo);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetReadOnlyState(bool readOnly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetReadOnlyState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](readOnly);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T ToLower(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToLower", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToLower_1(BNM::Structures::Mono::String* str) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToLower", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T ToLowerAsciiInvariant(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToLowerAsciiInvariant", 1);
				return __bnm__method__(c);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T ToUpper(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUpper", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToUpper_1(BNM::Structures::Mono::String* str) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUpper", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T ToUpperAsciiInvariant(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUpperAsciiInvariant", 1);
				return __bnm__method__(c);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsAscii(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAscii", 1);
				return __bnm__method__(c);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsAsciiCasingSameAsInvariant() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsAsciiCasingSameAsInvariant", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToTitleCase(BNM::Structures::Mono::String* str) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToTitleCase", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T AddNonLetter(BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* input, int inputIndex, int charLen) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddNonLetter", 4);
				return __bnm__method__(result, input, inputIndex, charLen);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T AddTitlecaseLetter(BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* input, int inputIndex, int charLen) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddTitlecaseLetter", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result, input, inputIndex, charLen);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsWordSeparator(int category) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsWordSeparator", 1);
				return __bnm__method__(category);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsLetterCategory(int uc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLetterCategory", 1);
				return __bnm__method__(uc);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(BNM::IL2CPP::Il2CppObject* sender) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Serialization.IDeserializationCallback.OnDeserialization", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sender);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToUpperInternal(BNM::Structures::Mono::String* str) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUpperInternal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToLowerInternal(BNM::Structures::Mono::String* str) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToLowerInternal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T ToUpperInternal_1(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUpperInternal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T ToLowerInternal_1(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToLowerInternal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ToUpperAsciiInvariant_1(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ destination) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUpperAsciiInvariant", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, destination);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ChangeCase(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ destination, bool toUpper) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeCase", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, destination, toUpper);
			}
			
		};
	}
}
