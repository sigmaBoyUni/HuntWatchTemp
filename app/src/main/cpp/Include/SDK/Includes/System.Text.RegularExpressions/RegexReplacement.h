#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		namespace RegularExpressions {
			class RegexReplacement : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Text.RegularExpressions", "RegexReplacement", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Specials() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Specials");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Specials(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Specials");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T LeftPortion() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LeftPortion");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_LeftPortion(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LeftPortion");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T RightPortion() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RightPortion");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_RightPortion(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RightPortion");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T LastGroup() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LastGroup");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_LastGroup(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LastGroup");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T WholeString() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WholeString");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_WholeString(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WholeString");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
				template <typename T = void* /*GENERICTYPE*/> T _strings() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_strings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
				void set__strings(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_strings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T _rules() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rules");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
				void set__rules(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_rules");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T $Pattern$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Pattern$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_$Pattern$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$Pattern$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Text.RegularExpressions.RegexReplacement */
				template <typename T = System::Text::RegularExpressions::RegexReplacement*> static T GetOrCreate(void* /*GENERICTYPE*/ replRef, BNM::Structures::Mono::String* replacement, BNM::IL2CPP::Il2CppObject* caps, int capsize, BNM::IL2CPP::Il2CppObject* capnames, int roptions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrCreate", 6);
					return __bnm__method__(replRef, replacement, caps, capsize, capnames, roptions);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Pattern() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Pattern", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReplacementImpl(BNM::IL2CPP::Il2CppObject* sb, BNM::IL2CPP::Il2CppObject* match) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReplacementImpl", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sb, match);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReplacementImplRTL(void* /*GENERICTYPE*/ al, BNM::IL2CPP::Il2CppObject* match) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReplacementImplRTL", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](al, match);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T Replace(BNM::IL2CPP::Il2CppObject* regex, BNM::Structures::Mono::String* input, int count, int startat) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Replace", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](regex, input, count, startat);
				}
				
			};
		}
	}
}
