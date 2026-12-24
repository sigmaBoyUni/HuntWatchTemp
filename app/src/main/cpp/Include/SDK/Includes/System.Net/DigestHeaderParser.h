#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class DigestHeaderParser : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "DigestHeaderParser", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T header() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("header");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_header(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("header");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T length() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("length");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_length(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("length");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T pos() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_pos(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("pos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T keywords() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keywords");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			static void set_keywords(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("keywords");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T values() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("values");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_values(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("values");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Realm() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Realm", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Opaque() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Opaque", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Nonce() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Nonce", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Algorithm() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Algorithm", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_QOP() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_QOP", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Parse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SkipWhitespace() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SkipWhitespace", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetKeywordAndValue(BNM::IL2CPP::Il2CppObject** key, BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKeywordAndValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
			}
			
		};
	}
}
