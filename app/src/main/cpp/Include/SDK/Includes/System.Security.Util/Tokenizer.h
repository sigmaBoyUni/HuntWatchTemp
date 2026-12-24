#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Util {
			class Tokenizer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Util", "Tokenizer", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T LineNo() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LineNo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_LineNo(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LineNo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _inProcessingTag() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_inProcessingTag");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__inProcessingTag(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_inProcessingTag");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _inBytes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_inBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set__inBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_inBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Char[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _inChars() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_inChars");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Char[] */
				void set__inChars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_inChars");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _inString() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_inString");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__inString(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_inString");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _inIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_inIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__inIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_inIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _inSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_inSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__inSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_inSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _inSavedCharacter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_inSavedCharacter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__inSavedCharacter(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_inSavedCharacter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Util.Tokenizer/TokenSource */
				template <typename T = int> T _inTokenSource() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_inTokenSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Util.Tokenizer/TokenSource */
				void set__inTokenSource(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_inTokenSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Util.Tokenizer/ITokenReader */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _inTokenReader() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_inTokenReader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Util.Tokenizer/ITokenReader */
				void set__inTokenReader(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_inTokenReader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Util.Tokenizer/StringMaker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _maker() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maker");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Util.Tokenizer/StringMaker */
				void set__maker(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_maker");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _searchStrings() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_searchStrings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String[] */
				void set__searchStrings(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_searchStrings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _replaceStrings() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_replaceStrings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String[] */
				void set__replaceStrings(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_replaceStrings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _inNestedIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_inNestedIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__inNestedIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_inNestedIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _inNestedSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_inNestedSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__inNestedSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_inNestedSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _inNestedString() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_inNestedString");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__inNestedString(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_inNestedString");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T BasicInitialization() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BasicInitialization", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Recycle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Recycle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ChangeFormat(BNM::IL2CPP::Il2CppObject* encoding) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeFormat", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](encoding);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetTokens(BNM::IL2CPP::Il2CppObject* stream, int maxNum, bool endAfterKet) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTokens", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, maxNum, endAfterKet);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetStringToken() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStringToken", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
