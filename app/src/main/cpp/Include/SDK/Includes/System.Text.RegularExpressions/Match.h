#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		namespace RegularExpressions {
			class Match : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Text.RegularExpressions", "Match", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Text.RegularExpressions.GroupCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _groupcoll() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_groupcoll");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.GroupCollection */
				void set__groupcoll(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_groupcoll");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.Regex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _regex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_regex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.Regex */
				void set__regex(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_regex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _textbeg() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_textbeg");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__textbeg(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_textbeg");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _textpos() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_textpos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__textpos(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_textpos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _textend() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_textend");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__textend(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_textend");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _textstart() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_textstart");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__textstart(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_textstart");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[][] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _matches() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_matches");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[][] */
				void set__matches(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_matches");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _matchcount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_matchcount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set__matchcount(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_matchcount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _balancing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_balancing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__balancing(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_balancing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.Match */
				template <typename T = System::Text::RegularExpressions::Match*> static T $Empty$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Empty$");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.Match */
				static void set_$Empty$(System::Text::RegularExpressions::Match* value) {
					static BNM::Field<System::Text::RegularExpressions::Match*> __bnm__field__ = StaticClass().GetField("$Empty$");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Text.RegularExpressions.Match */
				template <typename T = System::Text::RegularExpressions::Match*> static T get_Empty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Empty", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset(BNM::IL2CPP::Il2CppObject* regex, BNM::Structures::Mono::String* text, int textbeg, int textend, int textstart) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](regex, text, textbeg, textend, textstart);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.GroupCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Groups() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Groups", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Text.RegularExpressions.Match */
				template <typename T = System::Text::RegularExpressions::Match*> T NextMatch() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NextMatch", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.ReadOnlySpan`1<System.Char> */
				template <typename T = void* /*GENERICTYPE*/> T GroupToStringImpl(int groupnum) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GroupToStringImpl", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](groupnum);
				}
				/* @brief Orig Type: System.ReadOnlySpan`1<System.Char> */
				template <typename T = void* /*GENERICTYPE*/> T LastGroupToStringImpl() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastGroupToStringImpl", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddMatch(int cap, int start, int len) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddMatch", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cap, start, len);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T BalanceMatch(int cap) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BalanceMatch", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cap);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveMatch(int cap) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveMatch", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cap);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsMatched(int cap) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMatched", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cap);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T MatchIndex(int cap) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchIndex", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cap);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T MatchLength(int cap) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchLength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cap);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Tidy(int textpos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Tidy", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textpos);
				}
				
			};
		}
	}
}
