#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Util {
			class TokenizerStream : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Util", "TokenizerStream", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_countTokens() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_countTokens");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_countTokens(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_countTokens");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Util.TokenizerShortBlock */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_headTokens() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_headTokens");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Util.TokenizerShortBlock */
				void set_m_headTokens(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_headTokens");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Util.TokenizerShortBlock */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_lastTokens() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_lastTokens");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Util.TokenizerShortBlock */
				void set_m_lastTokens(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_lastTokens");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Util.TokenizerShortBlock */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_currentTokens() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_currentTokens");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Util.TokenizerShortBlock */
				void set_m_currentTokens(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_currentTokens");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_indexTokens() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_indexTokens");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_indexTokens(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_indexTokens");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Util.TokenizerStringBlock */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_headStrings() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_headStrings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Util.TokenizerStringBlock */
				void set_m_headStrings(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_headStrings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Util.TokenizerStringBlock */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_currentStrings() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_currentStrings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Util.TokenizerStringBlock */
				void set_m_currentStrings(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_currentStrings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_indexStrings() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_indexStrings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_indexStrings(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_indexStrings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddToken(short token) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddToken", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](token);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddString(BNM::Structures::Mono::String* str) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddString", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> T GetNextFullToken() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextFullToken", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> T GetNextToken() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextToken", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetNextString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ThrowAwayNextString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowAwayNextString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TagLastToken(short tag) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TagLastToken", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tag);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetTokenCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTokenCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GoToPosition(int position) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GoToPosition", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
				}
				
			};
		}
	}
}
