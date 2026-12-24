#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		namespace RegularExpressions {
			class RegexBoyerMoore : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Text.RegularExpressions", "RegexBoyerMoore", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Positive() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Positive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_Positive(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("Positive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T NegativeASCII() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NegativeASCII");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_NegativeASCII(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("NegativeASCII");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[][] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T NegativeUnicode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NegativeUnicode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[][] */
				void set_NegativeUnicode(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("NegativeUnicode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T Pattern() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Pattern");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_Pattern(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Pattern");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T LowASCII() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LowASCII");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_LowASCII(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LowASCII");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T HighASCII() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HighASCII");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_HighASCII(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("HighASCII");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RightToLeft() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RightToLeft");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_RightToLeft(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("RightToLeft");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CaseInsensitive() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CaseInsensitive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_CaseInsensitive(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("CaseInsensitive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Globalization.CultureInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _culture() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_culture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Globalization.CultureInfo */
				void set__culture(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_culture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchPattern(BNM::Structures::Mono::String* text, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchPattern", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, index);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsMatch(BNM::Structures::Mono::String* text, int index, int beglimit, int endlimit) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMatch", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, index, beglimit, endlimit);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Scan(BNM::Structures::Mono::String* text, int index, int beglimit, int endlimit) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Scan", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, index, beglimit, endlimit);
				}
				
			};
		}
	}
}
