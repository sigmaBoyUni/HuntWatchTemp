#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class WebPermission : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "WebPermission", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_noRestriction() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_noRestriction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_noRestriction(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_noRestriction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_UnrestrictedConnect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UnrestrictedConnect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_UnrestrictedConnect(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UnrestrictedConnect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_UnrestrictedAccept() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UnrestrictedAccept");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_UnrestrictedAccept(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UnrestrictedAccept");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_connectList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_connectList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.ArrayList */
			void set_m_connectList(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_connectList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_acceptList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_acceptList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.ArrayList */
			void set_m_acceptList(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_acceptList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T MatchAll() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MatchAll");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_MatchAll(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("MatchAll");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.RegularExpressions.Regex */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MatchAllRegex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MatchAllRegex");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.RegularExpressions.Regex */
			static void set_s_MatchAllRegex(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MatchAllRegex");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Text.RegularExpressions.Regex */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_MatchAllRegex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MatchAllRegex", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ConnectList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ConnectList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AcceptList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AcceptList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddPermission(int access, BNM::Structures::Mono::String* uriString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPermission", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](access, uriString);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddPermission_1(int access, BNM::IL2CPP::Il2CppObject* uri) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPermission", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](access, uri);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddPermission_2(int access, BNM::IL2CPP::Il2CppObject* uriRegex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPermission", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](access, uriRegex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddAsPattern(int access, BNM::IL2CPP::Il2CppObject* uriRegexPattern) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddAsPattern", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](access, uriRegexPattern);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsUnrestricted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsUnrestricted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Security.IPermission */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Copy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsSubsetOf(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSubsetOf", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T isSpecialSubsetCase(BNM::Structures::Mono::String* regexToCheck, BNM::IL2CPP::Il2CppObject* permList) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isSpecialSubsetCase", 2);
				return __bnm__method__(regexToCheck, permList);
			}
			/* @brief Orig Type: System.Security.IPermission */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Union(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Union", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
			}
			/* @brief Orig Type: System.Security.IPermission */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Intersect(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Intersect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FromXml(BNM::IL2CPP::Il2CppObject* securityElement) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromXml", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](securityElement);
			}
			/* @brief Orig Type: System.Security.SecurityElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ToXml() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToXml", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T isMatchedURI(BNM::IL2CPP::Il2CppObject* uriToCheck, BNM::IL2CPP::Il2CppObject* uriPatternList) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isMatchedURI", 2);
				return __bnm__method__(uriToCheck, uriPatternList);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T intersectList(BNM::IL2CPP::Il2CppObject* A, BNM::IL2CPP::Il2CppObject* B, BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("intersectList", 3);
				return __bnm__method__(A, B, result);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T intersectPair(BNM::IL2CPP::Il2CppObject* L, BNM::IL2CPP::Il2CppObject* R, BNM::IL2CPP::Il2CppObject** isUri) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("intersectPair", 3);
				return __bnm__method__(L, R, isUri);
			}
			
		};
	}
}
