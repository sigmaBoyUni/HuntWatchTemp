#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_TextParsingUtilities : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_TextParsingUtilities", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: TMPro.TMP_TextParsingUtilities */
		template <typename T = TMPro::TMP_TextParsingUtilities*> static T s_Instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_TextParsingUtilities */
		static void set_s_Instance(TMPro::TMP_TextParsingUtilities* value) {
			static BNM::Field<TMPro::TMP_TextParsingUtilities*> __bnm__field__ = StaticClass().GetField("s_Instance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T k_LookupStringL() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_LookupStringL");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_k_LookupStringL(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_LookupStringL");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T k_LookupStringU() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_LookupStringU");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_k_LookupStringU(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_LookupStringU");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: TMPro.TMP_TextParsingUtilities */
		template <typename T = TMPro::TMP_TextParsingUtilities*> static T get_instance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_instance", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetHashCode(BNM::Structures::Mono::String* s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 1);
			return __bnm__method__(s);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetHashCodeCaseSensitive(BNM::Structures::Mono::String* s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCodeCaseSensitive", 1);
			return __bnm__method__(s);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T ToLowerASCIIFast(char c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToLowerASCIIFast", 1);
			return __bnm__method__(c);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T ToUpperASCIIFast(char c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUpperASCIIFast", 1);
			return __bnm__method__(c);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ToUpperASCIIFast_1(BNM::Types::uint c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUpperASCIIFast", 1);
			return __bnm__method__(c);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ToLowerASCIIFast_1(BNM::Types::uint c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToLowerASCIIFast", 1);
			return __bnm__method__(c);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsHighSurrogate(BNM::Types::uint c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHighSurrogate", 1);
			return __bnm__method__(c);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsLowSurrogate(BNM::Types::uint c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLowSurrogate", 1);
			return __bnm__method__(c);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ConvertToUTF32(BNM::Types::uint highSurrogate, BNM::Types::uint lowSurrogate) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertToUTF32", 2);
			return __bnm__method__(highSurrogate, lowSurrogate);
		}
		
	};
}
