#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		class EncoderFallbackBuffer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Text", "EncoderFallbackBuffer", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Char* */
			template <typename T = void* /*POINTER*/> T charStart() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("charStart");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char* */
			void set_charStart(void* /*POINTER*/ value) {
				static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("charStart");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char* */
			template <typename T = void* /*POINTER*/> T charEnd() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("charEnd");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char* */
			void set_charEnd(void* /*POINTER*/ value) {
				static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("charEnd");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.EncoderNLS */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T encoder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("encoder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.EncoderNLS */
			void set_encoder(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("encoder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T setEncoder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("setEncoder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_setEncoder(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("setEncoder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T bUsedEncoder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bUsedEncoder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_bUsedEncoder(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("bUsedEncoder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T bFallingBack() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bFallingBack");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_bFallingBack(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("bFallingBack");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T iRecursionCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iRecursionCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_iRecursionCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("iRecursionCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T iMaxRecursion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iMaxRecursion");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_iMaxRecursion(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("iMaxRecursion");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Fallback(char charUnknown, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fallback", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](charUnknown, index);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Fallback_1(char charUnknownHigh, char charUnknownLow, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fallback", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](charUnknownHigh, charUnknownLow, index);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T GetNextChar() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextChar", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T MovePrevious() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MovePrevious", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Remaining() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Remaining", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalReset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalReset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalInitialize(void* /*POINTER*/ charStart, void* /*POINTER*/ charEnd, BNM::IL2CPP::Il2CppObject* encoder, bool setEncoder) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalInitialize", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](charStart, charEnd, encoder, setEncoder);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T InternalGetNextChar() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetNextChar", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T InternalFallback(char ch, BNM::IL2CPP::Il2CppObject* chars) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalFallback", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ch, chars);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ThrowLastCharRecursive(int charRecursive) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowLastCharRecursive", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](charRecursive);
			}
			
		};
	}
}
